_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands1100To1199_0x51b730_2.md)

---

# Function: `ProcessCommands1100To1199`

> **Qualified Name:** `CRunningScript::ProcessCommands1100To1199`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51b730` |
| **Signature** | `Int8 ProcessCommands1100To1199(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1384 |
| **Body Range** | `0x51b730` .. `0x51cccf` |

## Function Metadata

**Comment:**

script6.cpp:2850
DWARF DIE: 6e7647
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1100To1199(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51b730
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1100To1199(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: LocateCharObjectCommand @ 0x32a6f0 | CRunningScript
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: DettachPedFromEntity @ 0x328c00 | CPed
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: GivePlayerRemoteControlledCar @ 0x325c40 | CRemote
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetLeftAnalogue @ 0x32bc60 | CPad
 * CALLEE: GetRightAnalogue @ 0x32f3f0 | CPad
 * CALLEE: GetEngineStatus @ 0x321b90 | CDamageManager
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: RemoveScriptFromList @ 0x331930 | CRunningScript
 * CALLEE: AddScriptToList @ 0x31df20 | CRunningScript
 * CALLEE: ShutdownThisScript @ 0x32fb20 | CRunningScript
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: CorrectAspect @ 0x3235b0 | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: SetParametersForScriptInterpolation @ 0x31d540 | CCamera
 * CALLEE: EnablePedSpeech @ 0x31cd80 | CPed
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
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
 * TYPE: HIDInputType | HIDInputType
 * TYPE: uint | uint
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: StorageType * | StorageType
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: RwObject * | RwObject
 * TYPE: uint8 * | uint8
 * TYPE: Int16 * | Int16
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script6.cpp:2850
   DWARF DIE: 6e7647
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1100To1199(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1100To1199(CRunningScript *this,Int32 CurrCommand)

{
  CDamageManager *this_00;
  RwMatrix *pMatrix;
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  CVector vecPos;
  bool bVar4;
  Int8 IVar5;
  bool bVar6;
  Int32 IVar7;
  eVehicleAppearance eVar8;
  uint uVar9;
  HIDInputType HVar10;
  uint32 uVar11;
  uint32 uVar12;
  uint32 uVar13;
  uint32 uVar14;
  CVehicle *this_01;
  CPad *pCVar15;
  Int32 *pIVar16;
  CPedGroup *pCVar17;
  CMatrix *pCVar18;
  CAutomobile *this_02;
  CPed *pCVar19;
  UInt8 UVar20;
  Int16 Number;
  CEntity *pCVar21;
  ulong uVar22;
  CEntity *pCVar23;
  RwObject *pRVar24;
  CPedIntelligence *pCVar25;
  StorageType *pauVar26;
  Int32 IVar27;
  long lVar28;
  Int16 *pIVar29;
  StorageType *pauVar30;
  uint8 *puVar31;
  int iVar32;
  CRunningScript *this_03;
  CPed *pCVar33;
  CRunningScript *pCVar34;
  CPlayerInfo *pCVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  CVector Coors;
  float local_b8;
  float local_b4;
  float local_b0;
  Char aCStack_ac [12];
  CVector2D local_a0 [7];
  long local_68;
  
                    /* Unresolved local var: Char[50] FileName@[DW_OP_breg31(sp): +32]
                       Unresolved local var: Char[10] TextLabel@[DW_OP_breg31(sp): +20]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: Int32 PickupIndex@[???]
                       Unresolved local var: CRunningScript * pCurrent@[???]
                       Unresolved local var: CRunningScript * pNextOne@[???]
                       Unresolved local var: float PercentageToStopMoving@[???]
                       Unresolved local var: float PercentageToCatchUp@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CBaseModelInfo * pBaseInfo@[???]
                       Unresolved local var: Bool8 bPickupFound@[???]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: UInt8 NumberOfFollowers@[???]
                       Unresolved local var: float HeadingLimit@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: float fMinHeightAboveTerrain@[???]
                       Unresolved local var: float fLowestFlightHeight@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: UInt8 CharLoop@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: Int32 ActualIndex@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  IVar5 = '\0';
  switch(CurrCommand) {
  case 0x44d:
  case 0x450:
  case 0x451:
  case 0x45d:
  case 0x469:
  case 0x481:
  case 0x482:
  case 0x493:
  case 0x49c:
  case 0x49e:
  case 0x49f:
  case 0x4a1:
    goto switchD_0051b784_caseD_44d;
  default:
    IVar5 = -1;
    goto switchD_0051b784_caseD_44d;
  case 0x453:
    CollectParameters(this,4);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar21 = (CEntity *)0x0;
    }
    else {
      pCVar21 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CWorld::Remove(pCVar21);
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    pCVar18 = (pCVar21->super_CPlaceable).m_pMat;
    fVar36 = ((float)ScriptParams[3] * 3.1415927) / 180.0;
    if (pCVar18 == (CMatrix *)0x0) {
      (pCVar21->super_CPlaceable).m_transform.m_heading = fVar36;
      pRVar24 = pCVar21->m_pRwObject;
    }
    else {
                    /* Begin: lexical_block_68_0 - Disjoint
                       Unresolved local var: CVector vec@[???] */
      fVar38 = pCVar18->tx;
      fVar39 = pCVar18->ty;
      fVar40 = pCVar18->tz;
      CMatrix::SetRotate(pCVar18,((float)ScriptParams[1] * 3.1415927) / 180.0,
                         ((float)ScriptParams[2] * 3.1415927) / 180.0,fVar36);
      pCVar18 = (pCVar21->super_CPlaceable).m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar18->tx = fVar38 + pCVar18->tx;
      pCVar18->ty = fVar39 + pCVar18->ty;
      pCVar18->tz = fVar40 + pCVar18->tz;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar24 = pCVar21->m_pRwObject;
    }
    if (pRVar24 != (RwObject *)0x0) {
                    /* Begin: lexical_block_69_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar18 = (pCVar21->super_CPlaceable).m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar24->parent + 0x20);
      if (pCVar18 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix(&(pCVar21->super_CPlaceable).m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar18,pMatrix);
      }
    }
    CEntity::UpdateRwFrame(pCVar21);
    CWorld::Add(pCVar21);
    break;
  case 0x454:
    ScriptParams[0] = (Int32)TheCamera.Cams[2].Source.super_RwV3d.x;
    ScriptParams[1] = (Int32)TheCamera.Cams[2].Source.super_RwV3d.y;
    ScriptParams[2] = (Int32)TheCamera.Cams[2].Source.super_RwV3d.z;
    goto LAB_0051cb94;
  case 0x457:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar19 = (CPed *)0x0;
    }
    else {
      pCVar19 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    pCVar35 = CWorld::Players + ScriptParams[0];
    pCVar33 = (CPed *)(pCVar35->pPed->super_CPed).m_pEntLockOnTarget;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((pCVar33 == (CPed *)0x0) ||
       (((byte)(pCVar33->super_CPhysical).super_CEntity.m_info & 7) != 3)) {
      bVar4 = false;
    }
    else {
      bVar4 = pCVar33 == pCVar19;
    }
    HVar10 = CHID::GetInputType();
    if (HVar10 == HID_INPUT_TYPE_KEYBOARD) {
      pCVar15 = CPlayerPed::GetPadFromPlayer(pCVar35->pPed);
      bVar6 = CPad::GetTarget(pCVar15,false);
      if ((bVar6) &&
         (pCVar33 = pCVar35->pPed->m_pMouseLockOnRecruitPed,
         pCVar33 == pCVar19 && pCVar33 != (CPed *)0x0)) {
        bVar4 = true;
      }
    }
    goto LAB_0051cb04;
  case 0x458:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar21 = (CEntity *)0x0;
    }
    else {
      pCVar21 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    pCVar23 = ((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pEntLockOnTarget;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((pCVar23 == (CEntity *)0x0) || (((pCVar23->m_info).field_0x0 & 7) != 4)) goto LAB_0051c854;
    bVar4 = pCVar23 == pCVar21;
    goto LAB_0051cb04;
  case 0x459:
    ReadTextLabelFromScript(this,(Char *)local_a0,'\b');
    if (local_a0[0].x._0_1_ - 0x41 < 0x1a) {
      local_a0[0].x._0_1_ = local_a0[0].x._0_1_ + 0x20;
    }
    if (local_a0[0].x._1_1_ - 0x41 < 0x1a) {
      local_a0[0].x._1_1_ = local_a0[0].x._1_1_ + 0x20;
    }
    if (local_a0[0].x._2_1_ - 0x41 < 0x1a) {
      local_a0[0].x._2_1_ = local_a0[0].x._2_1_ + 0x20;
    }
    if (local_a0[0].x._3_1_ - 0x41 < 0x1a) {
      local_a0[0].x._3_1_ = local_a0[0].x._3_1_ + 0x20;
    }
    if (local_a0[0].y._0_1_ - 0x41 < 0x1a) {
      local_a0[0].y._0_1_ = local_a0[0].y._0_1_ + 0x20;
    }
    if (local_a0[0].y._1_1_ - 0x41 < 0x1a) {
      local_a0[0].y._1_1_ = local_a0[0].y._1_1_ + 0x20;
    }
    if (local_a0[0].y._2_1_ - 0x41 < 0x1a) {
      local_a0[0].y._2_1_ = local_a0[0].y._2_1_ + 0x20;
    }
    if (local_a0[0].y._3_1_ - 0x41 < 0x1a) {
      local_a0[0].y._3_1_ = local_a0[0].y._3_1_ + 0x20;
    }
    this_03 = CTheScripts::pActiveScripts;
    if (CTheScripts::pActiveScripts != (CRunningScript *)0x0) {
      do {
        pCVar34 = this_03->pNext;
        iVar32 = strcmp((char *)this_03->ScriptName,(char *)local_a0);
        if (iVar32 == 0) {
          RemoveScriptFromList(this_03,&CTheScripts::pActiveScripts);
          AddScriptToList(this_03,&CTheScripts::pIdleScripts);
          ShutdownThisScript(this_03);
        }
        IVar5 = '\0';
        this_03 = pCVar34;
      } while (pCVar34 != (CRunningScript *)0x0);
      goto switchD_0051b784_caseD_44d;
    }
    break;
  case 0x45a:
                    /* Begin: lexical_block_29
                       Unresolved local var: float width@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float height@[???] */
    if (CTheScripts::NumberOfIntroTextLinesThisFrame < 0x60) {
      CollectParameters(this,2);
      ReadTextLabelFromScript(this,aCStack_ac,'\b');
      CText::Get(&TheText,(char *)aCStack_ac);
      local_b0 = (float)ScriptParams[1];
      local_b8 = 1.0;
      local_b4 = 1.0;
      local_a0[0].x = (float)ScriptParams[0];
      CorrectAspect(&local_a0[0].x,&local_b0,&local_b4,&local_b8);
      uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      fVar36 = (float)RsGlobal.screenHeight;
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtX =
           local_a0[0].x / ((float)RsGlobal.screenWidth / 640.0);
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtY = local_b0 / (fVar36 / 448.0);
      CollectParameters(this,1);
      strncpy((char *)CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].
                      ScriptTextLabel,(char *)aCStack_ac,8);
      IVar7 = -1;
LAB_0051c104:
      IVar5 = '\0';
      CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].NumberToInsert1 =
           ScriptParams[0];
      CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].NumberToInsert2 =
           IVar7;
      CTheScripts::NumberOfIntroTextLinesThisFrame =
           CTheScripts::NumberOfIntroTextLinesThisFrame + 1;
      goto switchD_0051b784_caseD_44d;
    }
    break;
  case 0x45b:
                    /* Begin: lexical_block_30
                       Unresolved local var: float width@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float height@[???] */
    if (CTheScripts::NumberOfIntroTextLinesThisFrame < 0x60) {
      CollectParameters(this,2);
      ReadTextLabelFromScript(this,aCStack_ac,'\b');
      CText::Get(&TheText,(char *)aCStack_ac);
      local_b0 = (float)ScriptParams[1];
      local_b8 = 1.0;
      local_b4 = 1.0;
      local_a0[0].x = (float)ScriptParams[0];
      CorrectAspect(&local_a0[0].x,&local_b0,&local_b4,&local_b8);
      uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      fVar36 = (float)RsGlobal.screenHeight;
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtX =
           local_a0[0].x / ((float)RsGlobal.screenWidth / 640.0);
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtY = local_b0 / (fVar36 / 448.0);
      CollectParameters(this,2);
      strncpy((char *)CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].
                      ScriptTextLabel,(char *)aCStack_ac,8);
      IVar7 = ScriptParams[1];
      goto LAB_0051c104;
    }
    break;
  case 0x45c:
    IVar5 = '\0';
    CTheScripts::FailCurrentMission = '\x02';
    goto switchD_0051b784_caseD_44d;
  case 0x460:
    CollectParameters(this,2);
    CCamera::SetParametersForScriptInterpolation
              (&TheCamera,(float)ScriptParams[0],100.0 - (float)ScriptParams[0],ScriptParams[1]);
    break;
  case 0x463:
    ScriptParams[0] =
         (Int32)(TheCamera.Cams[2].Source.super_RwV3d.x + TheCamera.Cams[2].Front.super_RwV3d.x);
    ScriptParams[1] =
         (Int32)(TheCamera.Cams[2].Source.super_RwV3d.y + TheCamera.Cams[2].Front.super_RwV3d.y);
    ScriptParams[2] =
         (Int32)(TheCamera.Cams[2].Source.super_RwV3d.z + TheCamera.Cams[2].Front.super_RwV3d.z);
    goto LAB_0051cb94;
  case 0x464:
    CollectParameters(this,8);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar19 = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051c868;
LAB_0051c910:
      pCVar21 = (CEntity *)0x0;
    }
    else {
      pCVar19 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_0051c910;
LAB_0051c868:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051c910;
      pCVar21 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    local_b0 = (float)ScriptParams[2];
    local_b4 = (float)ScriptParams[3];
    local_b8 = (float)ScriptParams[4];
    vecPos.super_RwV3d.y = (RwReal)ScriptParams[3];
    vecPos.super_RwV3d.x = (RwReal)ScriptParams[2];
    vecPos.super_RwV3d.z = (RwReal)ScriptParams[4];
    CPed::AttachPedToEntity
              (pCVar19,pCVar21,vecPos,(uint16)ScriptParams[5],
               ((float)ScriptParams[6] * 3.1415927) / 180.0,ScriptParams[7]);
    break;
  case 0x465:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar9 = (uint)ScriptParams[0] >> 8,
       (uint)CPools::ms_pPedPool->m_aFlags[uVar9] == (ScriptParams[0] & 0xffU))) {
      pCVar19 = (CPed *)(CPools::ms_pPedPool->m_aStorage + uVar9);
      IVar5 = '\0';
      if (pCVar19 == (CPed *)0x0) goto switchD_0051b784_caseD_44d;
      if (*(long *)(CPools::ms_pPedPool->m_aStorage[uVar9] + 0x150) != 0) {
        CPed::DettachPedFromEntity(pCVar19);
      }
    }
    break;
  case 0x466:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar5 = '\0';
    puVar31 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x50b;
    uVar2 = *(ushort *)puVar31;
    uVar1 = uVar2 | 8;
    if (ScriptParams[1] == 0) {
      uVar1 = uVar2 & 0xfff7;
    }
    *(ushort *)puVar31 = uVar1;
    goto switchD_0051b784_caseD_44d;
  case 0x467:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar9 = (uint)ScriptParams[0] >> 8,
       (uint)CPools::ms_pPedPool->m_aFlags[uVar9] == (ScriptParams[0] & 0xffU))) {
      IVar5 = '\0';
      if (CPools::ms_pPedPool->m_aStorage + uVar9 != (StorageType *)0x0) {
        CPools::ms_pPedPool->m_aStorage[uVar9][0x93c] = 0xff;
      }
      goto switchD_0051b784_caseD_44d;
    }
    break;
  case 0x468:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar9 = (uint)ScriptParams[0] >> 8,
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar9] == (ScriptParams[0] & 0xffU))) {
      IVar5 = '\0';
      if (CPools::ms_pVehiclePool->m_aStorage + uVar9 != (StorageType *)0x0) {
        CPools::ms_pVehiclePool->m_aStorage[uVar9][0x694] = 0xff;
      }
      goto switchD_0051b784_caseD_44d;
    }
    break;
  case 0x46c:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    lVar28 = *(long *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x5a0);
    if (lVar28 == 0) goto LAB_0051c7d0;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    puVar31 = CPools::ms_pPedPool->m_aFlags;
    lVar28 = lVar28 - (long)CPools::ms_pPedPool->m_aStorage;
    iVar32 = 0x39409d09;
LAB_0051c258:
    iVar32 = (int)(lVar28 >> 3) * iVar32;
    ScriptParams[0] = (uint)puVar31[iVar32] | iVar32 * 0x100;
    goto LAB_0051c7d4;
  case 0x46d:
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar19 = (CPed *)0x0;
    }
    else {
      pCVar19 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    pCVar17 = CPedGroups::GetPedsGroup(pCVar19);
    if (pCVar17 == (CPedGroup *)0x0) {
LAB_0051c958:
      ScriptParams[0] = 0;
    }
    else {
      bVar4 = CPedGroupMembership::IsLeader(&pCVar17->m_membership,pCVar19);
      if (!bVar4) goto LAB_0051c958;
      uVar9 = CPedGroupMembership::CountMembersExcludingLeader(&pCVar17->m_membership);
      ScriptParams[0] = uVar9 & 0xff;
    }
    Number = 1;
    goto LAB_0051cb98;
  case 0x46e:
    CollectParameters(this,6);
    IVar27 = ScriptParams[2];
    IVar7 = ScriptParams[1];
    local_b0 = (float)ScriptParams[1];
    local_b4 = (float)ScriptParams[2];
    local_b8 = (float)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_b8 = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    CRemote::GivePlayerRemoteControlledCar
              ((float)IVar7,(float)IVar27,local_b8,((float)ScriptParams[4] * 3.1415927) / 180.0,
               (uint16)ScriptParams[5]);
    break;
  case 0x470:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    Number = 1;
    ScriptParams[0] =
         *(Int32 *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] +
                   (long)(char)CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x8dc] *
                   0x20 + 0x730);
    goto LAB_0051cb98;
  case 0x471:
  case 0x472:
  case 0x473:
  case 0x474:
  case 0x475:
  case 0x476:
    LocateCharObjectCommand(this,CurrCommand);
    break;
  case 0x477:
    CollectParameters(this,3);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar5 = '\0';
    pauVar30 = CPools::ms_pVehiclePool->m_aStorage;
    uVar9 = (uint)ScriptParams[0] >> 8;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pauVar30[uVar9][0x4eb] = (uint8)ScriptParams[1];
    *(uint32 *)(pauVar30[uVar9] + 0x4ec) = ScriptParams[2] + CTimer::m_snTimeInMilliseconds;
    goto switchD_0051b784_caseD_44d;
  case 0x47a:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) == 0) ||
       (this_01 = *(CVehicle **)
                   (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708),
       this_01 == (CVehicle *)0x0)) goto LAB_0051c854;
    eVar8 = CVehicle::GetVehicleAppearance(this_01);
    bVar4 = eVar8 == APR_BIKE;
    goto LAB_0051cb04;
  case 0x480:
                    /* Begin: lexical_block_40 - Disjoint
                       Unresolved local var: int N@[???]
                       Unresolved local var: CEntity * * ppNearbyEntities@[???]
                       Unresolved local var: ePedType PedType@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar19 = (CPed *)0x0;
    }
    else {
      pCVar19 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar25 = pCVar19->m_pPedIntelligence;
    uVar22 = 0;
    bVar4 = true;
    do {
                    /* Begin: lexical_block_40_3
                       Unresolved local var: CEntity * pNearbyEntity@[???] */
      pCVar33 = (CPed *)(pCVar25->m_pedScanner).super_CEntityScanner.m_entities[uVar22];
                    /* Begin: lexical_block_40_3_0
                       Unresolved local var: CPed * pNearbyPed@[???] */
      if (((pCVar33 != (CPed *)0x0) && (bVar6 = CPed::IsAlive(pCVar33), !bVar6)) &&
         (bVar6 = CPedGeometryAnalyser::CanPedTargetPed(pCVar19,pCVar33,true), bVar6))
      goto LAB_0051cb04;
      uVar22 = uVar22 + 1;
    } while (uVar22 < 0x10);
    bVar4 = false;
    goto LAB_0051cb04;
  case 0x484:
    CollectParameters(this,1);
    if (CWorld::Players[ScriptParams[0]].pRemoteVehicle != (CVehicle *)0x0) {
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                        */
      puVar31 = CPools::ms_pVehiclePool->m_aFlags;
      lVar28 = (long)CWorld::Players[ScriptParams[0]].pRemoteVehicle -
               (long)CPools::ms_pVehiclePool->m_aStorage;
      iVar32 = -0x513fd6bb;
      goto LAB_0051c258;
    }
LAB_0051c7d0:
    ScriptParams[0] = 0xffffffff;
LAB_0051c7d4:
    Number = 1;
    goto LAB_0051cb98;
  case 0x485:
switchD_0051b784_caseD_485:
    bVar4 = true;
    goto LAB_0051cb04;
  case 0x488:
    CollectParameters(this,1);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    bVar4 = CModelInfo::ms_modelInfoPtrs[ScriptParams[0]] != (CBaseModelInfo *)0x0;
    goto LAB_0051cb04;
  case 0x489:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar19 = (CPed *)0x0;
    }
    else {
      pCVar19 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      IVar5 = '\0';
      if (pCVar19 == (CPed *)0x0) goto switchD_0051b784_caseD_44d;
      CPed::EnablePedSpeech(pCVar19);
    }
    else {
      IVar5 = '\0';
      if (pCVar19 == (CPed *)0x0) goto switchD_0051b784_caseD_44d;
      CPed::DisablePedSpeech(pCVar19,0);
    }
    break;
  case 0x48a:
    CollectParameters(this,1);
    IVar5 = '\0';
    CVehicle::bDisableRemoteDetonation = ScriptParams[0] == 0;
    goto switchD_0051b784_caseD_44d;
  case 0x48b:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar5 = '\0';
    *(short *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x59e) =
         (short)ScriptParams[1];
    goto switchD_0051b784_caseD_44d;
  case 0x48c:
                    /* Begin: lexical_block_46
                       Unresolved local var: UInt32 PickupIndex@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Unresolved local var: CVector vecFirst@[???] */
    CollectParameters(this,3);
    uVar22 = 0;
    local_b0 = (float)ScriptParams[0];
    local_b4 = (float)ScriptParams[1];
    local_b8 = (float)ScriptParams[2];
    pIVar29 = &CPickups::aPickUps[0].CoorsX;
    do {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((*(UInt8 *)(pIVar29 + 6) != '\0') &&
         (uVar37 = NEON_scvtf(CONCAT44((int)pIVar29[2],(int)pIVar29[1]),4),
         fVar38 = -(float)ScriptParams[1] + (float)uVar37 * 0.125,
         fVar39 = -(float)ScriptParams[2] + (float)((ulong)uVar37 >> 0x20) * 0.125,
         fVar36 = (float)(int)*pIVar29 * 0.125 - (float)ScriptParams[0],
         SQRT(fVar38 * fVar38 + fVar36 * fVar36 + fVar39 * fVar39) < 0.5))
      goto switchD_0051b784_caseD_485;
      uVar22 = uVar22 + 1;
      pIVar29 = pIVar29 + 0x12;
    } while (uVar22 < 0x26c);
LAB_0051c854:
    bVar4 = false;
    goto LAB_0051cb04;
  case 0x48f:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar19 = (CPed *)0x0;
    }
    else {
      pCVar19 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPed::ClearWeapons(pCVar19);
    break;
  case 0x491:
    CollectParameters(this,2);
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
    if ((((((*(int *)(*pauVar26 + 0x730) == ScriptParams[1]) ||
           (*(int *)(*pauVar26 + 0x750) == ScriptParams[1])) ||
          (*(int *)(*pauVar26 + 0x770) == ScriptParams[1])) ||
         ((*(int *)(*pauVar26 + 0x790) == ScriptParams[1] ||
          (*(int *)(*pauVar26 + 0x7b0) == ScriptParams[1])))) ||
        (*(int *)(*pauVar26 + 2000) == ScriptParams[1])) ||
       (((*(int *)(*pauVar26 + 0x7f0) == ScriptParams[1] ||
         (*(int *)(*pauVar26 + 0x810) == ScriptParams[1])) ||
        ((*(int *)(*pauVar26 + 0x830) == ScriptParams[1] ||
         (((*(int *)(*pauVar26 + 0x850) == ScriptParams[1] ||
           (*(int *)(*pauVar26 + 0x870) == ScriptParams[1])) ||
          (*(int *)(*pauVar26 + 0x890) == ScriptParams[1])))))))) goto switchD_0051b784_caseD_485;
    IVar7 = *(Int32 *)(*pauVar26 + 0x8b0);
    IVar27 = ScriptParams[1];
    goto LAB_0051c5e0;
  case 0x494:
                    /* Begin: lexical_block_23
                       Unresolved local var: CVector2D vec@[???] */
    CollectParameters(this,1);
    pCVar15 = CPad::GetPad(ScriptParams[0]);
    local_a0[0].x = 0.0;
    local_a0[0].y = 0.0;
    CPad::GetLeftAnalogue(pCVar15,local_a0);
    ScriptParams[0] = (Int32)local_a0[0].x;
    ScriptParams[1] = (Int32)local_a0[0].y;
    CPad::GetRightAnalogue(pCVar15,local_a0);
    Number = 4;
    ScriptParams[2] = (Int32)local_a0[0].x;
    ScriptParams[3] = (Int32)local_a0[0].y;
    goto LAB_0051cb98;
  case 0x495:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar30 = CPools::ms_pVehiclePool->m_aStorage;
    uVar9 = (uint)ScriptParams[0] >> 8;
    lVar28 = *(long *)(pauVar30[uVar9] + 0x5f8);
    bVar4 = lVar28 != 0;
    if (*(int *)(pauVar30[uVar9] + 0x734) == 0) {
      uVar11 = CDamageManager::GetEngineStatus((CDamageManager *)(pauVar30[uVar9] + 0x758));
      bVar4 = lVar28 != 0 || 0xe0 < uVar11;
    }
    bVar4 = (bool)(bVar4 | *(float *)(pauVar30[uVar9] + 0x634) < 250.0);
    goto LAB_0051cb04;
  case 0x496:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar30 = (StorageType *)0x0;
    }
    else {
      pauVar30 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if (*(int *)(*pauVar30 + 0x734) == 9) {
      if (ScriptParams[1] == 4) {
        bVar4 = (*pauVar30)[0x84d] == '\x01' || (*pauVar30)[0x84c] == '\x01';
      }
      else {
        if (ScriptParams[1] == 2) {
          ScriptParams[1] = 0;
        }
        else if (ScriptParams[1] == 3) {
          ScriptParams[1] = 1;
        }
        bVar4 = (*pauVar30)[(long)ScriptParams[1] + 0x84c] == '\x01';
      }
    }
    else {
      this_00 = (CDamageManager *)(*pauVar30 + 0x758);
      if (ScriptParams[1] == 4) {
        uVar11 = CDamageManager::GetWheelStatus(this_00,0);
        uVar12 = CDamageManager::GetWheelStatus(this_00,1);
        uVar13 = CDamageManager::GetWheelStatus(this_00,2);
        uVar14 = CDamageManager::GetWheelStatus(this_00,3);
        bVar4 = uVar14 == 1 || (uVar13 == 1 || (uVar12 == 1 || uVar11 == 1));
      }
      else {
        uVar11 = CDamageManager::GetWheelStatus(this_00,ScriptParams[1]);
        bVar4 = uVar11 == 1;
      }
    }
    goto LAB_0051cb04;
  case 0x4a2:
    CollectParameters(this,6);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_02 = (CAutomobile *)0x0;
    }
    else {
      this_02 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    local_b0 = (float)ScriptParams[1];
    local_b4 = (float)ScriptParams[2];
    local_b8 = (float)ScriptParams[3];
    CAutomobile::TellHeliToGoToCoors
              (this_02,(float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],
               (float)ScriptParams[4],(float)ScriptParams[5]);
    break;
  case 0x4a3:
    UVar20 = '\x02';
    goto LAB_0051c5b8;
  case 0x4a4:
    UVar20 = '\x01';
LAB_0051c5b8:
    pIVar16 = GetPointerToScriptVariable(this,UVar20);
    CollectParameters(this,1);
    IVar7 = *pIVar16;
    IVar27 = ScriptParams[0];
LAB_0051c5e0:
    bVar4 = IVar7 == IVar27;
    goto LAB_0051cb04;
  case 0x4a5:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar19 = (CPed *)0x0;
    }
    else {
      pCVar19 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPed::CreateDeadPedPickupCoors(pCVar19,&local_b0,&local_b4,&local_b8);
    ScriptParams[0] = (Int32)local_b0;
    ScriptParams[1] = (Int32)local_b4;
    ScriptParams[2] = (Int32)local_b8;
LAB_0051cb94:
    Number = 3;
    goto LAB_0051cb98;
  case 0x4a6:
    CollectParameters(this,5);
    local_b0 = (float)ScriptParams[0];
    local_b4 = (float)ScriptParams[1];
    Coors.super_RwV3d.y = (RwReal)ScriptParams[1];
    Coors.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_b8 = (float)ScriptParams[2];
    fVar36 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar36 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
      fVar36 = fVar36 + 0.5;
    }
    local_b8 = fVar36;
    IVar7 = CollectNextParameterWithoutIncreasingPC(this);
    CPickups::GetActualPickupIndex(IVar7);
    Coors.super_RwV3d.z = fVar36;
    ScriptParams[0] =
         CPickups::GenerateNewOne
                   (Coors,(uint)MI_PICKUP_REVENUE,'\x10',ScriptParams[3],ScriptParams[4],false,
                    (char *)0x0);
    Number = 1;
LAB_0051cb98:
    StoreParameters(this,Number);
    break;
  case 0x4a7:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) == 0)
    goto LAB_0051c854;
    eVar8 = CVehicle::GetVehicleAppearance
                      (*(CVehicle **)
                        (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708));
    bVar4 = eVar8 == APR_BOAT;
    goto LAB_0051cb04;
  case 0x4a9:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) == 0)
    goto LAB_0051c854;
    eVar8 = CVehicle::GetVehicleAppearance
                      (*(CVehicle **)
                        (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708));
    bVar4 = eVar8 == APR_HELI;
    goto LAB_0051cb04;
  case 0x4ab:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) == 0)
    goto LAB_0051c854;
    eVar8 = CVehicle::GetVehicleAppearance
                      (*(CVehicle **)
                        (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708));
    bVar4 = eVar8 == APR_PLANE;
    goto LAB_0051cb04;
  case 0x4ad:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((ScriptParams[0] < 0) ||
        (uVar9 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pPedPool->m_aFlags[uVar9] != (ScriptParams[0] & 0xffU))) ||
       (CPools::ms_pPedPool->m_aStorage + uVar9 == (StorageType *)0x0)) goto LAB_0051c854;
    bVar4 = (bool)((byte)((uint)*(undefined4 *)(CPools::ms_pPedPool->m_aStorage[uVar9] + 100) >> 8)
                  & 1);
LAB_0051cb04:
    UpdateCompareFlag(this,bVar4);
    break;
  case 0x4ae:
    UVar20 = '\x02';
    goto LAB_0051c7a0;
  case 0x4af:
    UVar20 = '\x01';
LAB_0051c7a0:
    pIVar16 = GetPointerToScriptVariable(this,UVar20);
    CollectParameters(this,1);
    IVar5 = '\0';
    *pIVar16 = ScriptParams[0];
    goto switchD_0051b784_caseD_44d;
  }
  IVar5 = '\0';
switchD_0051b784_caseD_44d:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51b754` | **CALLOTHER** | `(unique, 0x10000384, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x51b758` | **INT_ADD** | `(unique, 0x100012e0, 8)` | `(unique, 0x10000384, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x51b758` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x51b758` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012e0, 8)` | Type cast without changing bit representation |
| 4 | `0x51b77c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x51b784` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x51b784` | **COPY** | `(unique, 0x100012be, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 7 | `0x51b78c` | **CALL** | `` | `(ram, 0x32a6f0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 8 | `0x51b78c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x51b78c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x51b78c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x51b78c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x51b78c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x51b78c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x51b78c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x51b78c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x51b78c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x51b78c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x51b78c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x51b78c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x51b78c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x51b78c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x51b78c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x51b78c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x51b78c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x51b78c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x51b78c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x51b78c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x51b78c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x51b78c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x51b78c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x51b78c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x51b78c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x51b78c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x51b78c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x51b78c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x51b78c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x51b78c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x51b790` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 39 | `0x51b794` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 40 | `0x51b798` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 41 | `0x51b798` | **COPY** | `(unique, 0x100012c0, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 42 | `0x51b7a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 43 | `0x51b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x51b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x51b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x51b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x51b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x51b7a4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x51b7a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x51b7a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x51b7a4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x51b7a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x51b7a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x51b7a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x51b7a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x51b7a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x51b7a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x51b7a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x51b7a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x51b7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x51b7a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x51b7a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x51b7a4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x51b7b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x51b7b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 75 | `0x51b7b8` | **CBRANCH** | `` | `(ram, 0x51c7e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x51b7c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100015ef, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x51b7c4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x51b7c4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x51b7c4` | **CAST** | `(unique, 0x100015ef, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 80 | `0x51b7cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x51b7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x51b7d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x51b7d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x51b7d4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 85 | `0x51b7d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 86 | `0x51b7d4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x51b7d8` | **CBRANCH** | `` | `(ram, 0x51c7e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x51b7dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c4, 8)` | Load value from memory address |
| 89 | `0x51b7dc` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x51b7e4` | **PTRADD** | `(unique, 0x100015f3, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x51b7e4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100015f3, 8)` | Type cast without changing bit representation |
| 92 | `0x51b7e8` | **BRANCH** | `` | `(ram, 0x51c7e4, 1)` | Unconditional jump to target address |
| 93 | `0x51b7f4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 94 | `0x51b7f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x51b7f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x51b7f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x51b7f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x51b7f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x51b7f4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x51b7f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x51b7f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x51b7f4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x51b7f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x51b7f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x51b7f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x51b7f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x51b7f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x51b7f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x51b7f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x51b7f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x51b7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x51b7f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x51b7f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x51b7f4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x51b804` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x51b808` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 126 | `0x51b808` | **CBRANCH** | `` | `(ram, 0x51c81c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x51b814` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100015e3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x51b814` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x51b814` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x51b814` | **CAST** | `(unique, 0x100015e3, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 131 | `0x51b81c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x51b81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x51b820` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x51b820` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 135 | `0x51b824` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 136 | `0x51b824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 137 | `0x51b824` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x51b828` | **CBRANCH** | `` | `(ram, 0x51c81c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x51b82c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8)` | Load value from memory address |
| 140 | `0x51b82c` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x51b834` | **PTRADD** | `(unique, 0x100015e7, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x51b834` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100015e7, 8)` | Type cast without changing bit representation |
| 143 | `0x51b838` | **BRANCH** | `` | `(ram, 0x51c820, 1)` | Unconditional jump to target address |
| 144 | `0x51b848` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x51b84c` | **COPY** | `(ram, 0xaff399, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 146 | `0x51b850` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 147 | `0x51b850` | **COPY** | `(unique, 0x100012dc, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 148 | `0x51b85c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 149 | `0x51b85c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x51b85c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x51b85c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x51b85c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x51b85c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x51b85c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x51b85c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x51b85c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x51b85c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x51b85c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x51b85c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x51b85c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x51b85c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x51b85c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x51b85c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x51b85c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x51b85c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x51b85c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x51b85c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x51b85c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x51b85c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x51b85c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x51b85c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x51b85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x51b85c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x51b85c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x51b85c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x51b86c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 177 | `0x51b86c` | **CBRANCH** | `` | `(ram, 0x51c85c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x51b878` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001533, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x51b878` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x51b878` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x51b878` | **CAST** | `(unique, 0x10001533, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 182 | `0x51b880` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x51b880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x51b884` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x51b884` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 186 | `0x51b888` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 187 | `0x51b888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 188 | `0x51b888` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x51b88c` | **CBRANCH** | `` | `(ram, 0x51c85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x51b890` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8)` | Load value from memory address |
| 191 | `0x51b890` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x51b898` | **PTRADD** | `(unique, 0x10001537, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x51b898` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001537, 8)` | Type cast without changing bit representation |
| 194 | `0x51b8a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 195 | `0x51b8a0` | **CBRANCH** | `` | `(ram, 0x51c868, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x51b8b0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 197 | `0x51b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x51b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x51b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x51b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x51b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x51b8b0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x51b8b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x51b8b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x51b8b0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x51b8b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x51b8b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x51b8b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x51b8b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x51b8b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x51b8b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x51b8b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x51b8b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x51b8b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x51b8b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x51b8b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x51b8b0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x51b8c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 228 | `0x51b8c0` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x51b8d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000151f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 230 | `0x51b8d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x51b8d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x51b8d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x51b8d0` | **CAST** | `(unique, 0x1000151f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 234 | `0x51b8d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x51b8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x51b8d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x51b8d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x51b8dc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 239 | `0x51b8dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 240 | `0x51b8dc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x51b8e0` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x51b8e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f4, 8)` | Load value from memory address |
| 243 | `0x51b8e4` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x51b8ec` | **PTRADD** | `(unique, 0x10001523, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x51b8ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001523, 8)` | Type cast without changing bit representation |
| 246 | `0x51b8f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x51b8f0` | **CBRANCH** | `` | `(ram, 0x51cba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x51b8f0` | **COPY** | `(unique, 0x100006b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 249 | `0x51b8f0` | **COPY** | `(unique, 0x100012da, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 250 | `0x51b8fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000152b, 8)` | Load value from memory address |
| 251 | `0x51b8fc` | **PTRADD** | `(unique, 0x10000cab, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x51b8fc` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000cab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x51b8fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb3, 8), (const, 0x150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x51b8fc` | **CAST** | `(unique, 0x1000152b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 255 | `0x51b900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x51b900` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x51b904` | **CALL** | `` | `(ram, 0x328c00, 8), (register, 0x4000, 8)` | Direct function call |
| 258 | `0x51b904` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x51b904` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x51b904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x51b904` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x51b904` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x51b904` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x51b904` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x51b904` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x51b904` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x51b904` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x51b904` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x51b904` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x51b904` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x51b904` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x51b904` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x51b904` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x51b904` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x51b904` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x51b904` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x51b904` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x51b904` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x51b904` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x51b904` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x51b904` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x51b904` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x51b904` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x51b904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x51b904` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x51b904` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x51b904` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x51b908` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 289 | `0x51b914` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 290 | `0x51b914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x51b914` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x51b914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x51b914` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x51b914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x51b914` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x51b914` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x51b914` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x51b914` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x51b914` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x51b914` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x51b914` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x51b914` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x51b914` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x51b914` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x51b914` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x51b914` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x51b914` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x51b914` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x51b914` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x51b914` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x51b914` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x51b914` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x51b914` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x51b914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x51b914` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x51b914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x51b914` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x51b914` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x51b914` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x51b928` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x51b934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8)` | Load value from memory address |
| 322 | `0x51b934` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x51b93c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000150b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 324 | `0x51b93c` | **CAST** | `(unique, 0x1000150b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 325 | `0x51b940` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x51b944` | **PTRADD** | `(unique, 0x10000ccb, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x51b944` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000ccb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x51b944` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cd3, 8), (const, 0x50b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x51b948` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000150f, 8)` | Load value from memory address |
| 330 | `0x51b948` | **CAST** | `(unique, 0x1000150f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 331 | `0x51b94c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x51b954` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 333 | `0x51b958` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 334 | `0x51b95c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x51b95c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100012a2, 2), (unique, 0x100012a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x51b95c` | **COPY** | `(unique, 0x100012a2, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 337 | `0x51b95c` | **COPY** | `(unique, 0x100012a4, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 338 | `0x51b960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001517, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 339 | `0x51b960` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x51b960` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x51b960` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x51b960` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x51b960` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x51b960` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x51b960` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x51b960` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x51b960` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x51b960` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x51b960` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x51b960` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x51b960` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x51b960` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x51b960` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x51b960` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x51b960` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x51b960` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x51b960` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x51b960` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x51b960` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x51b960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x51b960` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x51b960` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x51b960` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x51b960` | **CAST** | `(unique, 0x10001517, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 365 | `0x51b964` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 366 | `0x51b964` | **COPY** | `(unique, 0x100012d8, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 367 | `0x51b970` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 368 | `0x51b970` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x51b970` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x51b970` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x51b970` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x51b970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x51b970` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x51b970` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x51b970` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x51b970` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x51b970` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x51b970` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x51b970` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x51b970` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x51b970` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x51b970` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x51b970` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x51b970` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x51b970` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x51b970` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x51b970` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x51b970` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x51b970` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x51b970` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x51b970` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x51b970` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x51b970` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x51b970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x51b970` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x51b970` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x51b970` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x51b980` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 399 | `0x51b980` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x51b990` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001507, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x51b990` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 402 | `0x51b990` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x51b990` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x51b990` | **CAST** | `(unique, 0x10001507, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 405 | `0x51b994` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x51b994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x51b998` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x51b998` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 409 | `0x51b99c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 410 | `0x51b99c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 411 | `0x51b99c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 412 | `0x51b9a0` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x51b9a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8)` | Load value from memory address |
| 414 | `0x51b9a4` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x51b9ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 416 | `0x51b9b0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x51b9b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 418 | `0x51b9b4` | **CBRANCH** | `` | `(ram, 0x51cba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 419 | `0x51b9b4` | **COPY** | `(unique, 0x100012d4, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 420 | `0x51b9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 421 | `0x51b9c4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x51b9c4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x51b9c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x51b9c4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x51b9c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x51b9c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x51b9c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x51b9c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x51b9c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x51b9c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x51b9c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x51b9c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x51b9c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x51b9c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x51b9c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x51b9c4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x51b9c4` | **PTRADD** | `(unique, 0x10000cf3, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x51b9c4` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(unique, 0x10000cf3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x51b9c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cfb, 8), (const, 0x93c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x51b9c8` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 450 | `0x51b9c8` | **COPY** | `(unique, 0x100012d6, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 451 | `0x51b9d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 452 | `0x51b9d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x51b9d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x51b9d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x51b9d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x51b9d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x51b9d4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x51b9d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x51b9d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x51b9d4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x51b9d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x51b9d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x51b9d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x51b9d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x51b9d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x51b9d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x51b9d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x51b9d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x51b9d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x51b9d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x51b9d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x51b9d4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x51b9e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 483 | `0x51b9e4` | **CBRANCH** | `` | `(ram, 0x51c898, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 484 | `0x51b9f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100014e3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x51b9f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 486 | `0x51b9f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 487 | `0x51b9f0` | **CAST** | `(unique, 0x100014e3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 488 | `0x51b9f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x51b9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x51b9fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x51b9fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 492 | `0x51ba00` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 493 | `0x51ba00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 494 | `0x51ba00` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 495 | `0x51ba04` | **CBRANCH** | `` | `(ram, 0x51c898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x51ba08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000081c, 8)` | Load value from memory address |
| 497 | `0x51ba08` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x51ba10` | **PTRADD** | `(unique, 0x100014e7, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x51ba10` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100014e7, 8)` | Type cast without changing bit representation |
| 500 | `0x51ba14` | **BRANCH** | `` | `(ram, 0x51c89c, 1)` | Unconditional jump to target address |
| 501 | `0x51ba20` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 502 | `0x51ba20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x51ba20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x51ba20` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x51ba20` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x51ba20` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x51ba20` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x51ba20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x51ba20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x51ba20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x51ba20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x51ba20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x51ba20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x51ba20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x51ba20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x51ba20` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x51ba20` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x51ba20` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x51ba20` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x51ba20` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x51ba20` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x51ba20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x51ba20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x51ba20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x51ba20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x51ba20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x51ba20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x51ba20` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x51ba20` | **COPY** | `(unique, 0x1000128a, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 530 | `0x51ba20` | **COPY** | `(unique, 0x1000128e, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 531 | `0x51ba34` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x100014bf, 4)` | Direct copy/assignment of a value |
| 532 | `0x51ba34` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x100014c3, 4)` | Direct copy/assignment of a value |
| 533 | `0x51ba34` | **CAST** | `(unique, 0x100014bf, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 534 | `0x51ba34` | **CAST** | `(unique, 0x100014c3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 535 | `0x51ba38` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x100014c7, 4)` | Direct copy/assignment of a value |
| 536 | `0x51ba38` | **CAST** | `(unique, 0x100014c7, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 537 | `0x51ba50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100014cb, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 538 | `0x51ba50` | **CBRANCH** | `` | `(ram, 0x51ba68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 539 | `0x51ba50` | **COPY** | `(unique, 0x100012a6, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 540 | `0x51ba50` | **CAST** | `(unique, 0x100014cb, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 541 | `0x51ba5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100014cf, 4), (unique, 0x100014d3, 4)` | Direct function call |
| 542 | `0x51ba5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x51ba5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x48000, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x51ba5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x51ba5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x51ba5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x51ba5c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x51ba5c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x51ba5c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x51ba5c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x51ba5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x51ba5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x51ba5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x51ba5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x51ba5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x51ba5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x51ba5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x51ba5c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x51ba5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x51ba5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x51ba5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x51ba5c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x51ba5c` | **CAST** | `(unique, 0x100014cf, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 573 | `0x51ba5c` | **CAST** | `(unique, 0x100014d3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 574 | `0x51ba68` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100012a6, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x51ba68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x51ba68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x51ba68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x51ba68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x51ba68` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x51ba80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100014d7, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 605 | `0x51ba80` | **CAST** | `(unique, 0x100014d7, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 606 | `0x51ba88` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 607 | `0x51ba90` | **CALL** | `` | `(ram, 0x325c40, 8), (unique, 0x100014db, 4), (unique, 0x100014df, 4),...` | Direct function call |
| 608 | `0x51ba90` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x51ba90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x51ba90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x51ba90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x51ba90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x51ba90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x51ba90` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x51ba90` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x51ba90` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x51ba90` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x51ba90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x51ba90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x51ba90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x51ba90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x51ba90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x51ba90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x51ba90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x51ba90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x51ba90` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x51ba90` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x51ba90` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x51ba90` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x51ba90` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x51ba90` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x51ba90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x51ba90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x51ba90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x51ba90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x51ba90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x51ba90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x51ba90` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x51ba90` | **CAST** | `(unique, 0x100014db, 4)` | `(unique, 0x1000128a, 4)` | Type cast without changing bit representation |
| 640 | `0x51ba90` | **CAST** | `(unique, 0x100014df, 4)` | `(unique, 0x1000128e, 4)` | Type cast without changing bit representation |
| 641 | `0x51ba94` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 642 | `0x51baa0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 643 | `0x51baa0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x51baa0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x51baa0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x51baa0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x51baa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x51baa0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x51baa0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x51baa0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x51baa0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x51baa0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x51baa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x51baa0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x51baa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x51baa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x51baa0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x51baa0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x51baa0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x51baa0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x51baa0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x51baa0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x51baa0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x51baa0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x51baa0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x51baa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x51baa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x51baa0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x51baa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x51baa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x51baa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x51baa0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x51bab4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 674 | `0x51bac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 675 | `0x51bac0` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x51bac8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100014a6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 677 | `0x51bac8` | **CAST** | `(unique, 0x100014a6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 678 | `0x51bacc` | **INT_ZEXT** | `(unique, 0x10000d33, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 679 | `0x51bacc` | **INT_ZEXT** | `(unique, 0x10000d3b, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 680 | `0x51bad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 681 | `0x51bad8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 682 | `0x51bad8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x51bad8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x51bad8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x51bad8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x51bad8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x51bad8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x51bad8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x51bad8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x51bad8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x51bad8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x51bad8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x51bad8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x51bad8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x51bad8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x51bad8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x51bad8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x51bad8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x51bad8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x51bad8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x51bad8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x51bad8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x51bad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x51bad8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x51bad8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x51bad8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x51bad8` | **PTRADD** | `(unique, 0x10000d43, 8)` | `(register, 0x4040, 8), (unique, 0x10000d33, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x51bad8` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x51bad8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d4b, 8), (const, 0x4eb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x51bae4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xb001b4, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 711 | `0x51bae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014aa, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 712 | `0x51bae8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x51bae8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x51bae8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x51bae8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x51bae8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x51bae8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x51bae8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x51bae8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x51bae8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x51bae8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x51bae8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x51bae8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x51bae8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x51bae8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x51bae8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x51bae8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x51bae8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x51bae8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x51bae8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x51bae8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x51bae8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x51bae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x51bae8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x51bae8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x51bae8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x51bae8` | **PTRADD** | `(unique, 0x10000d5b, 8)` | `(register, 0x4040, 8), (unique, 0x10000d3b, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x51bae8` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(unique, 0x10000d5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x51bae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d63, 8), (const, 0x4ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x51bae8` | **CAST** | `(unique, 0x100014aa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 741 | `0x51baec` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 742 | `0x51baec` | **COPY** | `(unique, 0x100012ce, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 743 | `0x51baf8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 744 | `0x51baf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x51baf8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x51baf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x51baf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x51baf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x51baf8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x51baf8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x51baf8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x51baf8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x51baf8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x51baf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x51baf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x51baf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x51baf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x51baf8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x51baf8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x51baf8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x51baf8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x51baf8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x51baf8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x51baf8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x51baf8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x51baf8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x51baf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x51baf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x51baf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x51baf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x51baf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x51baf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x51baf8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x51bb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8)` | Load value from memory address |
| 775 | `0x51bb14` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x51bb1c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000149a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 777 | `0x51bb1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 778 | `0x51bb1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 779 | `0x51bb1c` | **CAST** | `(unique, 0x1000149a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 780 | `0x51bb24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 781 | `0x51bb24` | **PTRADD** | `(unique, 0x10000d7b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x51bb24` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x51bb24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d83, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x51bb28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005ec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 785 | `0x51bb28` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 786 | `0x51bb28` | **INT_AND** | `(unique, 0x100005ec, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 787 | `0x51bb34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000149e, 8)` | Load value from memory address |
| 788 | `0x51bb34` | **PTRADD** | `(unique, 0x10000d9b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x51bb34` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x51bb34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000da3, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x51bb34` | **CAST** | `(unique, 0x1000149e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 792 | `0x51bb38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 793 | `0x51bb38` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 794 | `0x51bb3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 795 | `0x51bb3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x51bb3c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x51bb3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x51bb3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x51bb3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x51bb3c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x51bb3c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x51bb3c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x51bb3c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x51bb3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x51bb3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x51bb3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x51bb3c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x51bb40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 826 | `0x51bb44` | **BRANCH** | `` | `(ram, 0x51c5e4, 1)` | Unconditional jump to target address |
| 827 | `0x51bb50` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 828 | `0x51bb50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x51bb50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x51bb50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x51bb50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x51bb50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x51bb50` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x51bb50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x51bb50` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x51bb50` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x51bb50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x51bb50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x51bb50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x51bb50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x51bb50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x51bb50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x51bb50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x51bb50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x51bb50` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x51bb50` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x51bb50` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x51bb50` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x51bb50` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x51bb50` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x51bb50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x51bb50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x51bb50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x51bb50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x51bb50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x51bb50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x51bb50` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x51bb64` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 859 | `0x51bb74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 860 | `0x51bb74` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x51bb74` | **PTRADD** | `(unique, 0x10000b5c, 8)` | `(unique, 0x1000079c, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x51bb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b5c, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x51bb78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 864 | `0x51bb78` | **CBRANCH** | `` | `(ram, 0x51c7d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 865 | `0x51bb88` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000083c, 8)` | Load value from memory address |
| 866 | `0x51bb88` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 867 | `0x51bb88` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x51bb88` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x51bb8c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10001476, 8), (unique, 0x1000147e, 8)` | Integer subtraction |
| 870 | `0x51bb8c` | **CAST** | `(unique, 0x10001476, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 871 | `0x51bb8c` | **CAST** | `(unique, 0x1000147e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 872 | `0x51bb94` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xaec02945, 4)` | Direct copy/assignment of a value |
| 873 | `0x51bb9c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 874 | `0x51bba4` | **BRANCH** | `` | `(ram, 0x51c258, 1)` | Unconditional jump to target address |
| 875 | `0x51bbb0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 876 | `0x51bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x51bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x51bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x51bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x51bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x51bbb0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x51bbb0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x51bbb0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x51bbb0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x51bbb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x51bbb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x51bbb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x51bbb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x51bbb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x51bbb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x51bbb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x51bbb0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x51bbb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x51bbb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x51bbb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x51bbb0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x51bbc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 907 | `0x51bbcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 908 | `0x51bbd8` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 909 | `0x51bbd8` | **COPY** | `(unique, 0x100012c8, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 910 | `0x51bbe4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 911 | `0x51bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x51bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x51bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x51bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x51bbe4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x51bbe4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x51bbe4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x51bbe4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x51bbe4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x51bbe4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x51bbe4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x51bbe4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x51bbe4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x51bbe4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x51bbe4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x51bbe4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x51bbe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x51bbe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x51bbe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x51bbe4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x51bbf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 941 | `0x51bbf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x51bbf4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x51bbf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x51bbf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x51bbf4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x51bbf4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x51bbf4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x51bbf4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x51bbf4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x51bbf4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x51bbf4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x51bbf4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x51bbf4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x51bbf4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x51bbf4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x51bbf4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x51bbf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x51bbf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x51bbf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x51bbf4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x51bbf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x51bc00` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 972 | `0x51bc00` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 973 | `0x51bc00` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 974 | `0x51bc04` | **CALL** | `` | `(ram, 0x32bc60, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 975 | `0x51bc04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x51bc04` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x51bc04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x51bc04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x51bc04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x51bc04` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x51bc04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x51bc04` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x51bc04` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x51bc04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x51bc04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x51bc04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x51bc04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x51bc04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x51bc04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x51bc04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x51bc04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x51bc04` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x51bc04` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x51bc04` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x51bc04` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x51bc04` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x51bc04` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x51bc04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x51bc04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x51bc04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x51bc04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x51bc04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x51bc04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x51bc04` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x51bc08` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1006 | `0x51bc08` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1007 | `0x51bc0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x51bc14` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff60, 4)` | P-code operation |
| 1009 | `0x51bc18` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| 1010 | `0x51bc20` | **CALL** | `` | `(ram, 0x32f3f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1011 | `0x51bc20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x51bc20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x51bc20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x51bc20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x51bc20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x51bc20` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x51bc20` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x51bc20` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x51bc20` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x51bc20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(register, 0x4040, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x51bc20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(register, 0x4048, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x51bc20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x51bc20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x51bc20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x51bc20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x51bc20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x51bc20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x51bc20` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x51bc20` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x51bc20` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x51bc20` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x51bc20` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x51bc20` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x51bc20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x51bc20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x51bc20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x51bc20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x51bc20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x51bc20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x51bc20` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x51bc24` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1042 | `0x51bc24` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1043 | `0x51bc28` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 1044 | `0x51bc2c` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff60, 4)` | P-code operation |
| 1045 | `0x51bc30` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| 1046 | `0x51bc38` | **BRANCH** | `` | `(ram, 0x51cb98, 1)` | Unconditional jump to target address |
| 1047 | `0x51bc44` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1048 | `0x51bc44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x51bc44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x51bc44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x51bc44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x51bc44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x51bc44` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x51bc44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x51bc44` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x51bc44` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x51bc44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x51bc44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x51bc44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x51bc44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x51bc44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x51bc44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x51bc44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x51bc44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x51bc44` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x51bc44` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x51bc44` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x51bc44` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x51bc44` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x51bc44` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x51bc44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x51bc44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x51bc44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x51bc44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x51bc44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x51bc44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x51bc44` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x51bc5c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8)` | Load value from memory address |
| 1079 | `0x51bc5c` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x51bc68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001399, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1081 | `0x51bc68` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1082 | `0x51bc68` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1083 | `0x51bc68` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1084 | `0x51bc68` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1085 | `0x51bc68` | **CAST** | `(unique, 0x10001399, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1086 | `0x51bc70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000139d, 8)` | Load value from memory address |
| 1087 | `0x51bc70` | **PTRADD** | `(unique, 0x10000dd3, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x51bc70` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x10000dd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x51bc70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ddb, 8), (const, 0x5f8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x51bc70` | **CAST** | `(unique, 0x1000139d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1091 | `0x51bc74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013a5, 8)` | Load value from memory address |
| 1092 | `0x51bc74` | **PTRADD** | `(unique, 0x10000deb, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1093 | `0x51bc74` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x10000deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x51bc74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000df3, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x51bc74` | **CAST** | `(unique, 0x100013a5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1096 | `0x51bc78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1097 | `0x51bc80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1098 | `0x51bc80` | **CBRANCH** | `` | `(ram, 0x51bca8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x51bc8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1100 | `0x51bc90` | **PTRADD** | `(unique, 0x10000e0b, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x51bc90` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x10000e0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x51bc90` | **PTRADD** | `(unique, 0x100013ad, 8)` | `(unique, 0x10000e13, 8), (const, 0x758, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x51bc90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100013ad, 8)` | Type cast without changing bit representation |
| 1104 | `0x51bc98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x23700, 8)` | Direct function call |
| 1105 | `0x51bc98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x51bc98` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x51bc98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x51bc98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x51bc98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x51bc98` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x51bc98` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x51bc98` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x51bc98` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x51bc98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x51bc98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x51bc98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x51bc98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x51bc98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x51bc98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x51bc98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x51bc98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x51bc98` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x51bc98` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x51bc98` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x51bc98` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x51bc98` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x51bc98` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x51bc98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x51bc98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x51bc98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x51bc98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x51bc98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x51bc98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x51bc98` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x51bca0` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xe0, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 1136 | `0x51bca4` | **BOOL_OR** | `(unique, 0x100005ed, 1)` | `(register, 0x108, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 1137 | `0x51bca8` | **MULTIEQUAL** | `(unique, 0x100005ee, 1)` | `(register, 0x108, 1), (unique, 0x100005ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x51bca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x51bca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x51bca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x51bca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x51bca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x51bca8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x51bcb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b5, 8)` | Load value from memory address |
| 1169 | `0x51bcb4` | **PTRADD** | `(unique, 0x10000e2b, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x51bcb4` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000e2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x51bcb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e33, 8), (const, 0x634, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1172 | `0x51bcb4` | **CAST** | `(unique, 0x100013b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1173 | `0x51bcbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 1174 | `0x51bcc4` | **INT_OR** | `(unique, 0x100013bd, 1)` | `(unique, 0x100005ee, 1), (register, 0x100, 1)` | Bitwise OR |
| 1175 | `0x51bcc4` | **CAST** | `(unique, 0x100005ef, 1)` | `(unique, 0x100013bd, 1)` | Type cast without changing bit representation |
| 1176 | `0x51bcc8` | **BRANCH** | `` | `(ram, 0x51cb00, 1)` | Unconditional jump to target address |
| 1177 | `0x51bccc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1178 | `0x51bcd0` | **BRANCH** | `` | `(ram, 0x51c5b8, 1)` | Unconditional jump to target address |
| 1179 | `0x51bcdc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1180 | `0x51bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x51bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x51bcdc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x51bcdc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x51bcdc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x51bcdc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x51bcdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x51bcdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x51bcdc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x51bcdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x51bcdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x51bcdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x51bcdc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x51bcdc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x51bcdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x51bcdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x51bcdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x51bcdc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x51bcf0` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x1000131d, 4)` | Direct copy/assignment of a value |
| 1208 | `0x51bcf0` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10001321, 4)` | Direct copy/assignment of a value |
| 1209 | `0x51bcf0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1210 | `0x51bcf0` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001325, 4)` | Direct copy/assignment of a value |
| 1211 | `0x51bcf0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10001329, 4)` | Direct copy/assignment of a value |
| 1212 | `0x51bcf0` | **CAST** | `(unique, 0x1000131d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1213 | `0x51bcf0` | **CAST** | `(unique, 0x10001321, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1214 | `0x51bcf0` | **CAST** | `(unique, 0x10001325, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1215 | `0x51bcf0` | **CAST** | `(unique, 0x10001329, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1216 | `0x51bcf4` | **COPY** | `(register, 0x5140, 4)` | `(unique, 0x1000132d, 4)` | Direct copy/assignment of a value |
| 1217 | `0x51bcf4` | **CAST** | `(unique, 0x1000132d, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1218 | `0x51bd0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001331, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 1219 | `0x51bd0c` | **CBRANCH** | `` | `(ram, 0x51bd28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x51bd0c` | **COPY** | `(unique, 0x100012aa, 4)` | `(unique, 0x10001335, 4)` | Direct copy/assignment of a value |
| 1221 | `0x51bd0c` | **CAST** | `(unique, 0x10001331, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1222 | `0x51bd0c` | **CAST** | `(unique, 0x10001335, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1223 | `0x51bd18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10001339, 4), (unique, 0x1000133d, 4)` | Direct function call |
| 1224 | `0x51bd18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5140, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x51bd18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x48000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x51bd18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x51bd18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x51bd18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x51bd18` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x51bd18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x51bd18` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x51bd18` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x51bd18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x51bd18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x51bd18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x51bd18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x51bd18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x51bd18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x51bd18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x51bd18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x51bd18` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x51bd18` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x51bd18` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x51bd18` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x51bd18` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x51bd18` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x51bd18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x51bd18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x51bd18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x51bd18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x51bd18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x51bd18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x51bd18` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x51bd18` | **CAST** | `(unique, 0x10001339, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1255 | `0x51bd18` | **CAST** | `(unique, 0x1000133d, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1256 | `0x51bd20` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1257 | `0x51bd28` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100012aa, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x51bd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x51bd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x51bd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x51bd28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x51bd28` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x51bd2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1288 | `0x51bd2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100012ba, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x51bd2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x51bd2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x51bd2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x51bd2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x51bd2c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x51bd2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x51bd2c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x51bd2c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x51bd2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x51bd2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x51bd2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x51bd2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x51bd2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x51bd2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x51bd2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x51bd2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x51bd2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x51bd2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x51bd2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x51bd2c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x51bd2c` | **COPY** | `(unique, 0x100012ba, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1319 | `0x51bd30` | **CALL** | `` | `(ram, 0x31b5c0, 8), (register, 0x4000, 4)` | Direct function call |
| 1320 | `0x51bd30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x51bd30` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x51bd30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x51bd30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x51bd30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x51bd30` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x51bd30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x51bd30` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x51bd30` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x51bd30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x51bd30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x51bd30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x51bd30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x51bd30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x51bd30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x51bd30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x51bd30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x51bd30` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x51bd30` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x51bd30` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x51bd30` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x51bd30` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x51bd30` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x51bd30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x51bd30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x51bd30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x51bd30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x51bd30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x51bd30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x51bd30` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x51bd5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (cons...` | Direct function call |
| 1351 | `0x51bd5c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1352 | `0x51bd5c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x986236, 2)` | Zero-extend integer to a larger bit-width |
| 1353 | `0x51bd5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x51bd5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x51bd5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x51bd5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x51bd5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x51bd5c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x51bd5c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x51bd5c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x51bd5c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x51bd5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x51bd5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x51bd5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x51bd5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x51bd5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x51bd5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x51bd5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x51bd5c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x51bd5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x51bd5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x51bd5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x51bd5c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x51bd5c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1384 | `0x51bd64` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1385 | `0x51bd68` | **BRANCH** | `` | `(ram, 0x51cb98, 1)` | Unconditional jump to target address |
| 1386 | `0x51bd74` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1387 | `0x51bd74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x51bd74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x51bd74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x51bd74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x51bd74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x51bd74` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x51bd74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x51bd74` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x51bd74` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x51bd74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x51bd74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x51bd74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x51bd74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x51bd74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x51bd74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x51bd74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x51bd74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x51bd74` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x51bd74` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x51bd74` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x51bd74` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x51bd74` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x51bd74` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x51bd74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x51bd74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x51bd74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x51bd74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x51bd74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x51bd74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x51bd74` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x51bd84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1418 | `0x51bd84` | **CBRANCH** | `` | `(ram, 0x51c968, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x51bd90` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001610, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1420 | `0x51bd90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1421 | `0x51bd90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1422 | `0x51bd90` | **CAST** | `(unique, 0x10001610, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1423 | `0x51bd98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1424 | `0x51bd98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x51bd9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x51bd9c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1427 | `0x51bda0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1428 | `0x51bda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1429 | `0x51bda0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1430 | `0x51bda4` | **CBRANCH** | `` | `(ram, 0x51c968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1431 | `0x51bda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8)` | Load value from memory address |
| 1432 | `0x51bda8` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x51bdb0` | **PTRADD** | `(unique, 0x10001614, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1434 | `0x51bdb0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001614, 8)` | Type cast without changing bit representation |
| 1435 | `0x51bdb4` | **BRANCH** | `` | `(ram, 0x51c96c, 1)` | Unconditional jump to target address |
| 1436 | `0x51bdd4` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001604, 4)` | Direct copy/assignment of a value |
| 1437 | `0x51bdd4` | **COPY** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001608, 4)` | Direct copy/assignment of a value |
| 1438 | `0x51bdd4` | **CAST** | `(unique, 0x10001604, 4)` | `(ram, 0xcbb00c, 4)` | Type cast without changing bit representation |
| 1439 | `0x51bdd4` | **CAST** | `(unique, 0x10001608, 4)` | `(ram, 0xcbb010, 4)` | Type cast without changing bit representation |
| 1440 | `0x51bdd8` | **COPY** | `(ram, 0xb001b4, 4)` | `(unique, 0x1000160c, 4)` | Direct copy/assignment of a value |
| 1441 | `0x51bdd8` | **CAST** | `(unique, 0x1000160c, 4)` | `(ram, 0xcbb014, 4)` | Type cast without changing bit representation |
| 1442 | `0x51bddc` | **BRANCH** | `` | `(ram, 0x51cb94, 1)` | Unconditional jump to target address |
| 1443 | `0x51bde0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x51bdec` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100015cb, 8), (...` | Direct function call |
| 1445 | `0x51bdec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x51bdec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x51bdec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x51bdec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x51bdec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x51bdec` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x51bdec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x51bdec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x51bdec` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x51bdec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x51bdec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x51bdec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x51bdec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x51bdec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x51bdec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x51bdec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x51bdec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x51bdec` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x51bdec` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x51bdec` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x51bdec` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x51bdec` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x51bdec` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x51bdec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x51bdec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x51bdec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x51bdec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x51bdec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x51bdec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x51bdec` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x51bdec` | **CAST** | `(unique, 0x100015cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1476 | `0x51bdf0` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1477 | `0x51bdf4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1478 | `0x51bdf4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff60, 1)` | Zero-extend integer to a larger bit-width |
| 1479 | `0x51bdfc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1480 | `0x51bdfc` | **CBRANCH** | `` | `(ram, 0x51be08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x51be00` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x20, 1)` | Integer addition |
| 1482 | `0x51be04` | **SUBPIECE** | `(stack, 0xffffffffffffff61, 7)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1483 | `0x51be04` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff61, 7), (stack, 0xffffffffffffff60, 1)` | Concatenate two values into a larger one |
| 1484 | `0x51be04` | **COPY** | `(stack, 0xffffffffffffff60, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1485 | `0x51be08` | **SUBPIECE** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1486 | `0x51be08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x51be0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1488 | `0x51be0c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff61, 1)` | Zero-extend integer to a larger bit-width |
| 1489 | `0x51be10` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1490 | `0x51be14` | **CBRANCH** | `` | `(ram, 0x51be20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1491 | `0x51be18` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x20, 1)` | Integer addition |
| 1492 | `0x51be1c` | **SUBPIECE** | `(stack, 0xffffffffffffff62, 6)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1493 | `0x51be1c` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1494 | `0x51be1c` | **PIECE** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff60, 1)` | Concatenate two values into a larger one |
| 1495 | `0x51be1c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff62, 6), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 1496 | `0x51be1c` | **COPY** | `(stack, 0xffffffffffffff61, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1497 | `0x51be20` | **SUBPIECE** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1498 | `0x51be20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x51be24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1500 | `0x51be24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff62, 1)` | Zero-extend integer to a larger bit-width |
| 1501 | `0x51be2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1502 | `0x51be2c` | **CBRANCH** | `` | `(ram, 0x51be38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1503 | `0x51be30` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x20, 1)` | Integer addition |
| 1504 | `0x51be34` | **SUBPIECE** | `(stack, 0xffffffffffffff63, 5)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1505 | `0x51be34` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1506 | `0x51be34` | **PIECE** | `(stack, 0xffffffffffffff60, 3)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 1507 | `0x51be34` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff63, 5), (stack, 0xffffffffffffff60, 3)` | Concatenate two values into a larger one |
| 1508 | `0x51be34` | **COPY** | `(stack, 0xffffffffffffff62, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1509 | `0x51be38` | **SUBPIECE** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1510 | `0x51be38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x51be3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1512 | `0x51be3c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff63, 1)` | Zero-extend integer to a larger bit-width |
| 1513 | `0x51be44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1514 | `0x51be44` | **CBRANCH** | `` | `(ram, 0x51be50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1515 | `0x51be48` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x20, 1)` | Integer addition |
| 1516 | `0x51be4c` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1517 | `0x51be4c` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 3)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1518 | `0x51be4c` | **PIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff60, 3)` | Concatenate two values into a larger one |
| 1519 | `0x51be4c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1520 | `0x51be4c` | **COPY** | `(stack, 0xffffffffffffff63, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1521 | `0x51be50` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1522 | `0x51be50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x51be54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1524 | `0x51be54` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff64, 1)` | Zero-extend integer to a larger bit-width |
| 1525 | `0x51be5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1526 | `0x51be5c` | **CBRANCH** | `` | `(ram, 0x51be68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x51be60` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x20, 1)` | Integer addition |
| 1528 | `0x51be64` | **SUBPIECE** | `(stack, 0xffffffffffffff65, 3)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1529 | `0x51be64` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1530 | `0x51be64` | **PIECE** | `(stack, 0xffffffffffffff60, 5)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1531 | `0x51be64` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff65, 3), (stack, 0xffffffffffffff60, 5)` | Concatenate two values into a larger one |
| 1532 | `0x51be64` | **COPY** | `(stack, 0xffffffffffffff64, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1533 | `0x51be68` | **SUBPIECE** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1534 | `0x51be68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x51be6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1536 | `0x51be6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff65, 1)` | Zero-extend integer to a larger bit-width |
| 1537 | `0x51be74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1538 | `0x51be74` | **CBRANCH** | `` | `(ram, 0x51be80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1539 | `0x51be78` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x20, 1)` | Integer addition |
| 1540 | `0x51be7c` | **SUBPIECE** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1541 | `0x51be7c` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 5)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1542 | `0x51be7c` | **PIECE** | `(stack, 0xffffffffffffff60, 6)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff60, 5)` | Concatenate two values into a larger one |
| 1543 | `0x51be7c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff60, 6)` | Concatenate two values into a larger one |
| 1544 | `0x51be7c` | **COPY** | `(stack, 0xffffffffffffff65, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1545 | `0x51be80` | **SUBPIECE** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1546 | `0x51be80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x51be84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1548 | `0x51be84` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff66, 1)` | Zero-extend integer to a larger bit-width |
| 1549 | `0x51be8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1550 | `0x51be8c` | **CBRANCH** | `` | `(ram, 0x51be98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1551 | `0x51be90` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x20, 1)` | Integer addition |
| 1552 | `0x51be94` | **SUBPIECE** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1553 | `0x51be94` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 6)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1554 | `0x51be94` | **PIECE** | `(stack, 0xffffffffffffff60, 7)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff60, 6)` | Concatenate two values into a larger one |
| 1555 | `0x51be94` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff60, 7)` | Concatenate two values into a larger one |
| 1556 | `0x51be94` | **COPY** | `(stack, 0xffffffffffffff66, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1557 | `0x51be98` | **SUBPIECE** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1558 | `0x51be98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x51be9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1560 | `0x51be9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff67, 1)` | Zero-extend integer to a larger bit-width |
| 1561 | `0x51bea4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1562 | `0x51bea4` | **CBRANCH** | `` | `(ram, 0x51beb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1563 | `0x51bea8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x20, 1)` | Integer addition |
| 1564 | `0x51beac` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 7)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1565 | `0x51beac` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff60, 7)` | Concatenate two values into a larger one |
| 1566 | `0x51beac` | **COPY** | `(stack, 0xffffffffffffff67, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1567 | `0x51beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x51bebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1569 | `0x51bebc` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x51bebc` | **COPY** | `(unique, 0x1000129a, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1571 | `0x51bed0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001292, 8), (unique, 0x1000129a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x51bed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x51bed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x51bed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x51bed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x51bed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x51bed0` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x51bed4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000884, 8)` | Load value from memory address |
| 1603 | `0x51bed4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x51bed4` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x51bed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x51bedc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100015d3, 8), (unique, 0x100015db, 8)` | Direct function call |
| 1607 | `0x51bedc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x51bedc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x51bedc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x51bedc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x51bedc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x51bedc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x51bedc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x51bedc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x51bedc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x51bedc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x51bedc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x51bedc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x51bedc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x51bedc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x51bedc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x51bedc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x51bedc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x51bedc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x51bedc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x51bedc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x51bedc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x51bedc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x51bedc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x51bedc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x51bedc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x51bedc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x51bedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x51bedc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x51bedc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x51bedc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x51bedc` | **CAST** | `(unique, 0x100015d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1638 | `0x51bedc` | **CAST** | `(unique, 0x100015db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1639 | `0x51bee0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1640 | `0x51bee0` | **CBRANCH** | `` | `(ram, 0x51bf04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1641 | `0x51beec` | **CALL** | `` | `(ram, 0x331930, 8), (register, 0x40a8, 8), (unique, 0x100006ec, 8)` | Direct function call |
| 1642 | `0x51beec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x51beec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x51beec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x51beec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x51beec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x51beec` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x51beec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x51beec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x51beec` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x51beec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x51beec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x51beec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x51beec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x51beec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x51beec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x51beec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x51beec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x51beec` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x51beec` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x51beec` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x51beec` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x51beec` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x51beec` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x51beec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x51beec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x51beec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x51beec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x51beec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x51beec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x51beec` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x51beec` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(const, 0x0, 8), (const, 0xaa2028, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x51bef8` | **CALL** | `` | `(ram, 0x31df20, 8), (register, 0x40a8, 8), (unique, 0x100006f4, 8)` | Direct function call |
| 1674 | `0x51bef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x51bef8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x51bef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x51bef8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x51bef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x51bef8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x51bef8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x51bef8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x51bef8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x51bef8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x51bef8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x51bef8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x51bef8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x51bef8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x51bef8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x51bef8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x51bef8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x51bef8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x51bef8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x51bef8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x51bef8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x51bef8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x51bef8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x51bef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x51bef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x51bef8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x51bef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x51bef8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x51bef8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x51bef8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x51bef8` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(const, 0x0, 8), (const, 0xaa2030, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x51bf00` | **CALL** | `` | `(ram, 0x32fb20, 8), (register, 0x40a8, 8)` | Direct function call |
| 1706 | `0x51bf00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x51bf00` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x51bf00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x51bf00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x51bf00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x51bf00` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x51bf00` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x51bf00` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x51bf00` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x51bf00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x51bf00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x51bf00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x51bf00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x51bf00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x51bf00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x51bf00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x51bf00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x51bf00` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x51bf00` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x51bf00` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x51bf00` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x51bf00` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x51bf00` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x51bf00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x51bf00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x51bf00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x51bf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x51bf00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x51bf00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x51bf00` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x51bf04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x51bf04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x51bf04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x51bf04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x51bf04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x51bf04` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x51bf04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1767 | `0x51bf0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1768 | `0x51bf0c` | **CBRANCH** | `` | `(ram, 0x51bed0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x51bf0c` | **COPY** | `(unique, 0x10001292, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1770 | `0x51bf24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xafca3c, 2), (const, 0x60, 2)` | Unsigned integer less-than (<) |
| 1771 | `0x51bf24` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1772 | `0x51bf30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1773 | `0x51bf30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x51bf30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x51bf30` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1776 | `0x51bf30` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x51bf30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x51bf30` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x51bf30` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x51bf30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x51bf30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x51bf30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x51bf30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x51bf30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x51bf30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x51bf30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x51bf30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x51bf30` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x51bf30` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x51bf30` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x51bf30` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x51bf30` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x51bf30` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x51bf30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x51bf30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x51bf30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x51bf30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x51bf30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x51bf30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x51bf30` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x51bf34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x51bf40` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1803 | `0x51bf40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x51bf40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x51bf40` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x51bf40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x51bf40` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x51bf40` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x51bf40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x51bf40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x51bf40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x51bf40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x51bf40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x51bf40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x51bf40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x51bf40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x51bf40` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x51bf40` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x51bf40` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x51bf40` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x51bf40` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x51bf40` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x51bf40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x51bf40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x51bf40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x51bf40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x51bf40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x51bf40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x51bf40` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x51bf4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x51bf50` | **CALL** | `` | `(ram, 0x319730, 8), (unique, 0x100007ac, 8), (unique, 0x100015a3, 8)` | Direct function call |
| 1832 | `0x51bf50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x51bf50` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x51bf50` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x51bf50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x51bf50` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x51bf50` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x51bf50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x51bf50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x51bf50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x51bf50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x51bf50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x51bf50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x51bf50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x51bf50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x51bf50` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x51bf50` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x51bf50` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x51bf50` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x51bf50` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x51bf50` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x51bf50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x51bf50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x51bf50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x51bf50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x51bf50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x51bf50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x51bf50` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x51bf50` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x51bf50` | **CAST** | `(unique, 0x100015a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1861 | `0x51bf60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x51bf64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x51bf68` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x100015ab, 4)` | Direct copy/assignment of a value |
| 1864 | `0x51bf68` | **CAST** | `(unique, 0x100015ab, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1865 | `0x51bf6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x51bf70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x51bf74` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1868 | `0x51bf78` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1869 | `0x51bf7c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1870 | `0x51bf7c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100015af, 4)` | Direct copy/assignment of a value |
| 1871 | `0x51bf7c` | **CAST** | `(unique, 0x100015af, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1872 | `0x51bf80` | **CALL** | `` | `(ram, 0x3235b0, 8), (unique, 0x100015b3, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 1873 | `0x51bf80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x51bf80` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x51bf80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48000, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x51bf80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x51bf80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x51bf80` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x51bf80` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x51bf80` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x51bf80` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x51bf80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x51bf80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x51bf80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x51bf80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x51bf80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x51bf80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x51bf80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x51bf80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x51bf80` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x51bf80` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x51bf80` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x51bf80` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x51bf80` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x51bf80` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x51bf80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x51bf80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x51bf80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x51bf80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x51bf80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x51bf80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x51bf80` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x51bf80` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1904 | `0x51bfa4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 1905 | `0x51bfa8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1906 | `0x51bfac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1907 | `0x51bfb0` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1908 | `0x51bfb4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1909 | `0x51bfb8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1910 | `0x51bfc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point division |
| 1911 | `0x51bfd4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point division |
| 1912 | `0x51bfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1913 | `0x51bfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1914 | `0x51bfdc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x51bfdc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x51bfdc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x51bfdc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x51bfdc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x51bfdc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x51bfdc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x51bfdc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x51bfdc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x51bfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x51bfdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x51bfdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x51bfdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x51bfdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x51bfdc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x51bfdc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x51bfdc` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x51bfdc` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 1966 | `0x51bfdc` | **PTRADD** | `(unique, 0x10000b6c, 8)` | `(unique, 0x100006fc, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 1967 | `0x51bfdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b6c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x51bfdc` | **PTRADD** | `(unique, 0x10000b7c, 8)` | `(unique, 0x1000071c, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 1969 | `0x51bfdc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b7c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x51bfe0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1971 | `0x51bfe0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x51bfe0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x51bfe0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x51bfe0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x51bfe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x51bfe0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x51bfe0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x51bfe0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x51bfe0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x51bfe0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x51bfe0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x51bfe0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x51bfe0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x51bfe0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x51bfe0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x51bfe0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x51bfe0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x51bfe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x51bfe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x51bfe0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x51bfe0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x51bfe4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 2002 | `0x51bfe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x51bff4` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x51bff4` | **PTRADD** | `(unique, 0x10000b8c, 8)` | `(unique, 0x1000073c, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2005 | `0x51bff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b8c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x51bff8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100015bb, 8), (unique, 0x100015c3, 8),...` | Direct function call |
| 2007 | `0x51bff8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x51bff8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x51bff8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x51bff8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x51bff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x51bff8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x51bff8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x51bff8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x51bff8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x51bff8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x51bff8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x51bff8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x51bff8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x51bff8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x51bff8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x51bff8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x51bff8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x51bff8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x51bff8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x51bff8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x51bff8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x51bff8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x51bff8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x51bff8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x51bff8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x51bff8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x51bff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x51bff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x51bff8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x51bff8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x51bff8` | **CAST** | `(unique, 0x100015bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2038 | `0x51bff8` | **CAST** | `(unique, 0x100015c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2039 | `0x51c008` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2040 | `0x51c00c` | **BRANCH** | `` | `(ram, 0x51c104, 1)` | Unconditional jump to target address |
| 2041 | `0x51c020` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xafca3c, 2), (const, 0x60, 2)` | Unsigned integer less-than (<) |
| 2042 | `0x51c020` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2043 | `0x51c02c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2044 | `0x51c02c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x51c02c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x51c02c` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2047 | `0x51c02c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x51c02c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x51c02c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x51c02c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x51c02c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x51c02c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x51c02c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x51c02c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x51c02c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x51c02c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x51c02c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x51c02c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x51c02c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x51c02c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x51c02c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x51c02c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x51c02c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x51c02c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x51c02c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x51c02c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x51c02c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x51c02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x51c02c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x51c02c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x51c02c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x51c030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x51c03c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2074 | `0x51c03c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x51c03c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x51c03c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x51c03c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x51c03c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x51c03c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x51c03c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x51c03c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x51c03c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x51c03c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x51c03c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x51c03c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x51c03c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x51c03c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x51c03c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x51c03c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x51c03c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x51c03c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x51c03c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x51c03c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x51c03c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x51c03c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x51c03c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x51c03c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x51c03c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x51c03c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x51c03c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x51c048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x51c04c` | **CALL** | `` | `(ram, 0x319730, 8), (unique, 0x100007b4, 8), (unique, 0x1000157b, 8)` | Direct function call |
| 2103 | `0x51c04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x51c04c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x51c04c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x51c04c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x51c04c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x51c04c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x51c04c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x51c04c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x51c04c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x51c04c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x51c04c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x51c04c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x51c04c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x51c04c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x51c04c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x51c04c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x51c04c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x51c04c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x51c04c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x51c04c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x51c04c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x51c04c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x51c04c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x51c04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x51c04c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x51c04c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x51c04c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x51c04c` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x51c04c` | **CAST** | `(unique, 0x1000157b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2132 | `0x51c05c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x51c060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x51c064` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10001583, 4)` | Direct copy/assignment of a value |
| 2135 | `0x51c064` | **CAST** | `(unique, 0x10001583, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2136 | `0x51c068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x51c06c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x51c070` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2139 | `0x51c074` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2140 | `0x51c078` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 2141 | `0x51c078` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10001587, 4)` | Direct copy/assignment of a value |
| 2142 | `0x51c078` | **CAST** | `(unique, 0x10001587, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2143 | `0x51c07c` | **CALL** | `` | `(ram, 0x3235b0, 8), (unique, 0x1000158b, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 2144 | `0x51c07c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x51c07c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x51c07c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48000, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x51c07c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x51c07c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x51c07c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x51c07c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x51c07c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x51c07c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x51c07c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x51c07c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x51c07c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x51c07c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x51c07c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x51c07c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x51c07c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x51c07c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x51c07c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x51c07c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x51c07c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x51c07c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x51c07c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x51c07c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x51c07c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x51c07c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x51c07c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x51c07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x51c07c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x51c07c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x51c07c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x51c07c` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2175 | `0x51c0a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 2176 | `0x51c0a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2177 | `0x51c0a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2178 | `0x51c0ac` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2179 | `0x51c0b0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2180 | `0x51c0b4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 2181 | `0x51c0bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point division |
| 2182 | `0x51c0d0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point division |
| 2183 | `0x51c0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2184 | `0x51c0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2185 | `0x51c0d8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x51c0d8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x51c0d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x51c0d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x51c0d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x51c0d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x51c0d8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x51c0d8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x51c0d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x51c0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x51c0d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x51c0d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x51c0d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x51c0d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x51c0d8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x51c0d8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x51c0d8` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x51c0d8` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x51c0d8` | **PTRADD** | `(unique, 0x10000b9c, 8)` | `(unique, 0x1000070c, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2238 | `0x51c0d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b9c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x51c0d8` | **PTRADD** | `(unique, 0x10000bac, 8)` | `(unique, 0x1000072c, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2240 | `0x51c0d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bac, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x51c0dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2242 | `0x51c0dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x51c0dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x51c0dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x51c0dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x51c0dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x51c0dc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x51c0dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x51c0dc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x51c0dc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x51c0dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x51c0dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x51c0dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x51c0dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x51c0dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x51c0dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x51c0dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x51c0dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x51c0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x51c0dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x51c0dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x51c0dc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x51c0e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 2273 | `0x51c0e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x51c0f0` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x51c0f0` | **PTRADD** | `(unique, 0x10000bbc, 8)` | `(unique, 0x1000074c, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2276 | `0x51c0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bbc, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x51c0f4` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10001593, 8), (unique, 0x1000159b, 8),...` | Direct function call |
| 2278 | `0x51c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x51c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x51c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x51c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x51c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x51c0f4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x51c0f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x51c0f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x51c0f4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x51c0f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x51c0f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x51c0f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x51c0f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x51c0f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x51c0f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x51c0f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x51c0f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x51c0f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x51c0f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x51c0f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x51c0f4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x51c0f4` | **CAST** | `(unique, 0x10001593, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2309 | `0x51c0f4` | **CAST** | `(unique, 0x1000159b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2310 | `0x51c0f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2311 | `0x51c0f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2312 | `0x51c100` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2313 | `0x51c100` | **COPY** | `(unique, 0x100012ae, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2314 | `0x51c104` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100012ae, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x51c104` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x51c104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x51c104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x51c104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x51c104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x51c104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x51c104` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x51c104` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x51c108` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 2346 | `0x51c10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xb001ac, 4)` | Store value to memory address |
| 2347 | `0x51c10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 2348 | `0x51c10c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x51c10c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x51c10c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x51c10c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x51c10c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x51c10c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x51c10c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x51c10c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x51c10c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x51c10c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x51c10c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x51c10c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x51c10c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x51c10c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x51c10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x51c10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x51c10c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x51c10c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x51c10c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x51c10c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x51c10c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x51c10c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x51c10c` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2397 | `0x51c10c` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x51c10c` | **PTRADD** | `(unique, 0x10000bcc, 8)` | `(unique, 0x1000075c, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2399 | `0x51c10c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bcc, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x51c10c` | **PTRADD** | `(unique, 0x10000bdc, 8)` | `(unique, 0x1000076c, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 2401 | `0x51c10c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000bdc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x51c114` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 2403 | `0x51c114` | **COPY** | `(unique, 0x100012de, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 2404 | `0x51c120` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2405 | `0x51c120` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x51c120` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x51c120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x51c120` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x51c120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x51c120` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x51c120` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x51c120` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x51c120` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x51c120` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x51c120` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x51c120` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x51c120` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x51c120` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x51c120` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x51c120` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x51c120` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x51c120` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x51c120` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x51c120` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x51c120` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x51c120` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x51c120` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x51c120` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x51c120` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x51c120` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x51c120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x51c120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x51c120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x51c120` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x51c144` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4), (unique, 0x10001573, 4)` | Floating-point subtraction |
| 2436 | `0x51c144` | **CAST** | `(unique, 0x10001573, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2437 | `0x51c148` | **CALL** | `` | `(ram, 0x31d540, 8), (unique, 0x10000784, 8), (unique, 0x10001577, 4),...` | Direct function call |
| 2438 | `0x51c148` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x51c148` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x51c148` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x51c148` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x51c148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x51c148` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x51c148` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x51c148` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x51c148` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x51c148` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x51c148` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x51c148` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x51c148` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x51c148` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x51c148` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x51c148` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x51c148` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x51c148` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x51c148` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x51c148` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x51c148` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x51c148` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x51c148` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x51c148` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x51c148` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x51c148` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x51c148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x51c148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x51c148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x51c148` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x51c148` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x51c148` | **CAST** | `(unique, 0x10001577, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2470 | `0x51c14c` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 2471 | `0x51c178` | **FLOAT_ADD** | `(unique, 0x10001567, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb000, 4)` | Floating-point addition |
| 2472 | `0x51c178` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001567, 4)` | Type cast without changing bit representation |
| 2473 | `0x51c17c` | **FLOAT_ADD** | `(unique, 0x1000156b, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb004, 4)` | Floating-point addition |
| 2474 | `0x51c17c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000156b, 4)` | Type cast without changing bit representation |
| 2475 | `0x51c180` | **FLOAT_ADD** | `(unique, 0x1000156f, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb008, 4)` | Floating-point addition |
| 2476 | `0x51c180` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000156f, 4)` | Type cast without changing bit representation |
| 2477 | `0x51c18c` | **BRANCH** | `` | `(ram, 0x51cb94, 1)` | Unconditional jump to target address |
| 2478 | `0x51c198` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2479 | `0x51c198` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x51c198` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x51c198` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x51c198` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x51c198` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x51c198` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x51c198` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x51c198` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x51c198` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x51c198` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x51c198` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x51c198` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x51c198` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x51c198` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x51c198` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x51c198` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x51c198` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x51c198` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x51c198` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x51c198` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x51c198` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x51c198` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x51c198` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x51c198` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x51c198` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x51c198` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x51c198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x51c198` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x51c198` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x51c198` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x51c1a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 2510 | `0x51c1a8` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2511 | `0x51c1b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001503, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2512 | `0x51c1b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2513 | `0x51c1b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2514 | `0x51c1b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2515 | `0x51c1b8` | **CAST** | `(unique, 0x10001503, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2516 | `0x51c1bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2517 | `0x51c1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2518 | `0x51c1c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2519 | `0x51c1c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2520 | `0x51c1c4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2521 | `0x51c1c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 2522 | `0x51c1c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2523 | `0x51c1c8` | **CBRANCH** | `` | `(ram, 0x51cba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2524 | `0x51c1cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000094c, 8)` | Load value from memory address |
| 2525 | `0x51c1cc` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x51c1d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2527 | `0x51c1d8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2528 | `0x51c1dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2529 | `0x51c1dc` | **CBRANCH** | `` | `(ram, 0x51cba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2530 | `0x51c1dc` | **COPY** | `(unique, 0x100012d0, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 2531 | `0x51c1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 2532 | `0x51c1ec` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x51c1ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x51c1ec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x51c1ec` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x51c1ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x51c1ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x51c1ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x51c1ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x51c1ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x51c1ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x51c1ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x51c1ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x51c1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x51c1ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x51c1ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x51c1ec` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x51c1ec` | **PTRADD** | `(unique, 0x10000e5b, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2558 | `0x51c1ec` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x51c1ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e63, 8), (const, 0x694, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2560 | `0x51c1f0` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 2561 | `0x51c1f0` | **COPY** | `(unique, 0x100012d2, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 2562 | `0x51c1fc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2563 | `0x51c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x51c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x51c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x51c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x51c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x51c1fc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x51c1fc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x51c1fc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x51c1fc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x51c1fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x51c1fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x51c1fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x51c1fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x51c1fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x51c1fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x51c1fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x51c1fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x51c1fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x51c1fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x51c1fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x51c1fc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x51c218` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000954, 8)` | Load value from memory address |
| 2594 | `0x51c218` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x51c220` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100014ef, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2596 | `0x51c220` | **CAST** | `(unique, 0x100014ef, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2597 | `0x51c224` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2598 | `0x51c228` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100014f3, 8)` | Load value from memory address |
| 2599 | `0x51c228` | **PTRADD** | `(unique, 0x10000e7b, 8)` | `(register, 0x4048, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2600 | `0x51c228` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000e7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x51c228` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e83, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2602 | `0x51c228` | **CAST** | `(unique, 0x100014f3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2603 | `0x51c22c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2604 | `0x51c22c` | **CBRANCH** | `` | `(ram, 0x51c7d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2605 | `0x51c23c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8)` | Load value from memory address |
| 2606 | `0x51c23c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2607 | `0x51c23c` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x51c23c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2609 | `0x51c240` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x100014fb, 8)` | Integer subtraction |
| 2610 | `0x51c240` | **CAST** | `(unique, 0x100014fb, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2611 | `0x51c254` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x39409d09, 4)` | Direct copy/assignment of a value |
| 2612 | `0x51c258` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x100004c9, 4), (register, 0x4058, 4)` | Integer multiplication |
| 2613 | `0x51c258` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x51c258` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x51c258` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x51c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x51c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x51c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x51c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x51c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x51c258` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x51c258` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x51c25c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 2646 | `0x51c25c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2647 | `0x51c25c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2648 | `0x51c25c` | **SUBPIECE** | `(unique, 0x100004c9, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2649 | `0x51c260` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4048, 4), (unique, 0x100004d9, 4)` | Bitwise OR |
| 2650 | `0x51c260` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2651 | `0x51c260` | **INT_MULT** | `(unique, 0x100004d9, 4)` | `(register, 0x4058, 4), (const, 0x100, 4)` | Integer multiplication |
| 2652 | `0x51c264` | **BRANCH** | `` | `(ram, 0x51c7d4, 1)` | Unconditional jump to target address |
| 2653 | `0x51c270` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2654 | `0x51c270` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x51c270` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x51c270` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x51c270` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x51c270` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x51c270` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x51c270` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x51c270` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x51c270` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x51c270` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x51c270` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x51c270` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x51c270` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x51c270` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x51c270` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x51c270` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x51c270` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x51c270` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x51c270` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x51c270` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x51c270` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x51c270` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x51c270` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x51c270` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x51c270` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x51c270` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x51c270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x51c270` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x51c270` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x51c270` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x51c284` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 2685 | `0x51c290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8)` | Load value from memory address |
| 2686 | `0x51c290` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2687 | `0x51c298` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100014b2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2688 | `0x51c298` | **CAST** | `(unique, 0x100014b2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2689 | `0x51c29c` | **INT_ZEXT** | `(unique, 0x10000eb3, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2690 | `0x51c29c` | **INT_ZEXT** | `(unique, 0x10000ebb, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2691 | `0x51c2a0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2692 | `0x51c2a0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100014b6, 1)` | Sign-extend integer to a larger bit-width |
| 2693 | `0x51c2a0` | **PTRADD** | `(unique, 0x10000ec3, 8)` | `(register, 0x4040, 8), (unique, 0x10000eb3, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2694 | `0x51c2a0` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(unique, 0x10000ec3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x51c2a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ecb, 8), (const, 0x8dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2696 | `0x51c2a0` | **CAST** | `(unique, 0x100014b6, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 2697 | `0x51c2a4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer multiplication |
| 2698 | `0x51c2a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b7, 8)` | Load value from memory address |
| 2699 | `0x51c2a8` | **INT_ADD** | `(unique, 0x10000ee3, 8)` | `(unique, 0x8800, 8), (const, 0x730, 8)` | Integer addition |
| 2700 | `0x51c2a8` | **PTRADD** | `(unique, 0x10000eeb, 8)` | `(register, 0x4040, 8), (unique, 0x10000ebb, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2701 | `0x51c2a8` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(unique, 0x10000eeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2702 | `0x51c2a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ef3, 8), (unique, 0x10000ee3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2703 | `0x51c2a8` | **CAST** | `(unique, 0x100014b7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2704 | `0x51c2b0` | **BRANCH** | `` | `(ram, 0x51cb98, 1)` | Unconditional jump to target address |
| 2705 | `0x51c2bc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2706 | `0x51c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x51c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x51c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x51c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x51c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x51c2bc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x51c2bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x51c2bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x51c2bc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x51c2bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x51c2bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x51c2bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x51c2bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x51c2bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x51c2bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x51c2bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x51c2bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x51c2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x51c2bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x51c2bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x51c2bc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x51c2cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2737 | `0x51c2cc` | **CBRANCH** | `` | `(ram, 0x51c9e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2738 | `0x51c2d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001486, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2739 | `0x51c2d8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2740 | `0x51c2d8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2741 | `0x51c2d8` | **CAST** | `(unique, 0x10001486, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2742 | `0x51c2e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2743 | `0x51c2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2744 | `0x51c2e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2745 | `0x51c2e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2746 | `0x51c2e8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2747 | `0x51c2e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2748 | `0x51c2e8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2749 | `0x51c2ec` | **CBRANCH** | `` | `(ram, 0x51c9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2750 | `0x51c2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8)` | Load value from memory address |
| 2751 | `0x51c2f0` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2752 | `0x51c2f8` | **PTRADD** | `(unique, 0x1000148a, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2753 | `0x51c2f8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000148a, 8)` | Type cast without changing bit representation |
| 2754 | `0x51c2fc` | **BRANCH** | `` | `(ram, 0x51c9e8, 1)` | Unconditional jump to target address |
| 2755 | `0x51c308` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2756 | `0x51c308` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x51c308` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x51c308` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x51c308` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x51c308` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x51c308` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x51c308` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x51c308` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x51c308` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x51c308` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x51c308` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x51c308` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x51c308` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x51c308` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x51c308` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x51c308` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x51c308` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x51c308` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x51c308` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x51c308` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x51c308` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x51c308` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x51c308` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x51c308` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x51c308` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x51c308` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x51c308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x51c308` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x51c308` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x51c308` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x51c318` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2787 | `0x51c320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2788 | `0x51c320` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2789 | `0x51c320` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000077c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2790 | `0x51c324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2791 | `0x51c32c` | **BRANCH** | `` | `(ram, 0x51cb00, 1)` | Unconditional jump to target address |
| 2792 | `0x51c338` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2793 | `0x51c338` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x51c338` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x51c338` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x51c338` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x51c338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x51c338` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x51c338` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x51c338` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x51c338` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x51c338` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x51c338` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x51c338` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x51c338` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x51c338` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x51c338` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x51c338` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x51c338` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x51c338` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x51c338` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x51c338` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x51c338` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x51c338` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x51c338` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x51c338` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x51c338` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x51c338` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x51c338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x51c338` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x51c338` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x51c338` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x51c348` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2824 | `0x51c348` | **CBRANCH** | `` | `(ram, 0x51ca3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2825 | `0x51c354` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000146a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2826 | `0x51c354` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2827 | `0x51c354` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2828 | `0x51c354` | **CAST** | `(unique, 0x1000146a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2829 | `0x51c35c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2830 | `0x51c35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x51c360` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2832 | `0x51c360` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2833 | `0x51c364` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2834 | `0x51c364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2835 | `0x51c364` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2836 | `0x51c368` | **CBRANCH** | `` | `(ram, 0x51ca3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2837 | `0x51c36c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000994, 8)` | Load value from memory address |
| 2838 | `0x51c36c` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2839 | `0x51c374` | **PTRADD** | `(unique, 0x1000146e, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2840 | `0x51c374` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000146e, 8)` | Type cast without changing bit representation |
| 2841 | `0x51c380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2842 | `0x51c380` | **CBRANCH** | `` | `(ram, 0x51cba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2843 | `0x51c380` | **COPY** | `(unique, 0x100006a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2844 | `0x51c380` | **COPY** | `(unique, 0x100012ca, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 2845 | `0x51c384` | **CALL** | `` | `(ram, 0x31cd80, 8), (unique, 0x10000697, 8)` | Direct function call |
| 2846 | `0x51c384` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x51c384` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x51c384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x51c384` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x51c384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x51c384` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x51c384` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x51c384` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x51c384` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x51c384` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x51c384` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x51c384` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x51c384` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x51c384` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x51c384` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x51c384` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x51c384` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x51c384` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x51c384` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x51c384` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x51c384` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x51c384` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x51c384` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x51c384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x51c384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x51c384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x51c384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x51c384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x51c384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x51c384` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x51c388` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 2877 | `0x51c394` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2878 | `0x51c394` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x51c394` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x51c394` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x51c394` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x51c394` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x51c394` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x51c394` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x51c394` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x51c394` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x51c394` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x51c394` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x51c394` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x51c394` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x51c394` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x51c394` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x51c394` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x51c394` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x51c394` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x51c394` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x51c394` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x51c394` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x51c394` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x51c394` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x51c394` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x51c394` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x51c394` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x51c394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x51c394` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x51c394` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x51c394` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x51c3a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2909 | `0x51c3b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8)` | Load value from memory address |
| 2910 | `0x51c3b4` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x51c3bc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000145e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2912 | `0x51c3bc` | **CAST** | `(unique, 0x1000145e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2913 | `0x51c3c0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2914 | `0x51c3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001462, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2915 | `0x51c3c4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2916 | `0x51c3c4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x51c3c4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x51c3c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x51c3c4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x51c3c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x51c3c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x51c3c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x51c3c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x51c3c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x51c3c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x51c3c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x51c3c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x51c3c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x51c3c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x51c3c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x51c3c4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x51c3c4` | **PTRADD** | `(unique, 0x10000f1b, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2942 | `0x51c3c4` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(unique, 0x10000f1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x51c3c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f23, 8), (const, 0x59e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2944 | `0x51c3c4` | **CAST** | `(unique, 0x10001462, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2945 | `0x51c3c8` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 2946 | `0x51c3c8` | **COPY** | `(unique, 0x100012c6, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 2947 | `0x51c3d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2948 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x51c3d4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x51c3d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x51c3d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x51c3d4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x51c3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x51c3d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x51c3d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x51c3d4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x51c3e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2976 | `0x51c3f0` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10001436, 4)` | Direct copy/assignment of a value |
| 2977 | `0x51c3f0` | **CAST** | `(unique, 0x10001436, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2978 | `0x51c3fc` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x1000143a, 4)` | Direct copy/assignment of a value |
| 2979 | `0x51c3fc` | **CAST** | `(unique, 0x1000143a, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2980 | `0x51c404` | **COPY** | `(register, 0x5064, 4)` | `(unique, 0x1000143e, 4)` | Direct copy/assignment of a value |
| 2981 | `0x51c404` | **CAST** | `(unique, 0x1000143e, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2982 | `0x51c418` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x10001442, 4)` | Floating-point negation (unary minus) |
| 2983 | `0x51c418` | **FLOAT_NEG** | `(register, 0x5064, 4)` | `(unique, 0x10001446, 4)` | Floating-point negation (unary minus) |
| 2984 | `0x51c418` | **CAST** | `(unique, 0x10001442, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2985 | `0x51c418` | **CAST** | `(unique, 0x10001446, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2986 | `0x51c41c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2987 | `0x51c41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006e4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2988 | `0x51c420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000144a, 8)` | Load value from memory address |
| 2989 | `0x51c420` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x51c420` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x51c420` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2992 | `0x51c420` | **CAST** | `(unique, 0x1000144a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2993 | `0x51c424` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2994 | `0x51c424` | **CBRANCH** | `` | `(ram, 0x51c470, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2995 | `0x51c428` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2996 | `0x51c428` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2997 | `0x51c42c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2998 | `0x51c42c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2999 | `0x51c430` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3000 | `0x51c438` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 3001 | `0x51c43c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 3002 | `0x51c43c` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 3003 | `0x51c444` | **CALLOTHER** | `(register, 0x50c0, 8)` | `(const, 0xc8, 4), (register, 0x50c0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3004 | `0x51c448` | **INT2FLOAT** | `(unique, 0x100003ec, 4)` | `(unique, 0x100003ac, 4)` | P-code operation |
| 3005 | `0x51c448` | **INT_SEXT** | `(unique, 0x100003ac, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 3006 | `0x51c44c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3007 | `0x51c44c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3008 | `0x51c44c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point addition |
| 3009 | `0x51c44c` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x5064, 4), (register, 0x4804, 4)` | Floating-point addition |
| 3010 | `0x51c44c` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3011 | `0x51c44c` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(unique, 0x1000127e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3012 | `0x51c44c` | **INT_RIGHT** | `(unique, 0x1000127e, 8)` | `(unique, 0x10001452, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3013 | `0x51c44c` | **CAST** | `(unique, 0x10001452, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 3014 | `0x51c450` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100003ec, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 3015 | `0x51c450` | **FLOAT_SUB** | `(unique, 0x100003f0, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000145a, 4)` | Floating-point subtraction |
| 3016 | `0x51c450` | **CAST** | `(unique, 0x1000145a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3017 | `0x51c454` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3018 | `0x51c454` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3019 | `0x51c458` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003f0, 4), (unique, 0x100003f0, 4)` | Floating-point multiplication |
| 3020 | `0x51c458` | **FLOAT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3021 | `0x51c460` | **FLOAT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003f4, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 3022 | `0x51c464` | **FLOAT_SQRT** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f8, 4)` | Floating-point square root |
| 3023 | `0x51c468` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100003fc, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 3024 | `0x51c46c` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3025 | `0x51c470` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3026 | `0x51c474` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x26c, 8)` | Unsigned integer less-than (<) |
| 3027 | `0x51c478` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3028 | `0x51c47c` | **CBRANCH** | `` | `(ram, 0x51c420, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3029 | `0x51c48c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3030 | `0x51c48c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x51c48c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x51c48c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x51c48c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x51c48c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x51c48c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x51c48c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x51c48c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x51c48c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x51c48c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x51c48c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x51c48c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x51c48c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x51c48c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x51c48c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x51c48c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x51c48c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x51c48c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x51c48c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x51c48c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x51c48c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x51c48c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x51c48c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x51c48c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x51c48c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x51c48c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x51c48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x51c48c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x51c48c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x51c48c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x51c49c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3061 | `0x51c49c` | **CBRANCH** | `` | `(ram, 0x51ca58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3062 | `0x51c4a8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000142a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3063 | `0x51c4a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3064 | `0x51c4a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3065 | `0x51c4a8` | **CAST** | `(unique, 0x1000142a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3066 | `0x51c4b0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3067 | `0x51c4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x51c4b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3069 | `0x51c4b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3070 | `0x51c4b8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3071 | `0x51c4b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3072 | `0x51c4b8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3073 | `0x51c4bc` | **CBRANCH** | `` | `(ram, 0x51ca58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3074 | `0x51c4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8)` | Load value from memory address |
| 3075 | `0x51c4c0` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3076 | `0x51c4c8` | **PTRADD** | `(unique, 0x1000142e, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3077 | `0x51c4c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000142e, 8)` | Type cast without changing bit representation |
| 3078 | `0x51c4cc` | **BRANCH** | `` | `(ram, 0x51ca5c, 1)` | Unconditional jump to target address |
| 3079 | `0x51c4d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3080 | `0x51c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x51c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x51c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x51c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x51c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x51c4d8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x51c4d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x51c4d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x51c4d8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x51c4d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x51c4d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x51c4d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x51c4d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x51c4d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x51c4d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x51c4d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x51c4d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x51c4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x51c4d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x51c4d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x51c4d8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x51c4e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3111 | `0x51c4e8` | **CBRANCH** | `` | `(ram, 0x51ca64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3112 | `0x51c4f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100013be, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3113 | `0x51c4f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3114 | `0x51c4f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3115 | `0x51c4f4` | **CAST** | `(unique, 0x100013be, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3116 | `0x51c4fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3117 | `0x51c4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x51c500` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3119 | `0x51c500` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3120 | `0x51c504` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3121 | `0x51c504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3122 | `0x51c504` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3123 | `0x51c508` | **CBRANCH** | `` | `(ram, 0x51ca64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3124 | `0x51c50c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009e4, 8)` | Load value from memory address |
| 3125 | `0x51c50c` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3126 | `0x51c514` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3127 | `0x51c518` | **BRANCH** | `` | `(ram, 0x51ca68, 1)` | Unconditional jump to target address |
| 3128 | `0x51c524` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3129 | `0x51c524` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x51c524` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x51c524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x51c524` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x51c524` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x51c524` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x51c524` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x51c524` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x51c524` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x51c524` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x51c524` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x51c524` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x51c524` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x51c524` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x51c524` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x51c524` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x51c524` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x51c524` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x51c524` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x51c524` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x51c524` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x51c524` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x51c524` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x51c524` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x51c524` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x51c524` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x51c524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x51c524` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x51c524` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x51c524` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x51c534` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3160 | `0x51c534` | **CBRANCH** | `` | `(ram, 0x51cb0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3161 | `0x51c540` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001385, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3162 | `0x51c540` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3163 | `0x51c540` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3164 | `0x51c540` | **CAST** | `(unique, 0x10001385, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3165 | `0x51c548` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3166 | `0x51c548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x51c54c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3168 | `0x51c54c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3169 | `0x51c550` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3170 | `0x51c550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3171 | `0x51c550` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3172 | `0x51c554` | **CBRANCH** | `` | `(ram, 0x51cb0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3173 | `0x51c558` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f4, 8)` | Load value from memory address |
| 3174 | `0x51c558` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3175 | `0x51c560` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3176 | `0x51c564` | **BRANCH** | `` | `(ram, 0x51cb10, 1)` | Unconditional jump to target address |
| 3177 | `0x51c570` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 3178 | `0x51c570` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x51c570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x51c570` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x51c570` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x51c570` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x51c570` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x51c570` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x51c570` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x51c570` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x51c570` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x51c570` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x51c570` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x51c570` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x51c570` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x51c570` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x51c570` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x51c570` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x51c570` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x51c570` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x51c570` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x51c570` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x51c570` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x51c570` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x51c570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x51c570` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x51c570` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x51c570` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x51c580` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3206 | `0x51c580` | **CBRANCH** | `` | `(ram, 0x51cb48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3207 | `0x51c58c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001359, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3208 | `0x51c58c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3209 | `0x51c58c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3210 | `0x51c58c` | **CAST** | `(unique, 0x10001359, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3211 | `0x51c594` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3212 | `0x51c594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3213 | `0x51c598` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3214 | `0x51c598` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3215 | `0x51c59c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3216 | `0x51c59c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3217 | `0x51c59c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3218 | `0x51c5a0` | **CBRANCH** | `` | `(ram, 0x51cb48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3219 | `0x51c5a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8)` | Load value from memory address |
| 3220 | `0x51c5a4` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3221 | `0x51c5ac` | **PTRADD** | `(unique, 0x1000135d, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3222 | `0x51c5ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000135d, 8)` | Type cast without changing bit representation |
| 3223 | `0x51c5b0` | **BRANCH** | `` | `(ram, 0x51cb4c, 1)` | Unconditional jump to target address |
| 3224 | `0x51c5b4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3225 | `0x51c5b8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x51c5bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 3227 | `0x51c5bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x51c5bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x51c5bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x51c5bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x51c5bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x51c5bc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x51c5bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x51c5bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x51c5bc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x51c5bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x51c5bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x51c5bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x51c5bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x51c5bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x51c5bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x51c5bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x51c5bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x51c5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x51c5bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x51c5bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x51c5bc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x51c5cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3258 | `0x51c5cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x51c5cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x51c5cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x51c5cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x51c5cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x51c5cc` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x51c5cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x51c5cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x51c5cc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x51c5cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x51c5cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x51c5cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x51c5cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x51c5cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x51c5cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x51c5cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x51c5cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x51c5cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x51c5cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x51c5cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x51c5cc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x51c5d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3289 | `0x51c5dc` | **COPY** | `(unique, 0x100012b6, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3290 | `0x51c5e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 3291 | `0x51c5e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x51c5e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100012b6, 4), (unique, 0x100012b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x51c5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x51c5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x51c5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x51c5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x51c5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x51c5e0` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x51c5f4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3324 | `0x51c5f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x51c5f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x51c5f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x51c5f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x51c5f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x51c5f4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x51c5f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x51c5f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x51c5f4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x51c5f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x51c5f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x51c5f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x51c5f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x51c5f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x51c5f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x51c5f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x51c5f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x51c5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x51c5f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x51c5f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x51c5f4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x51c604` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3355 | `0x51c604` | **CBRANCH** | `` | `(ram, 0x51cb70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3356 | `0x51c610` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001341, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3357 | `0x51c610` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3358 | `0x51c610` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3359 | `0x51c610` | **CAST** | `(unique, 0x10001341, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3360 | `0x51c618` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3361 | `0x51c618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3362 | `0x51c61c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3363 | `0x51c61c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3364 | `0x51c620` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3365 | `0x51c620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3366 | `0x51c620` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3367 | `0x51c624` | **CBRANCH** | `` | `(ram, 0x51cb70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3368 | `0x51c628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a14, 8)` | Load value from memory address |
| 3369 | `0x51c628` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x51c630` | **PTRADD** | `(unique, 0x10001345, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3371 | `0x51c630` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001345, 8)` | Type cast without changing bit representation |
| 3372 | `0x51c634` | **BRANCH** | `` | `(ram, 0x51cb74, 1)` | Unconditional jump to target address |
| 3373 | `0x51c640` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3374 | `0x51c640` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x51c640` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x51c640` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x51c640` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x51c640` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x51c640` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x51c640` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x51c640` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x51c640` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x51c640` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x51c640` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x51c640` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x51c640` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x51c640` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x51c640` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x51c640` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x51c640` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x51c640` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x51c640` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x51c640` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x51c640` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x51c640` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x51c640` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x51c640` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x51c640` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x51c640` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x51c640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x51c640` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x51c640` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x51c640` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x51c65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8)` | Load value from memory address |
| 3405 | `0x51c65c` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3406 | `0x51c664` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001311, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3407 | `0x51c664` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3408 | `0x51c664` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3409 | `0x51c664` | **CAST** | `(unique, 0x10001311, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3410 | `0x51c66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3411 | `0x51c66c` | **PTRADD** | `(unique, 0x10000f63, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3412 | `0x51c66c` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(unique, 0x10000f63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x51c66c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f6b, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3414 | `0x51c670` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000614, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3415 | `0x51c670` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3416 | `0x51c670` | **INT_AND** | `(unique, 0x10000614, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3417 | `0x51c67c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001315, 8)` | Load value from memory address |
| 3418 | `0x51c67c` | **PTRADD** | `(unique, 0x10000f83, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3419 | `0x51c67c` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3420 | `0x51c67c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f8b, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3421 | `0x51c67c` | **CAST** | `(unique, 0x10001315, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3422 | `0x51c680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 3423 | `0x51c680` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x51c680` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x51c680` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x51c680` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x51c680` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x51c680` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x51c680` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x51c680` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x51c680` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x51c680` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x51c680` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x51c680` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x51c680` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x51c680` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x51c680` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x51c680` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x51c680` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x51c680` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x51c680` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x51c680` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x51c680` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x51c680` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x51c680` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x51c680` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x51c680` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x51c680` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x51c680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x51c680` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x51c680` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x51c680` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x51c684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 3454 | `0x51c688` | **BRANCH** | `` | `(ram, 0x51c5e4, 1)` | Unconditional jump to target address |
| 3455 | `0x51c694` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3456 | `0x51c694` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x51c694` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x51c694` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x51c694` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x51c694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x51c694` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x51c694` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x51c694` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x51c694` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x51c694` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x51c694` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x51c694` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x51c694` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x51c694` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x51c694` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x51c694` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x51c694` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x51c694` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x51c694` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x51c694` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x51c694` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x51c694` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x51c694` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x51c694` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x51c694` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x51c694` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x51c694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x51c694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x51c694` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x51c694` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x51c6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a24, 8)` | Load value from memory address |
| 3487 | `0x51c6b0` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3488 | `0x51c6b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001305, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3489 | `0x51c6b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3490 | `0x51c6b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3491 | `0x51c6b8` | **CAST** | `(unique, 0x10001305, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3492 | `0x51c6c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3493 | `0x51c6c0` | **PTRADD** | `(unique, 0x10000fa3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3494 | `0x51c6c0` | **PTRSUB** | `(unique, 0x10000fab, 8)` | `(unique, 0x10000fa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3495 | `0x51c6c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fab, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3496 | `0x51c6c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000615, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3497 | `0x51c6c4` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3498 | `0x51c6c4` | **INT_AND** | `(unique, 0x10000615, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3499 | `0x51c6d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001309, 8)` | Load value from memory address |
| 3500 | `0x51c6d0` | **PTRADD** | `(unique, 0x10000fc3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3501 | `0x51c6d0` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x10000fc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3502 | `0x51c6d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000fcb, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3503 | `0x51c6d0` | **CAST** | `(unique, 0x10001309, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3504 | `0x51c6d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 3505 | `0x51c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x51c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x51c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x51c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x51c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x51c6d4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x51c6d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x51c6d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x51c6d4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x51c6d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x51c6d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x51c6d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x51c6d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x51c6d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x51c6d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x51c6d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x51c6d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x51c6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x51c6d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x51c6d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x51c6d4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x51c6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3536 | `0x51c6dc` | **BRANCH** | `` | `(ram, 0x51c5e4, 1)` | Unconditional jump to target address |
| 3537 | `0x51c6e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3538 | `0x51c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x51c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x51c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x51c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x51c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x51c6e8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x51c6e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x51c6e8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x51c6e8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x51c6e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x51c6e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x51c6e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x51c6e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x51c6e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x51c6e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x51c6e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x51c6e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x51c6e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x51c6e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x51c6e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x51c6e8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x51c704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8)` | Load value from memory address |
| 3569 | `0x51c704` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3570 | `0x51c70c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100012f9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3571 | `0x51c70c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3572 | `0x51c70c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3573 | `0x51c70c` | **CAST** | `(unique, 0x100012f9, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3574 | `0x51c714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3575 | `0x51c714` | **PTRADD** | `(unique, 0x10000fe3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3576 | `0x51c714` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000fe3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3577 | `0x51c714` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000feb, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3578 | `0x51c718` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000616, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3579 | `0x51c718` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3580 | `0x51c718` | **INT_AND** | `(unique, 0x10000616, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3581 | `0x51c724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100012fd, 8)` | Load value from memory address |
| 3582 | `0x51c724` | **PTRADD** | `(unique, 0x10001003, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3583 | `0x51c724` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0x10001003, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3584 | `0x51c724` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000100b, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3585 | `0x51c724` | **CAST** | `(unique, 0x100012fd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3586 | `0x51c728` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 3587 | `0x51c728` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x51c728` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x51c728` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x51c728` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x51c728` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x51c728` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x51c728` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x51c728` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x51c728` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x51c728` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x51c728` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x51c728` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x51c728` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x51c728` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x51c728` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x51c728` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x51c728` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x51c728` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x51c728` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x51c728` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x51c728` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x51c728` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x51c728` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x51c728` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x51c728` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x51c728` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x51c728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x51c728` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x51c728` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x51c728` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x51c72c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 3618 | `0x51c730` | **BRANCH** | `` | `(ram, 0x51c5e4, 1)` | Unconditional jump to target address |
| 3619 | `0x51c73c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3620 | `0x51c73c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x51c73c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x51c73c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x51c73c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x51c73c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x51c73c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x51c73c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x51c73c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x51c73c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x51c73c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x51c73c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x51c73c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x51c73c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x51c73c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x51c73c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x51c73c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x51c73c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x51c73c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x51c73c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x51c73c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x51c73c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x51c73c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x51c73c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x51c73c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x51c73c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x51c73c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x51c73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x51c73c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x51c73c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x51c73c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x51c74c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3651 | `0x51c74c` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3652 | `0x51c75c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100012e8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3653 | `0x51c75c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3654 | `0x51c75c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3655 | `0x51c75c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3656 | `0x51c75c` | **CAST** | `(unique, 0x100012e8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3657 | `0x51c760` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3658 | `0x51c760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3659 | `0x51c764` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3660 | `0x51c764` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3661 | `0x51c768` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3662 | `0x51c768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3663 | `0x51c768` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3664 | `0x51c76c` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3665 | `0x51c770` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a3c, 8)` | Load value from memory address |
| 3666 | `0x51c770` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3667 | `0x51c778` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3668 | `0x51c77c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3669 | `0x51c77c` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3670 | `0x51c788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012ec, 8)` | Load value from memory address |
| 3671 | `0x51c788` | **PTRADD** | `(unique, 0x1000102b, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3672 | `0x51c788` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(unique, 0x1000102b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3673 | `0x51c788` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001033, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3674 | `0x51c788` | **CAST** | `(unique, 0x100012ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3675 | `0x51c78c` | **INT_AND** | `(unique, 0x100012f8, 1)` | `(unique, 0x10000695, 1), (const, 0x1, 1)` | Bitwise AND |
| 3676 | `0x51c78c` | **SUBPIECE** | `(unique, 0x10000695, 1)` | `(unique, 0x10001286, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3677 | `0x51c78c` | **INT_RIGHT** | `(unique, 0x10001286, 4)` | `(unique, 0x100012f4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3678 | `0x51c78c` | **CAST** | `(unique, 0x100012f4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3679 | `0x51c78c` | **CAST** | `(unique, 0x81f00, 1)` | `(unique, 0x100012f8, 1)` | Type cast without changing bit representation |
| 3680 | `0x51c790` | **BRANCH** | `` | `(ram, 0x51cb00, 1)` | Unconditional jump to target address |
| 3681 | `0x51c794` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 3682 | `0x51c798` | **BRANCH** | `` | `(ram, 0x51c7a0, 1)` | Unconditional jump to target address |
| 3683 | `0x51c79c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3684 | `0x51c7a0` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x51c7a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 3686 | `0x51c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x51c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x51c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x51c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x51c7a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x51c7a4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x51c7a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x51c7a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x51c7a4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x51c7a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x51c7a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x51c7a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x51c7a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x51c7a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x51c7a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x51c7a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x51c7a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x51c7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x51c7a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x51c7a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x51c7a4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x51c7b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3717 | `0x51c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x51c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x51c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x51c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x51c7b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x51c7b4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x51c7b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x51c7b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x51c7b4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x51c7b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x51c7b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x51c7b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x51c7b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x51c7b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x51c7b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x51c7b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x51c7b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x51c7b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x51c7b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x51c7b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x51c7b4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x51c7c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3748 | `0x51c7c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb001ac, 4)` | Store value to memory address |
| 3749 | `0x51c7c8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x51c7c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x51c7c8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x51c7c8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x51c7c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x51c7c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x51c7c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x51c7c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x51c7c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x51c7c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x51c7c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x51c7c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x51c7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x51c7c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x51c7c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x51c7c8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x51c7cc` | **BRANCH** | `` | `(ram, 0x51cba4, 1)` | Unconditional jump to target address |
| 3775 | `0x51c7cc` | **COPY** | `(unique, 0x100012c2, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 3776 | `0x51c7d0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3777 | `0x51c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x51c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x51c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x51c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x51c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x51c7d0` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x51c7d4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x28400, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x51c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x51c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x51c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x51c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x51c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x51c7d4` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x51c7d8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 3837 | `0x51c7dc` | **BRANCH** | `` | `(ram, 0x51cb98, 1)` | Unconditional jump to target address |
| 3838 | `0x51c7e0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3839 | `0x51c7e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x51c7f0` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3841 | `0x51c7f0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000078c, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3842 | `0x51c7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001043, 8)` | Load value from memory address |
| 3843 | `0x51c7f4` | **PTRSUB** | `(unique, 0x10001043, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3844 | `0x51c7f8` | **LOAD** | `(unique, 0x100015fb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3845 | `0x51c7f8` | **PTRSUB** | `(unique, 0x100011f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3846 | `0x51c7f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011f6, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3847 | `0x51c7f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100015fb, 8)` | Type cast without changing bit representation |
| 3848 | `0x51c7fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3849 | `0x51c7fc` | **CBRANCH** | `` | `(ram, 0x51c8cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3850 | `0x51c800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3851 | `0x51c800` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3852 | `0x51c800` | **PTRSUB** | `(unique, 0x10001206, 8)` | `(unique, 0x1000104b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3853 | `0x51c800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001206, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x51c804` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001603, 1), (const, 0x7, 1)` | Bitwise AND |
| 3855 | `0x51c804` | **CAST** | `(unique, 0x10001603, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3856 | `0x51c808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 3857 | `0x51c80c` | **CBRANCH** | `` | `(ram, 0x51c8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3858 | `0x51c810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 3859 | `0x51c818` | **BRANCH** | `` | `(ram, 0x51c8d0, 1)` | Unconditional jump to target address |
| 3860 | `0x51c81c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3861 | `0x51c820` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x51c830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000105b, 8)` | Load value from memory address |
| 3863 | `0x51c830` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3864 | `0x51c830` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000794, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3865 | `0x51c830` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3866 | `0x51c834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3867 | `0x51c834` | **PTRSUB** | `(unique, 0x10001216, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3868 | `0x51c834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001216, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3869 | `0x51c838` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3870 | `0x51c838` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3871 | `0x51c83c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001226, 8)` | Load value from memory address |
| 3872 | `0x51c83c` | **PTRSUB** | `(unique, 0x10001226, 8)` | `(unique, 0x10001063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3873 | `0x51c83c` | **PTRSUB** | `(unique, 0x10001063, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3874 | `0x51c840` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 3875 | `0x51c844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 3876 | `0x51c848` | **CBRANCH** | `` | `(ram, 0x51c854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3877 | `0x51c84c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 3878 | `0x51c850` | **BRANCH** | `` | `(ram, 0x51c5e4, 1)` | Unconditional jump to target address |
| 3879 | `0x51c854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x51c854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x51c854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x51c854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x51c854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x51c854` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3885 | `0x51c854` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4), (ram, 0xcbb000, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4), (ram, 0xcbb004, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4), (ram, 0xcbb008, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3900 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4), (ram, 0xcbb010, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4), (ram, 0xcbb014, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x51c854` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x51c858` | **BRANCH** | `` | `(ram, 0x51cb00, 1)` | Unconditional jump to target address |
| 3911 | `0x51c85c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3912 | `0x51c864` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 3913 | `0x51c864` | **CBRANCH** | `` | `(ram, 0x51c910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3914 | `0x51c868` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x51c870` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000153f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3916 | `0x51c870` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3917 | `0x51c870` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3918 | `0x51c870` | **CAST** | `(unique, 0x1000153f, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3919 | `0x51c878` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3920 | `0x51c878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3921 | `0x51c87c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3922 | `0x51c87c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3923 | `0x51c880` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3924 | `0x51c880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3925 | `0x51c880` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3926 | `0x51c884` | **CBRANCH** | `` | `(ram, 0x51c910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3927 | `0x51c888` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8)` | Load value from memory address |
| 3928 | `0x51c888` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3929 | `0x51c890` | **PTRADD** | `(unique, 0x10001543, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3930 | `0x51c890` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001543, 8)` | Type cast without changing bit representation |
| 3931 | `0x51c894` | **BRANCH** | `` | `(ram, 0x51c914, 1)` | Unconditional jump to target address |
| 3932 | `0x51c898` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3933 | `0x51c89c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x51c8a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 3935 | `0x51c8a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x51c8a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x51c8a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x51c8a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x51c8a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x51c8a0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x51c8a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x51c8a0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x51c8a0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x51c8a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x51c8a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x51c8a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x51c8a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x51c8a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x51c8a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x51c8a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x51c8a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x51c8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x51c8a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x51c8a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x51c8a0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x51c8a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3966 | `0x51c8a4` | **CBRANCH** | `` | `(ram, 0x51c958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3967 | `0x51c8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3968 | `0x51c8b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)` | Direct function call |
| 3969 | `0x51c8b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x51c8b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x51c8b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x51c8b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x51c8b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x51c8b4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x51c8b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x51c8b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x51c8b4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x51c8b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x51c8b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x51c8b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x51c8b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x51c8b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x51c8b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x51c8b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x51c8b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x51c8b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x51c8b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x51c8b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x51c8b4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x51c8b8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4000 | `0x51c8b8` | **CBRANCH** | `` | `(ram, 0x51c958, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4001 | `0x51c8c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 4002 | `0x51c8c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x51c8c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x51c8c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x51c8c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x51c8c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x51c8c0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x51c8c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x51c8c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x51c8c0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x51c8c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x51c8c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x51c8c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x51c8c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x51c8c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x51c8c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x51c8c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x51c8c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x51c8c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x51c8c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x51c8c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x51c8c0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x51c8c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 4033 | `0x51c8c8` | **BRANCH** | `` | `(ram, 0x51c95c, 1)` | Unconditional jump to target address |
| 4034 | `0x51c8cc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4035 | `0x51c8d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 4036 | `0x51c8d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x51c8d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x51c8d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x51c8d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x51c8d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x51c8d0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x108, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x51c8d0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x51c8d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x51c8d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x51c8d0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x51c8d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x51c8d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x51c8d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x51c8d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x51c8d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x51c8d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x51c8d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x51c8d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x51c8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x51c8d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x51c8d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x51c8d0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x51c8d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4068 | `0x51c8d8` | **CBRANCH** | `` | `(ram, 0x51c904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4069 | `0x51c8dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000107b, 8)` | Load value from memory address |
| 4070 | `0x51c8dc` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4071 | `0x51c8e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 4072 | `0x51c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x51c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x51c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x51c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x51c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x51c8e0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x51c8e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x51c8e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x51c8e0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x51c8e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x51c8e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x51c8e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x51c8e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x51c8e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x51c8e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x51c8e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x51c8e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x51c8e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x51c8e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x51c8e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x51c8e0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x51c8e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 4103 | `0x51c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x51c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x51c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x51c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x51c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x51c8e8` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x51c8e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x51c8e8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x51c8e8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x51c8e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x51c8e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x51c8e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x51c8e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x51c8e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x51c8e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x51c8e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x51c8e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x51c8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x51c8e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x51c8e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x51c8e8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x51c8ec` | **CBRANCH** | `` | `(ram, 0x51c904, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4134 | `0x51c8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001083, 8)` | Load value from memory address |
| 4135 | `0x51c8f0` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4136 | `0x51c8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4137 | `0x51c8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 4138 | `0x51c8f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 4139 | `0x51c8fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4140 | `0x51c900` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000068b, 1)` | Conditional branch based on boolean condition |
| 4141 | `0x51c900` | **BOOL_AND** | `(unique, 0x1000068b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 4142 | `0x51c900` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4143 | `0x51c910` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4144 | `0x51c910` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x51c914` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x51c914` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x51c924` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x1000154b, 4)` | Direct copy/assignment of a value |
| 4148 | `0x51c924` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x1000154f, 4)` | Direct copy/assignment of a value |
| 4149 | `0x51c924` | **CAST** | `(unique, 0x1000154b, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4150 | `0x51c924` | **CAST** | `(unique, 0x1000154f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4151 | `0x51c92c` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x10001553, 4)` | Direct copy/assignment of a value |
| 4152 | `0x51c92c` | **PIECE** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006cc, 4), (unique, 0x100006c8, 4)` | Concatenate two values into a larger one |
| 4153 | `0x51c92c` | **PIECE** | `(unique, 0x100006c8, 12)` | `(unique, 0x100006d0, 4), (unique, 0x100006c8, 8)` | Concatenate two values into a larger one |
| 4154 | `0x51c92c` | **COPY** | `(unique, 0x100006d0, 4)` | `(unique, 0x1000155f, 4)` | Direct copy/assignment of a value |
| 4155 | `0x51c92c` | **COPY** | `(unique, 0x100006cc, 4)` | `(unique, 0x10001557, 4)` | Direct copy/assignment of a value |
| 4156 | `0x51c92c` | **COPY** | `(unique, 0x100006c8, 4)` | `(unique, 0x1000155b, 4)` | Direct copy/assignment of a value |
| 4157 | `0x51c92c` | **CAST** | `(unique, 0x10001553, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 4158 | `0x51c92c` | **CAST** | `(unique, 0x10001557, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4159 | `0x51c92c` | **CAST** | `(unique, 0x1000155b, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4160 | `0x51c92c` | **CAST** | `(unique, 0x1000155f, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 4161 | `0x51c938` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001563, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 4162 | `0x51c938` | **CAST** | `(unique, 0x10001563, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 4163 | `0x51c93c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 4164 | `0x51c950` | **CALL** | `` | `(ram, 0x32d870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 4165 | `0x51c950` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4166 | `0x51c950` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x51c950` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x48000, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x51c950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x51c950` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x51c950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x51c950` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x51c950` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x51c950` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x51c950` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x51c950` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x51c950` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x51c950` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x51c950` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x51c950` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x51c950` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x51c950` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x51c950` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x51c950` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x51c950` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x51c950` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x51c950` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x51c950` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x51c950` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x51c950` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x51c950` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x51c950` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x51c950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x51c950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x51c950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x51c950` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x51c954` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 4197 | `0x51c958` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4198 | `0x51c958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x51c958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x51c958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4201 | `0x51c958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4202 | `0x51c958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4203 | `0x51c958` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4204 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4205 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4206 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4207 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4208 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4209 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4220 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4221 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4222 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4223 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4224 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4225 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4226 | `0x51c958` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4227 | `0x51c95c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4228 | `0x51c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4229 | `0x51c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4230 | `0x51c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4231 | `0x51c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4232 | `0x51c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4233 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4242 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4243 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4246 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4247 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4248 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x51c95c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x51c960` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 4258 | `0x51c964` | **BRANCH** | `` | `(ram, 0x51cb98, 1)` | Unconditional jump to target address |
| 4259 | `0x51c968` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4260 | `0x51c96c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x51c970` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4098, 8)` | Direct function call |
| 4262 | `0x51c970` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x51c970` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x51c970` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x51c970` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x51c970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x51c970` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x51c970` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x51c970` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x51c970` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x51c970` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x51c970` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x51c970` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x51c970` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x51c970` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x51c970` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x51c970` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x51c970` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x51c970` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x51c970` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x51c970` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x51c970` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x51c970` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x51c970` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x51c970` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x51c970` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x51c970` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x51c970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x51c970` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x51c970` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x51c970` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x51c988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4293 | `0x51c988` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4294 | `0x51c988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a6c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4295 | `0x51c98c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x1000161c, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 4296 | `0x51c98c` | **CAST** | `(unique, 0x1000161c, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4297 | `0x51c990` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43340000, 4)` | Floating-point division |
| 4298 | `0x51c994` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4299 | `0x51c994` | **CBRANCH** | `` | `(ram, 0x51cc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4300 | `0x51c99c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4301 | `0x51c99c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4302 | `0x51c99c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4303 | `0x51c99c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4304 | `0x51c9a0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4305 | `0x51c9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4306 | `0x51c9a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10001620, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 4307 | `0x51c9a4` | **CAST** | `(unique, 0x10001620, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4308 | `0x51c9a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10001624, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 4309 | `0x51c9a8` | **CAST** | `(unique, 0x10001624, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4310 | `0x51c9ac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x43340000, 4)` | Floating-point division |
| 4311 | `0x51c9b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x43340000, 4)` | Floating-point division |
| 4312 | `0x51c9b4` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 4313 | `0x51c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x51c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x51c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x51c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x51c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x51c9b4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x51c9b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x51c9b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x51c9b4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x51c9b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x51c9b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x51c9b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x51c9b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x51c9b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x51c9b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x51c9b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x51c9b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x51c9b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x51c9b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x51c9b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x51c9b4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x103b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x51c9b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4344 | `0x51c9b8` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4345 | `0x51c9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a94, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4346 | `0x51c9bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4347 | `0x51c9bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4348 | `0x51c9bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4349 | `0x51c9bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4350 | `0x51c9c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4351 | `0x51c9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4352 | `0x51c9c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4353 | `0x51c9c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 4354 | `0x51c9cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 4355 | `0x51c9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4356 | `0x51c9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4357 | `0x51c9d0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x51c9d0` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x51c9d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x51c9d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x51c9d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x51c9d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x51c9d0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x51c9d0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x51c9d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x51c9d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x51c9d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x51c9d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x51c9d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x51c9d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x51c9d0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x51c9d0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x51c9d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4408 | `0x51c9d0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4409 | `0x51c9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4410 | `0x51c9d4` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x51c9d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x51c9d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x51c9d4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x51c9d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x51c9d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x51c9d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x51c9d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x51c9d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x51c9d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x51c9d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x51c9d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x51c9d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x51c9d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x51c9d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x51c9d4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x51c9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4436 | `0x51c9d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4437 | `0x51c9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4438 | `0x51c9e4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4439 | `0x51c9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4440 | `0x51c9e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x51c9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4442 | `0x51c9ec` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4443 | `0x51c9f0` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4444 | `0x51c9f8` | **LOAD** | `(unique, 0x10001492, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4445 | `0x51c9f8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x51c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x51c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x51c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x51c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x51c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4459 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4463 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4464 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4465 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4466 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4467 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4468 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4469 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4470 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4471 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4472 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4473 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4474 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4475 | `0x51c9f8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4476 | `0x51c9f8` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 4477 | `0x51c9f8` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(unique, 0x10000af4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4478 | `0x51c9f8` | **PTRSUB** | `(unique, 0x10001246, 8)` | `(unique, 0x1000109b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4479 | `0x51c9f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001246, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4480 | `0x51c9f8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001492, 8)` | Type cast without changing bit representation |
| 4481 | `0x51c9fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4482 | `0x51c9fc` | **CBRANCH** | `` | `(ram, 0x51ca20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4483 | `0x51ca04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40a8, 8)` | Direct function call |
| 4484 | `0x51ca04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x51ca04` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x51ca04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x51ca04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x51ca04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x51ca04` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x51ca04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x51ca04` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x51ca04` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x51ca04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x51ca04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x51ca04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x51ca04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x51ca04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x51ca04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x51ca04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x51ca04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x51ca04` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x51ca04` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x51ca04` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x51ca04` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x51ca04` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x51ca04` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x51ca04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x51ca04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x51ca04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x51ca04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x51ca04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x51ca04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x51ca04` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x51ca08` | **CBRANCH** | `` | `(ram, 0x51ca20, 1), (unique, 0x1000068f, 1)` | Conditional branch based on boolean condition |
| 4515 | `0x51ca08` | **BOOL_NEGATE** | `(unique, 0x1000068f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4516 | `0x51ca18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329cc0, 8), (register, 0x40a0, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 4517 | `0x51ca18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x51ca18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x51ca18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x51ca18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x51ca18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x51ca18` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x51ca18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x51ca18` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x51ca18` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x51ca18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x51ca18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x51ca18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x51ca18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x51ca18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x51ca18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x51ca18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x51ca18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x51ca18` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x51ca18` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x51ca18` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x51ca18` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x51ca18` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x51ca18` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x51ca18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x51ca18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x51ca18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x51ca18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x51ca18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x51ca18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x51ca18` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x51ca1c` | **CBRANCH** | `` | `(ram, 0x51ca30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4548 | `0x51ca20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 4549 | `0x51ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x51ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x51ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x51ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x51ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4562 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4574 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4576 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4577 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4578 | `0x51ca20` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4579 | `0x51ca24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 4580 | `0x51ca28` | **CBRANCH** | `` | `(ram, 0x51c9f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4581 | `0x51ca2c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4582 | `0x51ca3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4583 | `0x51ca44` | **INT_EQUAL** | `(unique, 0x1000069f, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4584 | `0x51ca44` | **CBRANCH** | `` | `(ram, 0x51c380, 1), (unique, 0x1000069f, 1)` | Conditional branch based on boolean condition |
| 4585 | `0x51ca44` | **MULTIEQUAL** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4586 | `0x51ca48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4587 | `0x51ca48` | **CBRANCH** | `` | `(ram, 0x51cba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4588 | `0x51ca48` | **COPY** | `(unique, 0x100006a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4589 | `0x51ca48` | **COPY** | `(unique, 0x100012cc, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 4590 | `0x51ca50` | **CALL** | `` | `(ram, 0x327e40, 8), (unique, 0x10000697, 8), (const, 0x0, 2)` | Direct function call |
| 4591 | `0x51ca50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x51ca50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x51ca50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x51ca50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x51ca50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x51ca50` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x51ca50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x51ca50` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x51ca50` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x51ca50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x51ca50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x51ca50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x51ca50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x51ca50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x51ca50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x51ca50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x51ca50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x51ca50` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x51ca50` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x51ca50` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x51ca50` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x51ca50` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x51ca50` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x51ca50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x51ca50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x51ca50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x51ca50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x51ca50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x51ca50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x51ca50` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x51ca54` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 4622 | `0x51ca58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4623 | `0x51ca5c` | **CALL** | `` | `(ram, 0x32a7e0, 8), (register, 0x4000, 8)` | Direct function call |
| 4624 | `0x51ca5c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x51ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x51ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x51ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x51ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x51ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x51ca5c` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x51ca5c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x51ca5c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x51ca5c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x51ca5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x51ca5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x51ca5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x51ca5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x51ca5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x51ca5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x51ca5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x51ca5c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x51ca5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x51ca5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x51ca5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x51ca5c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x51ca60` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 4656 | `0x51ca64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4657 | `0x51ca68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x51ca6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013c2, 8)` | Load value from memory address |
| 4659 | `0x51ca6c` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4660 | `0x51ca6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010ab, 8), (const, 0x730, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4661 | `0x51ca6c` | **CAST** | `(unique, 0x100013c2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4662 | `0x51ca70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4663 | `0x51ca74` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4664 | `0x51ca78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013ca, 8)` | Load value from memory address |
| 4665 | `0x51ca78` | **PTRSUB** | `(unique, 0x100010bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4666 | `0x51ca78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010bb, 8), (const, 0x750, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4667 | `0x51ca78` | **CAST** | `(unique, 0x100013ca, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4668 | `0x51ca7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4669 | `0x51ca80` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4670 | `0x51ca84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d2, 8)` | Load value from memory address |
| 4671 | `0x51ca84` | **PTRSUB** | `(unique, 0x100010cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4672 | `0x51ca84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010cb, 8), (const, 0x770, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4673 | `0x51ca84` | **CAST** | `(unique, 0x100013d2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4674 | `0x51ca88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4675 | `0x51ca8c` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4676 | `0x51ca90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013da, 8)` | Load value from memory address |
| 4677 | `0x51ca90` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4678 | `0x51ca90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010db, 8), (const, 0x790, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4679 | `0x51ca90` | **CAST** | `(unique, 0x100013da, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4680 | `0x51ca94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4681 | `0x51ca98` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4682 | `0x51ca9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013e2, 8)` | Load value from memory address |
| 4683 | `0x51ca9c` | **PTRSUB** | `(unique, 0x100010eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4684 | `0x51ca9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010eb, 8), (const, 0x7b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4685 | `0x51ca9c` | **CAST** | `(unique, 0x100013e2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4686 | `0x51caa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4687 | `0x51caa4` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4688 | `0x51caa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013ea, 8)` | Load value from memory address |
| 4689 | `0x51caa8` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4690 | `0x51caa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010fb, 8), (const, 0x7d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4691 | `0x51caa8` | **CAST** | `(unique, 0x100013ea, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4692 | `0x51caac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4693 | `0x51cab0` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4694 | `0x51cab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013f2, 8)` | Load value from memory address |
| 4695 | `0x51cab4` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4696 | `0x51cab4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000110b, 8), (const, 0x7f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4697 | `0x51cab4` | **CAST** | `(unique, 0x100013f2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4698 | `0x51cab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4699 | `0x51cabc` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4700 | `0x51cac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013fa, 8)` | Load value from memory address |
| 4701 | `0x51cac0` | **PTRSUB** | `(unique, 0x1000111b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4702 | `0x51cac0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000111b, 8), (const, 0x810, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4703 | `0x51cac0` | **CAST** | `(unique, 0x100013fa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4704 | `0x51cac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4705 | `0x51cac8` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4706 | `0x51cacc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001402, 8)` | Load value from memory address |
| 4707 | `0x51cacc` | **PTRSUB** | `(unique, 0x1000112b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4708 | `0x51cacc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000112b, 8), (const, 0x830, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4709 | `0x51cacc` | **CAST** | `(unique, 0x10001402, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4710 | `0x51cad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4711 | `0x51cad4` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4712 | `0x51cad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000140a, 8)` | Load value from memory address |
| 4713 | `0x51cad8` | **PTRSUB** | `(unique, 0x1000113b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4714 | `0x51cad8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000113b, 8), (const, 0x850, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4715 | `0x51cad8` | **CAST** | `(unique, 0x1000140a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4716 | `0x51cadc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4717 | `0x51cae0` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4718 | `0x51cae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001412, 8)` | Load value from memory address |
| 4719 | `0x51cae4` | **PTRSUB** | `(unique, 0x1000114b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4720 | `0x51cae4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000114b, 8), (const, 0x870, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4721 | `0x51cae4` | **CAST** | `(unique, 0x10001412, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4722 | `0x51cae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4723 | `0x51caec` | **CBRANCH** | `` | `(ram, 0x51cafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4724 | `0x51caf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000141a, 8)` | Load value from memory address |
| 4725 | `0x51caf0` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4726 | `0x51caf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000115b, 8), (const, 0x890, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4727 | `0x51caf0` | **CAST** | `(unique, 0x1000141a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4728 | `0x51caf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 4729 | `0x51caf8` | **CBRANCH** | `` | `(ram, 0x51ccc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4730 | `0x51cafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4731 | `0x51cafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4732 | `0x51cafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4733 | `0x51cafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4734 | `0x51cafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4735 | `0x51cafc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4736 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4737 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4738 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4739 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4740 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4741 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4742 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4743 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4744 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4745 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4746 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4747 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4748 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4), (ram, 0xcbb000, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4749 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4), (ram, 0xcbb004, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4750 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4), (ram, 0xcbb008, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4751 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4752 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4), (ram, 0xcbb010, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4753 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4), (ram, 0xcbb014, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4754 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4755 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4756 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4757 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4758 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x51cafc` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x51cb04` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 4762 | `0x51cb04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x51cb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4764 | `0x51cb04` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x51cb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x51cb04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x51cb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x51cb04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x51cb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4770 | `0x51cb04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x51cb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4772 | `0x51cb04` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x81f00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 4773 | `0x51cb04` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4775 | `0x51cb04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x51cb04` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x51cb04` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4781 | `0x51cb04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4783 | `0x51cb04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4785 | `0x51cb04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4787 | `0x51cb04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4789 | `0x51cb04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4791 | `0x51cb04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4793 | `0x51cb04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x51cb04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4797 | `0x51cb04` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4), (ram, 0xcbb000, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4799 | `0x51cb04` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4), (ram, 0xcbb004, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4801 | `0x51cb04` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4), (ram, 0xcbb008, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4803 | `0x51cb04` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4805 | `0x51cb04` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4), (ram, 0xcbb010, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4807 | `0x51cb04` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4), (ram, 0xcbb014, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4809 | `0x51cb04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4811 | `0x51cb04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4813 | `0x51cb04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x51cb04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x51cb04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4819 | `0x51cb04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4821 | `0x51cb04` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x51cb04` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4823 | `0x51cb08` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 4824 | `0x51cb0c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4825 | `0x51cb10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001389, 8)` | Load value from memory address |
| 4826 | `0x51cb10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4827 | `0x51cb10` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4828 | `0x51cb10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000116b, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4829 | `0x51cb10` | **CAST** | `(unique, 0x10001389, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4830 | `0x51cb18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 4831 | `0x51cb1c` | **CBRANCH** | `` | `(ram, 0x51cbd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4832 | `0x51cb20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 4833 | `0x51cb24` | **CBRANCH** | `` | `(ram, 0x51cc68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4834 | `0x51cb28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4835 | `0x51cb28` | **PTRSUB** | `(unique, 0x1000117b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4836 | `0x51cb28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000117b, 8), (const, 0x84c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4837 | `0x51cb2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4838 | `0x51cb2c` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4839 | `0x51cb2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000118b, 8), (const, 0x84d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4840 | `0x51cb30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4841 | `0x51cb38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4842 | `0x51cb40` | **BOOL_OR** | `(unique, 0x1000061f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 4843 | `0x51cb44` | **BRANCH** | `` | `(ram, 0x51cb00, 1)` | Unconditional jump to target address |
| 4844 | `0x51cb48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4845 | `0x51cb4c` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10001365, 4)` | Direct copy/assignment of a value |
| 4846 | `0x51cb4c` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10001369, 4)` | Direct copy/assignment of a value |
| 4847 | `0x51cb4c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4848 | `0x51cb4c` | **CAST** | `(unique, 0x10001365, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4849 | `0x51cb4c` | **CAST** | `(unique, 0x10001369, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4850 | `0x51cb50` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x1000136d, 4)` | Direct copy/assignment of a value |
| 4851 | `0x51cb50` | **CAST** | `(unique, 0x1000136d, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4852 | `0x51cb68` | **CALL** | `` | `(ram, 0x31b100, 8), (register, 0x4000, 8), (unique, 0x10001371, 4), (...` | Direct function call |
| 4853 | `0x51cb68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x51cb68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x48000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x51cb68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x51cb68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x51cb68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x51cb68` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x51cb68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x51cb68` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x51cb68` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x51cb68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x51cb68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x51cb68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x51cb68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x51cb68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x51cb68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x51cb68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x51cb68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x51cb68` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x51cb68` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x51cb68` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x51cb68` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x51cb68` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x51cb68` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x51cb68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x51cb68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x51cb68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x51cb68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x51cb68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x51cb68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x51cb68` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x51cb68` | **CAST** | `(unique, 0x10001371, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4884 | `0x51cb68` | **CAST** | `(unique, 0x10001375, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4885 | `0x51cb68` | **CAST** | `(unique, 0x10001379, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4886 | `0x51cb68` | **CAST** | `(unique, 0x1000137d, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 4887 | `0x51cb68` | **CAST** | `(unique, 0x10001381, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 4888 | `0x51cb6c` | **BRANCH** | `` | `(ram, 0x51cba0, 1)` | Unconditional jump to target address |
| 4889 | `0x51cb70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4890 | `0x51cb74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4891 | `0x51cb74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4892 | `0x51cb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 4893 | `0x51cb7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 4894 | `0x51cb80` | **CALL** | `` | `(ram, 0x320500, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 4895 | `0x51cb80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x51cb80` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x51cb80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x51cb80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x51cb80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x51cb80` | **INDIRECT** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x51cb80` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x51cb80` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x51cb80` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x51cb80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x51cb80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x51cb80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x51cb80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x51cb80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x51cb80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x51cb80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x51cb80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x51cb80` | **INDIRECT** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x51cb80` | **INDIRECT** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x51cb80` | **INDIRECT** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x51cb80` | **INDIRECT** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x51cb80` | **INDIRECT** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x51cb80` | **INDIRECT** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x51cb80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x51cb80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x51cb80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x51cb80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x51cb80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x51cb80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x51cb80` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x51cb8c` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x1000134d, 4)` | Direct copy/assignment of a value |
| 4926 | `0x51cb8c` | **COPY** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001351, 4)` | Direct copy/assignment of a value |
| 4927 | `0x51cb8c` | **CAST** | `(unique, 0x1000134d, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 4928 | `0x51cb8c` | **CAST** | `(unique, 0x10001351, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 4929 | `0x51cb90` | **COPY** | `(ram, 0xb001b4, 4)` | `(unique, 0x10001355, 4)` | Direct copy/assignment of a value |
| 4930 | `0x51cb90` | **CAST** | `(unique, 0x10001355, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 4931 | `0x51cb94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4932 | `0x51cb94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4933 | `0x51cb94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4934 | `0x51cb94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4935 | `0x51cb94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4048, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 4936 | `0x51cb94` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 4937 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4938 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4939 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4940 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4941 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (register, 0x5000, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4942 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (register, 0x5020, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4943 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (register, 0x5040, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4944 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4945 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4946 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4947 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4948 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4949 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcbb000, 4)` | `(ram, 0xcbb000, 4), (ram, 0xcbb000, 4), (ram, 0xcbb000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4950 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcbb004, 4)` | `(ram, 0xcbb004, 4), (ram, 0xcbb004, 4), (ram, 0xcbb004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4951 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcbb008, 4)` | `(ram, 0xcbb008, 4), (ram, 0xcbb008, 4), (ram, 0xcbb008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4952 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcbb00c, 4)` | `(ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4), (ram, 0xcbb00c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4953 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcbb010, 4)` | `(ram, 0xcbb010, 4), (ram, 0xcbb010, 4), (ram, 0xcbb010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4954 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcbb014, 4)` | `(ram, 0xcbb014, 4), (ram, 0xcbb014, 4), (ram, 0xcbb014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4955 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4956 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4957 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4958 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4959 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4960 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4961 | `0x51cb94` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4962 | `0x51cb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4963 | `0x51cb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4964 | `0x51cb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4965 | `0x51cb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4966 | `0x51cb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4967 | `0x51cb98` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4968 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0x986236, 2)` | `(ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x986236, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4969 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4970 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (register, 0x4040, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (register, 0x4048, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4976 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4978 | `0x51cb98` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |

---

[Next part →](CRunningScript_ProcessCommands1100To1199_0x51b730_2.md)