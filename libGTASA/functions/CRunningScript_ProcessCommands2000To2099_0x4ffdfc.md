_Part 1 of 4_ | [Next part](CRunningScript_ProcessCommands2000To2099_0x4ffdfc_2.md)

---

# Function: `ProcessCommands2000To2099`

> **Qualified Name:** `CRunningScript::ProcessCommands2000To2099`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ffdfc` |
| **Signature** | `Int8 ProcessCommands2000To2099(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2034 |
| **Body Range** | `0x4ffdfc` .. `0x501dc3` |

## Function Metadata

**Comment:**

script11.cpp:871
DWARF DIE: 643597
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands2000To2099(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ffdfc
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands2000To2099(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: AddNewStreamedScriptBrainForCodeUse @ 0x32c7c0 | CScriptsForBrains
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: IsObjectInCdImage @ 0x3246e0 | CStreaming
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RemoveOilInArea @ 0x3312a0 | CShadows
 * CALLEE: SetBlipFriendly @ 0x31f690 | CRadar
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: GetPedTypeAcquaintances @ 0x32d580 | CPedType
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: GetLevelFromPosition @ 0x330ee0 | CTheZones
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: UpdatePos @ 0x3303e0 | CCheckpoints
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: CorrectAspect @ 0x3235b0 | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: StorageType * | StorageType
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexPartnerGreet * | CTaskComplexPartnerGreet
 * TYPE: CPad * | CPad
 * TYPE: float * | float
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 * TYPE: Int32 * | Int32
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */
/* script11.cpp:871
   DWARF DIE: 643597
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands2000To2099(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands2000To2099(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  CSimpleTransform *pCVar2;
  int8 iVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  CVector vecOffset;
  Int32 IVar7;
  Int32 IVar8;
  Int32 IVar9;
  bool bVar10;
  Int8 IVar11;
  Bool8 BVar12;
  uint32 uVar13;
  uint32 uVar14;
  eVehicleAppearance eVar15;
  int32 iVar16;
  uint uVar17;
  int iVar18;
  Int32 IVar19;
  Int32 *pIVar20;
  Int32 *pIVar21;
  float *pfVar22;
  float *pfVar23;
  CTaskSimpleSwim *pCVar24;
  CTaskComplexGoToPointAndStandStill *this_00;
  CTaskSimpleSlideToCoord *this_01;
  CTask *pCVar25;
  CTaskComplexPartnerGreet *pCVar26;
  CPad *pCVar27;
  CVehicle *pCVar28;
  CDecisionMakerTypes *pCVar29;
  Int16 Number;
  CVehicle *pTargetVehicle;
  Int32 IVar30;
  UInt32 UVar31;
  CMatrix *pCVar32;
  StorageType *pauVar33;
  StorageType *pauVar34;
  StorageType *pauVar35;
  CColModel *pCVar36;
  StorageType *pauVar37;
  Int16 *pIVar38;
  ulong uVar39;
  ulong uVar40;
  long lVar41;
  CPhysical *pCVar42;
  CEntity *pCVar43;
  CObject *pObject1;
  RwReal *pRVar44;
  long lVar45;
  CPed *pCVar46;
  CObject *pObject2;
  RwReal *pRVar47;
  CPed *pPartner;
  uint uVar48;
  Int32 IVar49;
  uint uVar50;
  float fVar52;
  undefined1[16] auVar53 [16];
  float fVar51;
  undefined1[16] auVar54 [16];
  undefined1[16] auVar55 [16];
  uint uVar56;
  float MinY;
  undefined1[16] auVar57 [16];
  RwReal RVar58;
  float MinZ;
  float fVar59;
  float fVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  CVector vecForce;
  CVector CVar64;
  CVector local_110;
  CVector local_100;
  CVector local_f0;
  CBoundBox local_e0;
  RwV3d local_c8;
  ulonglong local_b8;
  RwReal local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  Char aCStack_a0 [12];
  Char aCStack_94 [12];
  long local_88;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_breg31(sp): +124]
                       Unresolved local var: Char[10] ScriptBrainName@[DW_OP_breg31(sp): +112]
                       Unresolved local var: Char[18] LongTextLabel@[DW_OP_breg31(sp): +48]
                       Unresolved local var: Char[24] AnimName@[DW_OP_breg31(sp): +88]
                       Unresolved local var: Char[16] AnimGroupName@[DW_OP_breg31(sp): +72]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: float XComponent@[???]
                       Unresolved local var: float YComponent@[???]
                       Unresolved local var: float ZComponent@[???]
                       Unresolved local var: CVector VelocityVector@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 TotalKills@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: Int32 temp_int@[???]
                       Unresolved local var: float fraction@[???]
                       Unresolved local var: Int32 fraction_int@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CVehicle * pSecondVehicle@[???]
                       Unresolved local var: CPed * pSecondPed@[???]
                       Unresolved local var: CTask * pTask2@[???]
                       Unresolved local var: CObject * pSecondObj@[???]
                       Unresolved local var: Int32 TempID@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: CRGBA tempRGBA@[???] */
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  IVar11 = '\0';
  switch(CurrCommand) {
  case 2000:
    ScriptParams[0] = (Int32)CClock::CurrentDay;
    goto LAB_00501b38;
  case 0x7d1:
  case 0x7d2:
  case 0x7d4:
  case 0x7dc:
  case 0x7e2:
  case 0x7e3:
  case 0x7e9:
  case 0x7ea:
  case 0x7eb:
  case 0x7ec:
  case 0x7ed:
  case 0x7f4:
  case 0x805:
  case 0x807:
  case 0x808:
  case 0x809:
  case 0x80c:
  case 0x80d:
  case 0x80f:
  case 0x813:
  case 0x81b:
  case 0x821:
  case 0x824:
  case 0x832:
    goto switchD_004ffe54_caseD_7d1;
  case 0x7d3:
    CollectParameters(this,1);
    pIVar38 = &CTheScripts::StreamedScripts.ScriptStructures[0].IndexUsedByScriptFile;
    lVar45 = 0;
    do {
                    /* Begin: inline Int16 GetProperIndexFromIndexUsedByScript(CStreamedScripts *
                       this, Int16 IndexFromScriptFile)
                       Unresolved local var: Int16 streamed_index@[???] */
      if ((uint)(ushort)*pIVar38 == (ScriptParams[0] & 0xffffU)) goto LAB_004ffeb0;
      pIVar38 = pIVar38 + 0x14;
      bVar10 = lVar45 < 0x51;
      lVar45 = lVar45 + 1;
    } while (bVar10);
    lVar45 = 0xffffffff;
LAB_004ffeb0:
    ScriptParams[0] = (Int32)(short)lVar45;
    ReadTextLabelFromScript(this,aCStack_a0,'\b');
    CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse
              (&CTheScripts::ScriptsForBrains,(Int16)ScriptParams[0],aCStack_a0,'\x03');
    break;
  case 0x7d5:
    CollectParameters(this,7);
    IVar9 = ScriptParams[6];
    IVar49 = ScriptParams[5];
    IVar8 = ScriptParams[4];
    IVar30 = ScriptParams[3];
    IVar7 = ScriptParams[2];
    IVar19 = ScriptParams[1];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    fVar52 = (float)ScriptParams[1];
    fVar51 = (float)ScriptParams[2];
    fVar59 = (float)ScriptParams[3];
    pCVar42 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    CVar64 = Multiply3x3((pCVar42->super_CEntity).super_CPlaceable.m_pMat,&pCVar42->m_vecCOM);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_f0.super_RwV3d.x = CVar64.super_RwV3d.x + (float)IVar8;
    local_f0.super_RwV3d.y = CVar64.super_RwV3d.y + (float)IVar49;
    local_f0.super_RwV3d.z = CVar64.super_RwV3d.z + (float)IVar9;
    local_100.super_RwV3d.x = fVar52;
    local_100.super_RwV3d.y = fVar51;
    local_100.super_RwV3d.z = fVar59;
    CVector::Normalise(&local_100);
    fVar51 = pCVar42->m_fMass;
    CVar64 = Multiply3x3((pCVar42->super_CEntity).super_CPlaceable.m_pMat,&pCVar42->m_vecCOM);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_b0 = local_f0.super_RwV3d.z - CVar64.super_RwV3d.z;
    local_b8._4_4_ = local_f0.super_RwV3d.y - CVar64.super_RwV3d.y;
    local_b8._0_4_ = (RwRGBA)(RwRGBA)(local_f0.super_RwV3d.x - CVar64.super_RwV3d.x);
    CVar64 = CrossProduct((CVector *)&local_b8,&local_100);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    vecOffset.super_RwV3d.y = local_f0.super_RwV3d.y;
    vecOffset.super_RwV3d.x = local_f0.super_RwV3d.x;
    vecOffset.super_RwV3d.z = local_f0.super_RwV3d.z;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar51 = 1.0 / (1.0 / fVar51 +
                   (CVar64.super_RwV3d.y * CVar64.super_RwV3d.y +
                    CVar64.super_RwV3d.x * CVar64.super_RwV3d.x +
                   CVar64.super_RwV3d.z * CVar64.super_RwV3d.z) / pCVar42->m_fTurnMass);
    vecForce.super_RwV3d.x = fVar51 * (float)IVar19;
    vecForce.super_RwV3d.y = fVar51 * (float)IVar7;
    vecForce.super_RwV3d.z = fVar51 * (float)IVar30;
    CPhysical::ApplyForce(pCVar42,vecForce,vecOffset,true);
    break;
  case 0x7d6:
    pIVar20 = GetPointerToScriptVariable(this,'\x01');
    pIVar21 = GetPointerToScriptVariable(this,'\x02');
    bVar10 = *pIVar21 == *pIVar20;
    goto LAB_00501740;
  case 0x7d7:
    pfVar22 = (float *)GetPointerToScriptVariable(this,'\x01');
    pfVar23 = (float *)GetPointerToScriptVariable(this,'\x02');
    bVar10 = *pfVar23 == *pfVar22;
    goto LAB_00501740;
  default:
    IVar11 = -1;
    goto switchD_004ffe54_caseD_7d1;
  case 0x7da:
    CollectParameters(this,4);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    pCVar42 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    fVar51 = (pCVar42->m_vecTurnSpeed).super_RwV3d.x;
    pRVar47 = &(pCVar42->m_vecTurnSpeed).super_RwV3d.y;
    fVar59 = *pRVar47;
    pRVar44 = &(pCVar42->m_vecTurnSpeed).super_RwV3d.z;
    fVar52 = *pRVar44;
    local_110.super_RwV3d.x = (float)ScriptParams[1] / 50.0;
    local_110.super_RwV3d.y = (float)ScriptParams[2] / 50.0;
    local_110.super_RwV3d.z = (float)ScriptParams[3] / 50.0;
    CVar64 = Multiply3x3((pCVar42->super_CEntity).super_CPlaceable.m_pMat,&local_110);
    local_110.super_RwV3d.z = CVar64.super_RwV3d.z;
    local_110.super_RwV3d.y = CVar64.super_RwV3d.y;
    local_110.super_RwV3d.x = CVar64.super_RwV3d.x;
    fVar51 = fVar51 + local_110.super_RwV3d.x;
    fVar59 = fVar59 + local_110.super_RwV3d.y;
    fVar52 = fVar52 + local_110.super_RwV3d.z;
    if ((*(byte *)&(pCVar42->super_CEntity).m_nFlags >> 2 & 1) != 0) {
      (*(pCVar42->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pCVar42,0);
      CPhysical::AddToMovingList(pCVar42);
    }
    IVar11 = '\0';
                    /* Begin: inline void SetTurnSpeed(CPhysical * this, CVector * vecTurnSpeed) */
    (pCVar42->m_vecTurnSpeed).super_RwV3d.x = fVar51;
    *pRVar47 = fVar59;
    *pRVar44 = fVar52;
    goto switchD_004ffe54_caseD_7d1;
  case 0x7db:
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar42 = (CPhysical *)0x0;
    }
    else {
      pCVar42 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
                    /* Begin: inline float GetTimeStep(void) */
    local_110.super_RwV3d.x = (float)ScriptParams[1] * CTimer::ms_fTimeStep;
    local_110.super_RwV3d.y = (float)ScriptParams[2] * CTimer::ms_fTimeStep;
    local_110.super_RwV3d.z = (float)ScriptParams[3] * CTimer::ms_fTimeStep;
    CVar64 = Multiply3x3((pCVar42->super_CEntity).super_CPlaceable.m_pMat,&local_110);
    local_110.super_RwV3d.z = CVar64.super_RwV3d.z;
    local_110.super_RwV3d.y = CVar64.super_RwV3d.y;
    local_110.super_RwV3d.x = CVar64.super_RwV3d.x;
    if ((*(byte *)&(pCVar42->super_CEntity).m_nFlags >> 2 & 1) != 0) {
      (*(pCVar42->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pCVar42,0);
      CPhysical::AddToMovingList(pCVar42);
    }
    IVar11 = '\0';
                    /* Begin: inline void SetTurnSpeed(CPhysical * this, float x, float y, float z)
                        */
    (pCVar42->m_vecTurnSpeed).super_RwV3d.x = local_110.super_RwV3d.x / 50.0;
    (pCVar42->m_vecTurnSpeed).super_RwV3d.y = local_110.super_RwV3d.y / 50.0;
    (pCVar42->m_vecTurnSpeed).super_RwV3d.z = local_110.super_RwV3d.z / 50.0;
    goto switchD_004ffe54_caseD_7d1;
  case 0x7dd:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar11 = '\0';
    CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x8dd] = (uint8)ScriptParams[1];
    goto switchD_004ffe54_caseD_7d1;
  case 0x7de:
    CollectParameters(this,1);
    iVar16 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar16 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
    bVar10 = CStreaming::IsObjectInCdImage(iVar16);
    goto LAB_00501740;
  case 0x7df:
    CollectParameters(this,4);
    uVar17 = ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[2]) {
      uVar17 = ScriptParams[2];
    }
    uVar50 = NEON_fminnm(ScriptParams[0],ScriptParams[2]);
    uVar48 = ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[3]) {
      uVar48 = ScriptParams[3];
    }
    uVar56 = NEON_fminnm(ScriptParams[1],ScriptParams[3]);
    CShadows::RemoveOilInArea
              ((float)(float16)ZEXT416(uVar50),(float)(float16)ZEXT416(uVar17),
               (float)(float16)ZEXT416(uVar56),(float)(float16)ZEXT416(uVar48));
    break;
  case 0x7e0:
    CollectParameters(this,2);
    CRadar::SetBlipFriendly(ScriptParams[0],(Bool8)ScriptParams[1]);
    break;
  case 0x7e1:
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???] */
    CollectParameters(this,4);
    IVar19 = ScriptParams[0];
    local_b8._4_4_ = (RwReal)ScriptParams[2];
    local_b8._0_4_ = (RwRGBA)(RwRGBA)ScriptParams[1];
    local_b0 = (RwReal)ScriptParams[3];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((ScriptParams[0] != -1) && (-1 < ScriptParams[0])) &&
       ((uVar17 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pPedPool->m_aFlags[uVar17] == (ScriptParams[0] & 0xffU) &&
        (pauVar33 = CPools::ms_pPedPool->m_aStorage, pauVar33 + uVar17 != (StorageType *)0x0)))) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
      pCVar24 = CPedIntelligence::GetTaskSwim(*(CPedIntelligence **)(pauVar33[uVar17] + 0x538));
      if (pCVar24 != (CTaskSimpleSwim *)0x0) {
        pCVar24 = CPedIntelligence::GetTaskSwim(*(CPedIntelligence **)(pauVar33[uVar17] + 0x538));
                    /* Begin: inline void SetTargetPos(CTaskSimpleSwim * this, CVector * vecTarget)
                        */
        (pCVar24->m_vecTargetPos).super_RwV3d.z = local_b0;
        (pCVar24->m_vecTargetPos).super_RwV3d.x = (RwReal)local_b8._0_4_;
        (pCVar24->m_vecTargetPos).super_RwV3d.y = local_b8._4_4_;
        break;
      }
    }
    pCVar26 = CTask::operator_new(0x80);
    CTaskSimpleSwim::CTaskSimpleSwim((CTaskSimpleSwim *)pCVar26,(CVector *)&local_b8,(CPed *)0x0);
    iVar16 = 0x7e1;
    goto LAB_00501d00;
  case 0x7e4:
                    /* Begin: lexical_block_18
                       Unresolved local var: CColModel * ColMod@[???] */
    CollectParameters(this,1);
    if (ScriptParams[0] < 0) {
      ScriptParams[0] = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    Number = 6;
    pCVar36 = CModelInfo::ms_modelInfoPtrs[ScriptParams[0]]->m_pColModel;
    uVar5 = (pCVar36->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    uVar6 = (pCVar36->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    uVar63 = *(undefined8 *)&(pCVar36->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    ScriptParams[4] = (Int32)(pCVar36->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    ScriptParams[5] = (Int32)(pCVar36->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    ScriptParams[2] = (Int32)uVar63;
    ScriptParams[3] = (Int32)((ulong)uVar63 >> 0x20);
    ScriptParams[0] = uVar5;
    ScriptParams[1] = uVar6;
    goto LAB_00501b3c;
  case 0x7e5:
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: int iDecisionMakerIndex@[???]
                       Unresolved local var: int iCopy@[???] */
    CollectParameters(this,1);
    if (ScriptParams[0] == -1) {
      iVar16 = -1;
    }
    else {
      iVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\a');
    }
    IVar19 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar19,'\a');
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
    if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
      pCVar29 = operator_new(0xf1c0);
      CDecisionMakerTypes::CDecisionMakerTypes(pCVar29);
      CDecisionMakerTypes::m_pPedDecisionTypes = pCVar29;
    }
    BVar12 = this->IsThisAMissionScript;
    iVar18 = 0;
    goto LAB_00501bec;
  case 0x7e6:
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: int iDecisionMakerIndex@[???]
                       Unresolved local var: int iCopy@[???] */
    CollectParameters(this,1);
    if (ScriptParams[0] == -1) {
      iVar16 = -1;
    }
    else {
      iVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\a');
    }
    IVar19 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar19,'\a');
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
    if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
      pCVar29 = operator_new(0xf1c0);
      CDecisionMakerTypes::CDecisionMakerTypes(pCVar29);
      CDecisionMakerTypes::m_pPedDecisionTypes = pCVar29;
    }
    BVar12 = this->IsThisAMissionScript;
    iVar18 = 1;
LAB_00501bec:
    iVar18 = CDecisionMakerTypes::CopyDecisionMaker
                       (CDecisionMakerTypes::m_pPedDecisionTypes,iVar16,iVar18,BVar12);
    ScriptParams[0] = CTheScripts::GetNewUniqueScriptThingIndex(iVar18,'\a');
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\t');
    }
    break;
  case 0x7e7:
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iMode@[???]
                       Unresolved local var: int iDesiredCarModel@[???]
                       Unresolved local var: float fCruiseSpeed@[???]
                       Unresolved local var: int iDrivingStyle@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
    CollectParameters(this,6);
    IVar8 = ScriptParams[5];
    IVar30 = ScriptParams[3];
    IVar7 = ScriptParams[2];
    IVar19 = ScriptParams[0];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar28 = (CVehicle *)0x0;
    }
    else {
      pCVar28 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (ScriptParams[4] == 0) {
      IVar49 = -1;
    }
    else {
      IVar49 = ScriptParams[4];
      if (ScriptParams[4] == 1) {
        IVar49 = 0x19f;
      }
    }
    pCVar26 = CTask::operator_new(0x40);
    CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute
              ((CTaskComplexDrivePointRoute *)pCVar26,pCVar28,
               &CTaskComplexFollowPointRoute::ms_pointRoute,(float)IVar7,IVar30,IVar49,-1.0,IVar8);
    iVar16 = 0x7e7;
    goto LAB_00501d00;
  case 0x7e8:
                    /* Begin: lexical_block_22
                       Unresolved local var: int iRelationshipType@[???]
                       Unresolved local var: int iPedType@[???]
                       Unresolved local var: int iAcquaintancePedType@[???]
                       Unresolved local var: uint32 nFlags@[???] */
    CollectParameters(this,3);
    IVar19 = ScriptParams[2];
    uVar13 = CPedType::GetPedTypeAcquaintances(ScriptParams[0],ScriptParams[1]);
    uVar14 = CPedType::GetPedFlag(IVar19);
    bVar10 = (uVar14 & uVar13) != 0;
    goto LAB_00501740;
  case 0x7ee:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar11 = '\0';
    uVar39 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568);
    uVar40 = uVar39 | 0x10000000000;
    if (ScriptParams[1] == 0) {
      uVar40 = uVar39 & 0xfffffeffffffffff;
    }
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568) = uVar40;
    goto switchD_004ffe54_caseD_7d1;
  case 0x7ef:
                    /* Begin: lexical_block_25
                       Unresolved local var: CVector tempVec@[???] */
    CollectParameters(this,3);
    local_b8._4_4_ = (RwReal)ScriptParams[1];
    local_b8._0_4_ = (RwRGBA)(RwRGBA)ScriptParams[0];
    local_b0 = (RwReal)ScriptParams[2];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    ScriptParams[0] = CTheZones::GetLevelFromPosition((CVector *)&local_b8);
    goto LAB_00501b38;
  case 0x7f0:
                    /* Begin: lexical_block_26
                       Unresolved local var: CObjectPool * ObjPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CObject * pObject@[???] */
    CollectParameters(this,5);
    IVar7 = ScriptParams[1];
    IVar19 = ScriptParams[0];
    local_f0.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_f0.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_f0.super_RwV3d.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_f0.super_RwV3d.z =
           CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    iVar16 = ScriptParams[4];
    if (ScriptParams[4] < 0) {
      iVar16 = CTheScripts::UsedObjectArray[-ScriptParams[4]].Index;
    }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
    iVar18 = CPools::ms_pObjectPool->m_nSize;
    if (iVar18 != 0) {
      lVar45 = (long)iVar18;
      lVar41 = lVar45 * 0x220 + -0x7c;
      do {
        lVar45 = lVar45 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if (-1 < (char)CPools::ms_pObjectPool->m_aFlags[lVar45]) {
          pauVar37 = CPools::ms_pObjectPool->m_aStorage;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          if (((*pauVar37 + lVar41 != (uint8 *)0x1a4) && (((*pauVar37 + lVar41)[1] >> 2 & 1) != 0))
             && (iVar16 == *(short *)(pauVar37[-1] + lVar41 + 0xae))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar1 = pauVar37[-1] + lVar41 + 0x84;
            if (*(long *)(pauVar37[-1] + lVar41 + 0x94) != 0) {
              puVar1 = (uint8 *)(*(long *)(pauVar37[-1] + lVar41 + 0x94) + 0x30);
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_100.super_RwV3d.x = (float)IVar19 - *(float *)puVar1;
            local_100.super_RwV3d.y = (float)IVar7 - *(float *)(puVar1 + 4);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            local_100.super_RwV3d.z = local_f0.super_RwV3d.z - *(float *)(puVar1 + 8);
            if (SQRT(local_100.super_RwV3d.y * local_100.super_RwV3d.y +
                     local_100.super_RwV3d.x * local_100.super_RwV3d.x +
                     local_100.super_RwV3d.z * local_100.super_RwV3d.z) <= (float)ScriptParams[3]) {
              bVar10 = true;
              goto LAB_00501740;
            }
          }
        }
        iVar18 = iVar18 + -1;
        lVar41 = lVar41 + -0x220;
      } while (iVar18 != 0);
    }
    goto LAB_00501738;
  case 0x7f1:
    CollectParameters(this,1);
    lVar45 = (long)ScriptParams[0];
    if (((((CWorld::Players[lVar45].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
       (eVar15 = CVehicle::GetVehicleAppearance
                           (((CWorld::Players[lVar45].pPed)->super_CPed).m_pMyVehicle),
       eVar15 != APR_BIKE)) goto LAB_00501738;
    UVar31 = CWorld::Players[lVar45].nBikeRearWheelCounter;
LAB_00500660:
    bVar10 = UVar31 != 0;
    goto LAB_00501740;
  case 0x7f2:
    CollectParameters(this,1);
    lVar45 = (long)ScriptParams[0];
    if (((((CWorld::Players[lVar45].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
       (eVar15 = CVehicle::GetVehicleAppearance
                           (((CWorld::Players[lVar45].pPed)->super_CPed).m_pMyVehicle),
       eVar15 == APR_BIKE)) {
      UVar31 = CWorld::Players[lVar45].nBikeFrontWheelCounter;
      goto LAB_00500660;
    }
    goto LAB_00501738;
  case 0x7f3:
    CollectParameters(this,4);
    local_f0.super_RwV3d.z = (RwReal)ScriptParams[3];
    local_f0.super_RwV3d.x = (RwReal)ScriptParams[1];
    local_f0.super_RwV3d.y = (RwReal)ScriptParams[2];
    iVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x03');
    if ((-1 < iVar16) &&
       (CTheScripts::ScriptCheckpointArray[iVar16].pCheckpoint != (CCheckpoint *)0x0)) {
      CCheckpoints::UpdatePos
                ((CTheScripts::ScriptCheckpointArray[iVar16].pCheckpoint)->m_nIdentifier,&local_f0);
    }
    break;
  case 0x7f5:
    CollectParameters(this,5);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar28 = (CVehicle *)0x0;
      iVar3 = cRam00000000000005ef;
    }
    else {
      pCVar28 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
      iVar3 = pCVar28->m_nSpecialColModel;
    }
    if (iVar3 < '\0') {
      CVehicle::GetSpecialColModel(pCVar28);
      iVar3 = pCVar28->m_nSpecialColModel;
      if (iVar3 < '\0') break;
    }
    IVar19 = ScriptParams[2];
    IVar11 = '\0';
    CVehicle::m_aSpecialHydraulicData[(int)iVar3].aScriptControl[0] = (float)ScriptParams[1];
    CVehicle::m_aSpecialHydraulicData[pCVar28->m_nSpecialColModel].aScriptControl[1] = (float)IVar19
    ;
    IVar19 = ScriptParams[4];
    CVehicle::m_aSpecialHydraulicData[pCVar28->m_nSpecialColModel].aScriptControl[2] =
         (float)ScriptParams[3];
    CVehicle::m_aSpecialHydraulicData[pCVar28->m_nSpecialColModel].aScriptControl[3] = (float)IVar19
    ;
    goto switchD_004ffe54_caseD_7d1;
  case 0x7f6:
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,1);
    uVar17 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
    if (uVar17 < 8) {
                    /* Begin: lexical_block_29_0
                       Unresolved local var: int iHasLeader@[???]
                       Unresolved local var: int iNoOfFollowers@[???]
                       Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
      pCVar46 = CPedGroupMembership::GetLeader(&CPedGroups::ms_groups[(int)uVar17].m_membership);
      uVar48 = (uint)(pCVar46 != (CPed *)0x0);
      ScriptParams[1] =
           CPedGroupMembership::CountMembersExcludingLeader
                     (&CPedGroups::ms_groups[(int)uVar17].m_membership);
    }
    else {
      uVar48 = 0;
      ScriptParams[1] = 0;
    }
    Number = 2;
    ScriptParams[0] = uVar48;
    goto LAB_00501b3c;
  case 0x7f7:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar37 = (StorageType *)0x0;
    }
    else {
      pauVar37 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    if (ScriptParams[1] == 0) {
      if ((*pauVar37)[0x1a8] != '\0') {
        IVar11 = '\0';
        (*pauVar37)[0x1a9] = (*pauVar37)[0x1a8];
        (*pauVar37)[0x1a8] = '\0';
        goto switchD_004ffe54_caseD_7d1;
      }
    }
    else if ((*pauVar37)[0x1a9] != '\0') {
      IVar11 = '\0';
      (*pauVar37)[0x1a8] = (*pauVar37)[0x1a9];
      (*pauVar37)[0x1a9] = '\0';
      goto switchD_004ffe54_caseD_7d1;
    }
    break;
  case 0x7f8:
    CollectParameters(this,3);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar28 = (CVehicle *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0050169c;
LAB_00501994:
      pTargetVehicle = (CVehicle *)0x0;
    }
    else {
      pCVar28 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_00501994;
LAB_0050169c:
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_00501994;
      pTargetVehicle =
           (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    CCarAI::TellCarToFollowOtherCar(pCVar28,pTargetVehicle,(float)ScriptParams[2]);
    break;
  case 0x7f9:
                    /* Begin: inline void GetPlayerToControlQuarryCrane(void) */
    IVar11 = '\0';
    CRopes::PlayerControlsCrane = 4;
    goto switchD_004ffe54_caseD_7d1;
  case 0x7fa:
                    /* Begin: inline void GetPlayerToControlLasVegasCrane(void) */
                    /* Begin: inline void ScriptWaterFogToggle(bool n) */
    IVar11 = '\0';
    CRopes::PlayerControlsCrane = 3;
    CWaterLevel::m_bWaterFogScript = false;
    goto switchD_004ffe54_caseD_7d1;
  case 0x7fb:
    ReadTextLabelFromScript(this,aCStack_94,'\b');
    CollectParameters(this,1);
    CEntryExitManager::SetEnabledByName((char *)aCStack_94,ScriptParams[0] != 0);
    break;
  case 0x7fc:
                    /* Begin: lexical_block_38
                       Unresolved local var: float x@[???]
                       Unresolved local var: float width@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float height@[???] */
    if (CTheScripts::NumberOfIntroTextLinesThisFrame < 0x60) {
      CollectParameters(this,2);
      ReadTextLabelFromScript(this,aCStack_94,'\b');
      CText::Get(&TheText,(char *)aCStack_94);
      local_c8.x = 1.0;
      local_b8._0_4_ = (RwRGBA)(RwRGBA)ScriptParams[0];
      local_e0.m_vecMin.super_RwV3d.x = (RwReal)ScriptParams[1];
      local_f0.super_RwV3d.x = 1.0;
      CorrectAspect((float *)&local_b8,(float *)&local_e0,&local_c8.x,(float *)&local_f0);
      uVar40 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      fVar51 = (float)RsGlobal.screenHeight;
      CTheScripts::IntroTextLines[uVar40].ScriptTextAtX =
           (float)local_b8._0_4_ / ((float)RsGlobal.screenWidth / 640.0);
      CTheScripts::IntroTextLines[uVar40].ScriptTextAtY =
           local_e0.m_vecMin.super_RwV3d.x / (fVar51 / 448.0);
      CollectParameters(this,2);
      iVar18 = (int)(float)ScriptParams[0];
      fVar52 = (float)ScriptParams[0] - (float)iVar18;
                    /* Begin: inline float Pow(float x, float y) */
      fVar51 = powf(10.0,(float)ScriptParams[1]);
      strncpy((char *)CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].
                      ScriptTextLabel,(char *)aCStack_94,8);
      uVar40 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      IVar11 = '\0';
      CTheScripts::NumberOfIntroTextLinesThisFrame =
           CTheScripts::NumberOfIntroTextLinesThisFrame + 1;
      CTheScripts::IntroTextLines[uVar40].NumberToInsert1 = iVar18;
      CTheScripts::IntroTextLines[uVar40].NumberToInsert2 = (int)(fVar51 * fVar52);
      goto switchD_004ffe54_caseD_7d1;
    }
    break;
  case 0x7fd:
                    /* Begin: lexical_block_39
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,1);
    uVar17 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
    bVar10 = uVar17 < 8;
    goto LAB_00501740;
  case 0x7fe:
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
    if (ScriptParams[1] != (uint)(*pauVar33)[0x8fd]) {
      (*pauVar33)[0x8fd] = (uint8)ScriptParams[1];
      (*pauVar33)[0x8fe] = '\0';
    }
    switch(ScriptParams[2]) {
    case 1:
      IVar11 = '\0';
      (*pauVar33)[0x8fe] = '\0';
      break;
    case 2:
      IVar11 = '\0';
      (*pauVar33)[0x8fe] = (*pauVar33)[0x8fe] | 1;
      break;
    case 3:
      IVar11 = '\0';
      (*pauVar33)[0x8fe] = (*pauVar33)[0x8fe] | 2;
      break;
    case 4:
      IVar11 = '\0';
      (*pauVar33)[0x8fe] = (*pauVar33)[0x8fe] | 4;
      break;
    case 5:
      IVar11 = '\0';
      (*pauVar33)[0x8fe] = (*pauVar33)[0x8fe] | 8;
      break;
    case 6:
      IVar11 = '\0';
      (*pauVar33)[0x8fe] = (*pauVar33)[0x8fe] | 0xf;
      break;
    default:
      goto switchD_005016fc_default;
    }
    goto switchD_004ffe54_caseD_7d1;
  case 0x7ff:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar28 = (CVehicle *)0x0;
    }
    else {
      pCVar28 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      CVehicle::RemoveVehicleUpgrade(pCVar28,(uint)MI_HYDRAULICS);
    }
    else {
      CVehicle::AddVehicleUpgrade(pCVar28,(uint)MI_HYDRAULICS);
    }
    break;
  case 0x800:
    bVar10 = CGameLogic::IsCoopGameGoingOn();
    goto LAB_00501740;
  case 0x801:
    ScriptParams[0] = (Int32)TheCamera.Cams[TheCamera.ActiveCam].FOV;
    goto LAB_00501b38;
  case 0x803:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar34 = (StorageType *)0x0;
      iVar18 = iRam0000000000000738;
    }
    else {
      pauVar34 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      iVar18 = *(int *)(*pauVar34 + 0x738);
    }
    if (iVar18 != 0) goto LAB_00501738;
    bVar10 = (bool)((byte)(*(uint *)(*pauVar34 + 0x4b8) >> 0x11) & 1);
    goto LAB_00501740;
  case 0x804:
                    /* Begin: lexical_block_47 - Disjoint
                       Unresolved local var: float speed@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: float heading@[???]
                       Unresolved local var: Int32 flags@[???]
                       Unresolved local var: int iTime@[???]
                       Unresolved local var: float fBlendDelta@[???]
                       Unresolved local var: bool bRunInSequence@[???]
                       Unresolved local var: CVector v@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: CTask * pTask@[???] */
    CollectParameters(this,6);
    IVar19 = ScriptParams[0];
    fVar52 = (float)ScriptParams[4] * 3.1415927;
    local_e0.m_vecMin.super_RwV3d.y = (RwReal)ScriptParams[2];
    local_e0.m_vecMin.super_RwV3d.x = (RwReal)ScriptParams[1];
    local_e0.m_vecMin.super_RwV3d.z = (RwReal)ScriptParams[3];
    fVar51 = 0.1;
    if (0.0 <= (float)ScriptParams[5]) {
      fVar51 = (float)ScriptParams[5];
    }
    ReadTextLabelFromScript(this,(Char *)&local_b8,'\x18');
    ReadTextLabelFromScript(this,(Char *)&local_c8,'\x10');
    CollectParameters(this,6);
    IVar30 = ScriptParams[5];
    IVar7 = ScriptParams[0];
    iVar18 = CTaskSequences::ms_iActiveSequence;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    uVar17 = 0x12;
    if (ScriptParams[1] == 0 && ScriptParams[5] < 1) {
      uVar17 = 0x10;
    }
    if (ScriptParams[2] != 0) {
      uVar17 = uVar17 | 0x40;
    }
    if (ScriptParams[3] != 0) {
      uVar17 = uVar17 | 0x80;
    }
    uVar48 = uVar17 | 8;
    if (ScriptParams[4] != 0) {
      uVar48 = uVar17;
    }
    pCVar26 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence((CTaskComplexSequence *)pCVar26);
    this_00 = CTask::operator_new(0x38);
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              (this_00,4,&local_e0.m_vecMin,0.5,2.0,false,false);
    CTaskComplexSequence::AddTask((CTaskComplexSequence *)pCVar26,(CTask *)this_00);
    this_01 = CTask::operator_new(0x90);
    if (IVar30 < 1) {
      IVar30 = -1;
    }
    CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord
              (this_01,&local_e0.m_vecMin,fVar52 / 180.0,fVar51,(char *)&local_b8,(char *)&local_c8,
               uVar48,(float)IVar7,(bool)((byte)((uint)iVar18 >> 0x1f) ^ 1),IVar30);
    CTaskComplexSequence::AddTask((CTaskComplexSequence *)pCVar26,(CTask *)this_01);
    iVar16 = 0x804;
    goto LAB_00501d00;
  case 0x806:
    CollectParameters(this,1);
    ScriptParams[0] = CDarkel::FindTotalPedsKilledByPlayer(ScriptParams[0]);
    goto LAB_00501b38;
  case 0x80a:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar43 = (CEntity *)0x0;
    }
    else {
      pCVar43 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVar64 = CEntity::FindTriggerPointCoors(pCVar43,ScriptParams[1]);
    ScriptParams[2] = (Int32)CVar64.super_RwV3d.z;
    ScriptParams[1] = (Int32)CVar64.super_RwV3d.y;
    ScriptParams[0] = (Int32)CVar64.super_RwV3d.x;
    local_f0.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_f0.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_f0.super_RwV3d.z = (RwReal)ScriptParams[2];
    goto LAB_0050175c;
  case 0x80b:
    ReadTextLabelFromScript(this,(Char *)&local_e0,'\x10');
    break;
  case 0x80e:
                    /* Begin: lexical_block_50
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iEventType@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    ScriptParams[0] =
         (Int32)*(byte *)(*(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] +
                                   0x538) + 0x17d);
    goto LAB_00501b38;
  case 0x810:
    CollectParameters(this,6);
    fVar51 = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[3]) {
      fVar51 = (float)ScriptParams[3];
    }
    fVar59 = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    fVar52 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar52 = (float)ScriptParams[4];
    }
    MinY = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    fVar60 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      fVar60 = (float)ScriptParams[5];
    }
    MinZ = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    CVar64 = CPathFind::FindParkingNodeInArea(&ThePaths,fVar59,fVar51,MinY,fVar52,MinZ,fVar60);
    ScriptParams[2] = (Int32)CVar64.super_RwV3d.z;
    ScriptParams[1] = (Int32)CVar64.super_RwV3d.y;
    ScriptParams[0] = (Int32)CVar64.super_RwV3d.x;
LAB_0050175c:
    Number = 3;
    goto LAB_00501b3c;
  case 0x811:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    pauVar33 = CPools::ms_pPedPool->m_aStorage;
    uVar17 = (uint)ScriptParams[0] >> 8;
    if ((pauVar33[uVar17][0x585] & 1) == 0) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar25 = CTaskManager::FindActiveTaskByType
                          ((CTaskManager *)(*(long *)(pauVar33[uVar17] + 0x538) + 8),0x2bd);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      if ((pCVar25 != (CTask *)0x0) ||
         (pCVar25 = CTaskManager::FindActiveTaskByType
                              ((CTaskManager *)(*(long *)(pauVar33[uVar17] + 0x538) + 8),700),
         pCVar25 != (CTask *)0x0)) {
                    /* Begin: inline CVehicle * GetTargetVehicle(CTaskComplexEnterCar * this) */
        pCVar25 = pCVar25[1].m_pParent;
        goto joined_r0x00501afc;
      }
    }
    else {
      pCVar25 = *(CTask **)(pauVar33[uVar17] + 0x708);
joined_r0x00501afc:
      if (pCVar25 != (CTask *)0x0) {
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
        iVar18 = (int)((long)pCVar25 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
        ScriptParams[0] =
             (uint)CPools::ms_pVehiclePool->m_aFlags[iVar18 * -0x513fd6bb] | iVar18 * -0x3fd6bb00;
        goto LAB_00501b38;
      }
    }
    ScriptParams[0] = -1;
    goto LAB_00501b38;
  case 0x812:
    PlayAnimScriptCommand(this,0x812);
    break;
  case 0x814:
                    /* Begin: lexical_block_58
                       Unresolved local var: CBoundBox bbEndBox@[???]
                       Unresolved local var: CBoundBox bbStartBox@[???]
                       Unresolved local var: CVector vStart@[???]
                       Unresolved local var: CVector vStartRadius@[???]
                       Unresolved local var: CVector vEnd@[???]
                       Unresolved local var: CVector vEndRadius@[???] */
    CollectParameters(this,0x10);
    local_c8.x = (RwReal)ScriptParams[0xc];
    local_c8.y = (RwReal)ScriptParams[0xd];
    local_c8.z = (RwReal)ScriptParams[0xe];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fStack_ac = (float)ScriptParams[0] + (float)ScriptParams[3];
    local_a8 = (float)ScriptParams[1] + (float)ScriptParams[4];
    local_b0 = (float)ScriptParams[2] - (float)ScriptParams[5];
    fStack_a4 = (float)ScriptParams[2] + (float)ScriptParams[5];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_e0.m_vecMax.super_RwV3d.x = (float)ScriptParams[6] + (float)ScriptParams[9];
    local_e0.m_vecMax.super_RwV3d.y = (float)ScriptParams[7] + (float)ScriptParams[10];
    local_e0.m_vecMin.super_RwV3d.z = (float)ScriptParams[8] - (float)ScriptParams[0xb];
    local_e0.m_vecMax.super_RwV3d.z = (float)ScriptParams[8] + (float)ScriptParams[0xb];
    local_b8._4_4_ = (float)ScriptParams[1] - (float)ScriptParams[4];
    local_b8._0_4_ = (RwRGBA)(RwRGBA)((float)ScriptParams[0] - (float)ScriptParams[3]);
                    /* Begin: inline void CBoundBox(CBoundBox * this, CVector vecMin, CVector
                       vecMax) */
    local_e0.m_vecMin.super_RwV3d.y = (float)ScriptParams[7] - (float)ScriptParams[10];
    local_e0.m_vecMin.super_RwV3d.x = (float)ScriptParams[6] - (float)ScriptParams[9];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CBoundBox(CBoundBox * this, CVector vecMin, CVector
                       vecMax) */
    CStuntJumpManager::AddOne
              ((CBoundBox *)&local_b8,&local_e0,(CVector *)&local_c8,ScriptParams[0xf]);
    break;
  case 0x815:
    CollectParameters(this,4);
    IVar7 = ScriptParams[2];
    IVar19 = ScriptParams[1];
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar43 = (CEntity *)0x0;
    }
    else {
      pCVar43 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    auVar55._4_4_ = 0;
    auVar55._0_4_ = ScriptParams[2];
    uVar61 = 0;
    uVar40 = (ulong)(uint)ScriptParams[3];
    uVar63 = 0;
    CVar64.super_RwV3d.y = (RwReal)ScriptParams[2];
    CVar64.super_RwV3d.x = (RwReal)ScriptParams[1];
    auVar54._4_4_ = 0;
    auVar54._0_4_ = ScriptParams[1];
    uVar62 = 0;
    if ((float)ScriptParams[3] <= -100.0) {
      auVar53._0_4_ = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
      auVar53._4_12_ = extraout_var;
      uVar63 = extraout_var._4_8_;
      uVar40 = auVar53._0_8_;
    }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar32 = (pCVar43->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    pCVar2 = &(pCVar43->super_CPlaceable).m_transform;
    if (pCVar32 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar32->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar51 = 1.0 / CTimer::ms_fTimeStep;
    fVar60 = (float)uVar40;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar59 = ((float)IVar19 - (pCVar2->m_translate).super_RwV3d.x) * fVar51;
    fVar52 = ((float)IVar7 - (pCVar2->m_translate).super_RwV3d.y) * fVar51;
    RVar58 = -1.0;
    fVar51 = (fVar60 - (pCVar2->m_translate).super_RwV3d.z) * fVar51;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    pCVar43[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x = fVar59;
    pCVar43[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y = fVar52;
    pCVar43[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z = fVar51;
    if ((fVar59 < -1.0) || (RVar58 = 1.0, 1.0 < fVar59)) {
      pCVar43[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x = RVar58;
    }
    RVar58 = -1.0;
    if ((fVar52 < -1.0) || (RVar58 = 1.0, 1.0 < fVar52)) {
      pCVar43[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y = RVar58;
    }
    RVar58 = -1.0;
    if ((fVar51 < -1.0) || (RVar58 = 1.0, 1.0 < fVar51)) {
      pCVar43[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z = RVar58;
    }
    CVar64.super_RwV3d.z = fVar60;
    MarkSurroundingEntitiesForCollisionWithTrain(CVar64,25.0,pCVar43,false);
    auVar54._8_8_ = uVar62;
    auVar55._8_8_ = uVar61;
    auVar57._8_8_ = uVar63;
    auVar57._0_8_ = uVar40;
    (*(pCVar43->super_CPlaceable)._vptr_CPlaceable[0xf])(auVar54,auVar55,auVar57,pCVar43,0);
    local_b8._4_4_ = (RwReal)IVar7;
    local_b8._0_4_ = (RwRGBA)(RwRGBA)IVar19;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0 = fVar60;
    CTheScripts::ClearSpaceForMissionEntity((CVector *)&local_b8,pCVar43);
    break;
  case 0x816:
    CollectParameters(this,2);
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
                    /* Begin: inline void SetKindaStayInSamePlaceFlag(CPed * this, bool bValue) */
    uVar40 = *(ulong *)(*pauVar33 + 0x584);
    IVar11 = '\0';
    if (ScriptParams[1] == 0) {
      uVar40 = uVar40 & 0xffffffffffbfffff;
    }
    else {
                    /* Begin: inline void SetKindaStayInSamePlaceFlag(CPed * this, bool bValue) */
      uVar40 = uVar40 | 0x400000;
    }
    *(ulong *)(*pauVar33 + 0x584) = uVar40;
    *(undefined8 *)(*pauVar33 + 0x58c) = *(undefined8 *)(*pauVar33 + 0x58c);
    goto switchD_004ffe54_caseD_7d1;
  case 0x817:
                    /* Begin: lexical_block_63
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: int iMode@[???] */
    CollectParameters(this,3);
    IVar30 = ScriptParams[2];
    IVar7 = ScriptParams[1];
    IVar19 = ScriptParams[0];
    pCVar26 = CTask::operator_new(0x40);
    CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute
              ((CTaskComplexFollowPatrolRoute *)pCVar26,IVar7,
               &CTaskComplexFollowPatrolRoute::ms_patrolRoute,IVar30,0.5,5.0);
    iVar16 = 0x817;
    goto LAB_00501d00;
  case 0x818:
    bVar10 = true;
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    pauVar33 = CPools::ms_pPedPool->m_aStorage;
    uVar17 = (uint)ScriptParams[0] >> 8;
    uVar40 = *(ulong *)(pauVar33[uVar17] + 0x584);
    if (((uint)uVar40 >> 9 & 1) == 0) {
      if (((uVar40 & 1) == 0) && (((uVar40 >> 0x24 & 1) != 0 || ((long)uVar40 < 0)))) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
        pCVar25 = CTaskManager::GetSimplestActiveTask
                            ((CTaskManager *)(*(long *)(pauVar33[uVar17] + 0x538) + 8));
        if (pCVar25 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
          pCVar25 = CTaskManager::GetSimplestActiveTask
                              ((CTaskManager *)(*(long *)(pauVar33[uVar17] + 0x538) + 8));
          iVar18 = (*pCVar25->_vptr_CTask[5])();
          bVar10 = iVar18 == 0xcf;
          goto LAB_00501740;
        }
      }
      bVar10 = false;
    }
    goto LAB_00501740;
  case 0x819:
    CollectParameters(this,1);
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
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    puVar1 = *pauVar33 + 8;
    if (*(long *)(*pauVar33 + 0x18) != 0) {
      puVar1 = (uint8 *)(*(long *)(*pauVar33 + 0x18) + 0x30);
    }
    local_f0.super_RwV3d.x = (RwReal)*(undefined8 *)puVar1;
    local_f0.super_RwV3d.y = (RwReal)((ulong)*(undefined8 *)puVar1 >> 0x20);
    fVar51 = *(float *)(puVar1 + 8);
    local_f0.super_RwV3d.z = fVar51;
    fVar52 = CWorld::FindGroundZFor3DCoord
                       (local_f0.super_RwV3d.x,local_f0.super_RwV3d.y,fVar51,(bool *)0x0,
                        (CEntity **)0x0);
    ScriptParams[0] = (Int32)(fVar51 - fVar52);
LAB_00501b38:
    Number = 1;
LAB_00501b3c:
    StoreParameters(this,Number);
    break;
  case 0x81a:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar11 = '\0';
    CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x8fc] = (uint8)ScriptParams[1];
    goto switchD_004ffe54_caseD_7d1;
  case 0x81c:
    CollectParameters(this,5);
    CRGBA::CRGBA((CRGBA *)&local_b8,(UInt8)ScriptParams[1],(UInt8)ScriptParams[2],
                 (UInt8)ScriptParams[3],(UInt8)ScriptParams[4]);
    IVar19 = ScriptParams[0];
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    IVar11 = '\0';
    uVar40 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
    CTheScripts::IntroTextLines[uVar40].ScriptTextDropShadowColour.super_RwRGBA.super_RwRGBA_Base.
    field_0.field_0.red = (undefined1)local_b8;
    *(undefined2 *)
     ((long)&CTheScripts::IntroTextLines[uVar40].ScriptTextDropShadowColour.super_RwRGBA.
             super_RwRGBA_Base.field_0 + 1) = local_b8._1_2_;
    CTheScripts::IntroTextLines[uVar40].ScriptTextDropShadowColour.super_RwRGBA.super_RwRGBA_Base.
    field_0.field_0.alpha = local_b8._3_1_;
    CTheScripts::IntroTextLines[uVar40].ScriptTextEdge = (Int8)IVar19;
    goto switchD_004ffe54_caseD_7d1;
  case 0x81d:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar11 = '\0';
    uVar39 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568);
    uVar40 = uVar39 & 0xfffffdffffffffff;
    if (ScriptParams[1] != 0) {
      uVar40 = uVar39 & 0xfffffdffffffffef | 0x20000000000;
    }
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568) = uVar40;
    goto switchD_004ffe54_caseD_7d1;
  case 0x81e:
    CollectParameters(this,1);
    BVar12 = CModelInfo::IsBoatModel(ScriptParams[0]);
    goto LAB_00501208;
  case 0x81f:
    CollectParameters(this,1);
    BVar12 = CModelInfo::IsPlaneModel(ScriptParams[0]);
    goto LAB_00501208;
  case 0x820:
    CollectParameters(this,1);
    BVar12 = CModelInfo::IsHeliModel(ScriptParams[0]);
LAB_00501208:
    bVar10 = BVar12 != '\0';
    goto LAB_00501740;
  case 0x822:
    CollectParameters(this,1);
    if (ScriptParams[0] == 0) {
      IVar11 = '\0';
      TheCamera.m_bDisableFirstPersonInCar = true;
      TheCamera.m_nCarZoom = 2;
    }
    else {
      IVar11 = '\0';
      TheCamera.m_bDisableFirstPersonInCar = false;
    }
    goto switchD_004ffe54_caseD_7d1;
  case 0x823:
    CollectParameters(this,4);
    IVar19 = ScriptParams[2];
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar46 = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00501910;
LAB_005019a4:
      pPartner = (CPed *)0x0;
    }
    else {
      pCVar46 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if (ScriptParams[1] < 0) goto LAB_005019a4;
LAB_00501910:
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_005019a4;
      pPartner = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    pCVar26 = CTask::operator_new(0x90);
    CTaskComplexPartnerGreet::CTaskComplexPartnerGreet
              (pCVar26,"COMMAND_TASK_GREET_PARTNER",pPartner,'\x01',(float)IVar19,ScriptParams[3],
               (CVector)ZEXT812(0));
    GivePedScriptedTask(this,ScriptParams[0],(CTask *)pCVar26,0x823);
    pCVar26 = CTask::operator_new(0x90);
    CTaskComplexPartnerGreet::CTaskComplexPartnerGreet
              (pCVar26,"COMMAND_TASK_GREET_PARTNER",pCVar46,'\0',(float)IVar19,ScriptParams[3],
               (CVector)ZEXT412(0));
    iVar16 = 0x823;
    IVar19 = ScriptParams[1];
    goto LAB_00501d00;
  case 0x825:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar34 = (StorageType *)0x0;
    }
    else {
      pauVar34 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    if (*(int *)(*pauVar34 + 0x738) == 4) {
      IVar11 = '\0';
      *(uint8 *)((long)pauVar34 + 0xc04) = 0xec;
      *(uint8 *)((long)pauVar34 + 0xc05) = 'Q';
      *(uint8 *)((long)pauVar34 + 0xc06) = '8';
      *(uint8 *)((long)pauVar34 + 0xc07) = '>';
      goto switchD_004ffe54_caseD_7d1;
    }
    if (*(int *)(*pauVar34 + 0x738) == 3) {
      IVar11 = '\0';
      *(uint8 *)((long)pauVar34 + 0xa68) = 0xae;
      *(uint8 *)((long)pauVar34 + 0xa69) = 'G';
      *(uint8 *)((long)pauVar34 + 0xa6a) = 'a';
      *(uint8 *)((long)pauVar34 + 0xa6b) = '>';
      goto switchD_004ffe54_caseD_7d1;
    }
    break;
  case 0x826:
    CollectParameters(this,1);
    IVar11 = '\0';
    CTheScripts::bDisplayHud = ScriptParams[0] != 0;
    goto switchD_004ffe54_caseD_7d1;
  case 0x827:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pObject1 = (CObject *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0050196c;
LAB_00501a38:
      pObject2 = (CObject *)0x0;
      if (ScriptParams[0] < 0) goto LAB_00501a68;
LAB_00501a40:
                    /* Begin: inline bool ScriptConnectLodsFunction(Int32 ObjectId1, Int32
                       ObjectId2)
                       Unresolved local var: CObject * pObj@[???]
                       Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
          (ScriptParams[0] & 0xffU)) goto LAB_00501a68;
      pauVar37 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    else {
      pObject1 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (ScriptParams[1] < 0) goto LAB_00501a38;
LAB_0050196c:
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_00501a38;
      pObject2 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
      if (-1 < ScriptParams[0]) goto LAB_00501a40;
LAB_00501a68:
      pauVar37 = (StorageType *)0x0;
    }
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if (((-1 < ScriptParams[1]) &&
        (uVar17 = (uint)ScriptParams[1] >> 8,
        (uint)CPools::ms_pObjectPool->m_aFlags[uVar17] == (ScriptParams[1] & 0xffU))) &&
       (pauVar37 != (StorageType *)0x0)) {
      pauVar35 = CPools::ms_pObjectPool->m_aStorage;
      pCVar43 = (CEntity *)(pauVar35 + uVar17);
      if (pCVar43 != (CEntity *)0x0) {
        *(CEntity **)(*pauVar37 + 0x50) = pCVar43;
                    /* Begin: inline void AddLodChild(CEntity * this) */
        pauVar35[uVar17][0x58] = pauVar35[uVar17][0x58] + '\x01';
        CWorld::Remove(pCVar43);
        CEntity::SetupBigBuilding(pCVar43);
        CWorld::Add(pCVar43);
      }
    }
    CTheScripts::AddToListOfConnectedLodObjects(pObject1,pObject2);
    break;
  case 0x828:
    CollectParameters(this,1);
    IVar11 = '\0';
    gFireManager.m_nMaxGenerationsAllowed = ScriptParams[0];
    goto switchD_004ffe54_caseD_7d1;
  case 0x829:
                    /* Begin: lexical_block_86
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: float fBlendDelta@[???]
                       Unresolved local var: Int32 flags@[???] */
    CollectParameters(this,1);
    IVar19 = ScriptParams[0];
    ReadTextLabelFromScript(this,(Char *)&local_b8,'\x18');
    ReadTextLabelFromScript(this,(Char *)&local_c8,'\x10');
    CollectParameters(this,2);
    IVar7 = ScriptParams[0];
    iVar16 = 0x10;
    if (ScriptParams[1] != 0) {
      iVar16 = 0xd0;
    }
    pCVar26 = CTask::operator_new(0x38);
    CTaskSimpleDie::CTaskSimpleDie
              ((CTaskSimpleDie *)pCVar26,(char *)&local_b8,(char *)&local_c8,iVar16,(float)IVar7,1.0
              );
    iVar16 = 0x829;
LAB_00501d00:
    GivePedScriptedTask(this,IVar19,(CTask *)pCVar26,iVar16);
    break;
  case 0x82a:
    CollectParameters(this,2);
    bVar10 = ScriptParams[1] == 0;
    pCVar27 = CPad::GetPad(ScriptParams[0]);
    IVar11 = '\0';
    pCVar27->bDisablePlayerDuck = bVar10;
    goto switchD_004ffe54_caseD_7d1;
  case 0x830:
    CollectParameters(this,6);
    CWorld::SnookerTableMax.super_RwV3d.y = (RwReal)ScriptParams[4];
    CWorld::SnookerTableMax.super_RwV3d.x = (RwReal)ScriptParams[3];
    CWorld::SnookerTableMin.super_RwV3d.y = (RwReal)ScriptParams[1];
    CWorld::SnookerTableMin.super_RwV3d.x = (RwReal)ScriptParams[0];
    IVar11 = '\0';
    CWorld::SnookerTableMax.super_RwV3d.z = (RwReal)ScriptParams[5];
    CWorld::SnookerTableMin.super_RwV3d.z = (RwReal)ScriptParams[2];
    goto switchD_004ffe54_caseD_7d1;
  case 0x831:
    bVar10 = false;
    goto LAB_00501740;
  case 0x833:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if (((-1 < ScriptParams[0]) &&
        (uVar17 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pObjectPool->m_aFlags[uVar17] == (ScriptParams[0] & 0xffU))) &&
       (pauVar37 = CPools::ms_pObjectPool->m_aStorage, pauVar37 + uVar17 != (StorageType *)0x0)) {
      if ((*(uint *)(pauVar37[uVar17] + 0x1a4) >> 0xc & 1) != 0) {
        *(uint *)(pauVar37[uVar17] + 0x1a4) = *(uint *)(pauVar37[uVar17] + 0x1a4) & 0xffffefff;
        bVar10 = true;
        goto LAB_00501740;
      }
    }
LAB_00501738:
    bVar10 = false;
LAB_00501740:
    UpdateCompareFlag(this,bVar10);
  }
switchD_005016fc_default:
  IVar11 = '\0';
switchD_004ffe54_caseD_7d1:
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ffdfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ffdfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ffe24` | **CALLOTHER** | `(unique, 0x10000627, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x4ffe28` | **INT_ADD** | `(unique, 0x100024b5, 8)` | `(unique, 0x10000627, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x4ffe28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4ffe28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100024b5, 8)` | Type cast without changing bit representation |
| 6 | `0x4ffe4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x4ffe54` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x4ffe60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1e, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4ffe64` | **BRANCH** | `` | `(ram, 0x500ab8, 1)` | Unconditional jump to target address |
| 10 | `0x4ffe70` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 11 | `0x4ffe70` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ffe70` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ffe70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ffe70` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ffe70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ffe70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ffe70` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ffe70` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ffe70` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ffe70` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4ffe70` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4ffe70` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4ffe70` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ffe70` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4ffe70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4ffe70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ffe80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x4ffe8c` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ffe8c` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(unique, 0x10000d80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4ffe8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f18, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ffe8c` | **COPY** | `(unique, 0x100023f0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 77 | `0x4ffe90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 78 | `0x4ffe90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100023f0, 8), (unique, 0x100023f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4ffe90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4ffe94` | **INT_AND** | `(unique, 0x9700, 4)` | `(ram, 0xb001ac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 81 | `0x4ffe94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 82 | `0x4ffe94` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x10002b8c, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4ffe94` | **CAST** | `(unique, 0x10002b8c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 84 | `0x4ffe98` | **CBRANCH** | `` | `(ram, 0x4ffeb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4ffea0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x4ffea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4ffea8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x51, 8)` | Signed integer less-than (<) |
| 88 | `0x4ffea8` | **CBRANCH** | `` | `(ram, 0x4ffe90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4ffea8` | **COPY** | `(unique, 0x100023f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x4ffeac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 91 | `0x4ffeb0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4ffeb0` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x4ffeb0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4ffeb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4ffec4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 96 | `0x4ffec4` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4ffec4` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4ffec4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4ffec4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4ffec4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4ffec4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4ffec4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4ffec4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4ffec4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ffec4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4ffec4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x7cb00, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4ffec4` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4ffec4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4ffec4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4ffec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4ffec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4ffed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4ffedc` | **CALL** | `` | `(ram, 0x32c7c0, 8), (unique, 0x10000d78, 8), (register, 0x4008, 2), (...` | Direct function call |
| 159 | `0x4ffedc` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x4ffedc` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4ffedc` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4ffedc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4ffedc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4ffedc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4ffedc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4ffedc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4ffedc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4ffedc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4ffedc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4ffedc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4ffedc` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4ffedc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ffedc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ffedc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4ffedc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4ffedc` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4ffee0` | **BRANCH** | `` | `(ram, 0x501d04, 1)` | Unconditional jump to target address |
| 223 | `0x4ffeec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 224 | `0x4ffeec` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4ffeec` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4ffeec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4ffeec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4ffeec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4ffeec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4ffeec` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4ffeec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4ffeec` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4ffeec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4ffeec` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4ffeec` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ffeec` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ffeec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ffeec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ffeec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4ffeec` | **COPY** | `(unique, 0x1000233c, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 278 | `0x4ffeec` | **COPY** | `(unique, 0x1000234c, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 279 | `0x4ffeec` | **COPY** | `(unique, 0x10002368, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 280 | `0x4ffeec` | **COPY** | `(unique, 0x10002370, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 281 | `0x4ffeec` | **COPY** | `(unique, 0x10002378, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 282 | `0x4ffeec` | **COPY** | `(unique, 0x10002384, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 283 | `0x4fff08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f48, 8)` | Load value from memory address |
| 284 | `0x4fff08` | **PTRSUB** | `(unique, 0x10000f48, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4fff0c` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002b4c, 4)` | Direct copy/assignment of a value |
| 286 | `0x4fff0c` | **CAST** | `(unique, 0x10002b4c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 287 | `0x4fff10` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002b50, 4)` | Direct copy/assignment of a value |
| 288 | `0x4fff10` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002b54, 4)` | Direct copy/assignment of a value |
| 289 | `0x4fff10` | **CAST** | `(unique, 0x10002b50, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 290 | `0x4fff10` | **CAST** | `(unique, 0x10002b54, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 291 | `0x4fff1c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002b58, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x4fff1c` | **CAST** | `(unique, 0x10002b58, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 293 | `0x4fff20` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 294 | `0x4fff20` | **PTRADD** | `(unique, 0x10002b5c, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x4fff20` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002b5c, 8)` | Type cast without changing bit representation |
| 296 | `0x4fff24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x4fff24` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4fff24` | **PTRSUB** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000f50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4fff24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f60, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4fff28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4fff30` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 302 | `0x4fff30` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x4fff30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x4fff30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x4fff30` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4fff30` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4fff30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4fff30` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4fff30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4fff30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4fff30` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4fff30` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4fff30` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4fff30` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4fff30` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4fff30` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4fff30` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4fff30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4fff30` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4fff30` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4fff30` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4fff30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4fff30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4fff30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4fff30` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4fff30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4fff30` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4fff30` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4fff30` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4fff30` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4fff30` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4fff30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4fff30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4fff34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10002b64, 4)` | Floating-point addition |
| 359 | `0x4fff34` | **CAST** | `(unique, 0x10002b64, 4)` | `(unique, 0x10002370, 4)` | Type cast without changing bit representation |
| 360 | `0x4fff38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10002b68, 4)` | Floating-point addition |
| 361 | `0x4fff38` | **CAST** | `(unique, 0x10002b68, 4)` | `(unique, 0x10002378, 4)` | Type cast without changing bit representation |
| 362 | `0x4fff3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10002b6c, 4)` | Floating-point addition |
| 363 | `0x4fff3c` | **CAST** | `(unique, 0x10002b6c, 4)` | `(unique, 0x10002384, 4)` | Type cast without changing bit representation |
| 364 | `0x4fff40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4fff54` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 366 | `0x4fff54` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4fff54` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4fff54` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4fff54` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4fff54` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10002450, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10002454, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10002458, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4fff54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4fff54` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4fff54` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4fff54` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4fff54` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4fff54` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4fff54` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4fff54` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4fff54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4fff54` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4fff54` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4fff54` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4fff54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4fff54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4fff54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4fff54` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4fff54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4fff54` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4fff54` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4fff54` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4fff54` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4fff54` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4fff54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4fff54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4fff54` | **COPY** | `(unique, 0x10002450, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 426 | `0x4fff54` | **COPY** | `(unique, 0x10002454, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 427 | `0x4fff54` | **COPY** | `(unique, 0x10002458, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 428 | `0x4fff58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x4fff58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4fff5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x4fff5c` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4fff5c` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(unique, 0x10000f90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4fff5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fa0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4fff68` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 435 | `0x4fff6c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 436 | `0x4fff6c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 437 | `0x4fff6c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 438 | `0x4fff6c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 439 | `0x4fff6c` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4fff6c` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4fff6c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4fff6c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4fff6c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4fff6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4fff6c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4fff6c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4fff6c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4fff6c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4fff6c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4fff6c` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4fff6c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4fff6c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4fff6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4fff6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4fff78` | **PTRSUB** | `(unique, 0x10002b70, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4fff78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002b70, 8)` | Type cast without changing bit representation |
| 500 | `0x4fff7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4fff80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 502 | `0x4fff84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 503 | `0x4fff88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 504 | `0x4fff8c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 505 | `0x4fff8c` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 506 | `0x4fff8c` | **COPY** | `(unique, 0x10002b7c, 4)` | `(unique, 0x10002b78, 4)` | Direct copy/assignment of a value |
| 507 | `0x4fff8c` | **CAST** | `(unique, 0x10002b78, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 508 | `0x4fff8c` | **CAST** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10002b7c, 4)` | Type cast without changing bit representation |
| 509 | `0x4fff94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 510 | `0x4fff94` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x4fff94` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x4fff94` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 513 | `0x4fff94` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4fff94` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4fff94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4fff94` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4fff94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4fff94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4fff94` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4fff94` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4fff94` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4fff94` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4fff94` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4fff94` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4fff94` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4fff94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4fff94` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4fff94` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4fff94` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4fff94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4fff94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4fff94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4fff94` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4fff94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4fff94` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4fff94` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4fff94` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4fff94` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4fff94` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4fff94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4fff94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4fff98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 575 | `0x4fff98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4fff9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 577 | `0x4fffa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 578 | `0x4fffa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 579 | `0x4fffa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 580 | `0x4fffa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 581 | `0x4fffa8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 582 | `0x4fffb0` | **PIECE** | `(unique, 0x10000bf7, 8)` | `(unique, 0x10000bfb, 4), (unique, 0x10000bf7, 4)` | Concatenate two values into a larger one |
| 583 | `0x4fffb0` | **PIECE** | `(unique, 0x10000bf7, 12)` | `(unique, 0x10000bff, 4), (unique, 0x10000bf7, 8)` | Concatenate two values into a larger one |
| 584 | `0x4fffb0` | **COPY** | `(unique, 0x10000bff, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 585 | `0x4fffb0` | **COPY** | `(unique, 0x10000bfb, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 586 | `0x4fffb0` | **COPY** | `(unique, 0x10000bf7, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 587 | `0x4fffb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 588 | `0x4fffc4` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 589 | `0x4fffc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x10002b80, 4)` | Floating-point multiplication |
| 590 | `0x4fffc8` | **CAST** | `(unique, 0x10002b80, 4)` | `(unique, 0x1000233c, 4)` | Type cast without changing bit representation |
| 591 | `0x4fffcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x10002b84, 4)` | Floating-point multiplication |
| 592 | `0x4fffcc` | **CAST** | `(unique, 0x10002b84, 4)` | `(unique, 0x1000234c, 4)` | Type cast without changing bit representation |
| 593 | `0x4fffd0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x10002b88, 4)` | Floating-point multiplication |
| 594 | `0x4fffd0` | **CAST** | `(unique, 0x10002b88, 4)` | `(unique, 0x10002368, 4)` | Type cast without changing bit representation |
| 595 | `0x4fffdc` | **CALL** | `` | `(ram, 0x32c2f0, 8), (register, 0x4098, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 596 | `0x4fffdc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x60, 8)` | Concatenate two values into a larger one |
| 597 | `0x4fffdc` | **PIECE** | `(VARIABLE, 0x60, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 598 | `0x4fffdc` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4fffdc` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4fffdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4fffdc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4fffdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4fffdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4fffdc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4fffdc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4fffdc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4fffdc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4fffdc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4fffdc` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4fffdc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4fffdc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4fffdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4fffdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4fffe0` | **BRANCH** | `` | `(ram, 0x501d04, 1)` | Unconditional jump to target address |
| 660 | `0x4fffec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 661 | `0x4fffec` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4fffec` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4fffec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4fffec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4fffec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4fffec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4fffec` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4fffec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4fffec` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4fffec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4fffec` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4fffec` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4fffec` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4fffec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4fffec` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4fffec` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4fffec` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4fffec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4fffec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4fffec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4fffec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4fffec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4fffec` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4fffec` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4fffec` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4fffec` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4fffec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4fffec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4fffec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4ffffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 723 | `0x4ffffc` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4ffffc` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4ffffc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4ffffc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4ffffc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4ffffc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4ffffc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4ffffc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4ffffc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4ffffc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4ffffc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4ffffc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4ffffc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4ffffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4ffffc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x500000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 785 | `0x500004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 786 | `0x500008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 787 | `0x500010` | **BRANCH** | `` | `(ram, 0x50173c, 1)` | Unconditional jump to target address |
| 788 | `0x50001c` | **CALL** | `(unique, 0x10002b3c, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 789 | `0x50001c` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x50001c` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x50001c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x50001c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x50001c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x50001c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x50001c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x50001c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x50001c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x50001c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x50001c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x50001c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x50001c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x50001c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x50001c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x50001c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x50001c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x50001c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x50001c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x50001c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x50001c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x50001c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x50001c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x50001c` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x50001c` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x50001c` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x50001c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x50001c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x50001c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x50001c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x50001c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x50001c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x50001c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x50001c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x50001c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x50001c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x50001c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x50001c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x50001c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x50001c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x50001c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x50001c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x50001c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x157e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x50001c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002b3c, 8)` | Type cast without changing bit representation |
| 851 | `0x50002c` | **CALL** | `(unique, 0x10002b44, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 852 | `0x50002c` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x50002c` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x50002c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x50002c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x50002c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x50002c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x50002c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x50002c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x50002c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x50002c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x50002c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x50002c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x50002c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x50002c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x50002c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x50002c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x50002c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x50002c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x50002c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x50002c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x50002c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x50002c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x50002c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x50002c` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x50002c` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x50002c` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x50002c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x50002c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x50002c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x50002c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x50002c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x50002c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x50002c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x50002c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x50002c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x50002c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x50002c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x50002c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x50002c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x50002c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x50002c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x50002c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x50002c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x50002c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002b44, 8)` | Type cast without changing bit representation |
| 914 | `0x500030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 915 | `0x500034` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 916 | `0x500038` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 917 | `0x500040` | **BRANCH** | `` | `(ram, 0x50173c, 1)` | Unconditional jump to target address |
| 918 | `0x500044` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 919 | `0x500048` | **BRANCH** | `` | `(ram, 0x501d08, 1)` | Unconditional jump to target address |
| 920 | `0x500054` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 921 | `0x500054` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x500054` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x500054` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x500054` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x500054` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x500054` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x500054` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x500054` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x500054` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x500054` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x500054` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x500054` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x500054` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x500054` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x500054` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x500054` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x500054` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x500054` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x500054` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x500054` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x500054` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x500054` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x500054` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x500054` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x500054` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x500054` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x500054` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x500054` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x500054` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x500054` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x500054` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x500054` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x500054` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x500054` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x500054` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x500054` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x500054` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x500054` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x500054` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x500054` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x50007c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fd0, 8)` | Load value from memory address |
| 980 | `0x50007c` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x500084` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002b1c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 982 | `0x500084` | **CAST** | `(unique, 0x10002b1c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 983 | `0x500088` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 984 | `0x500088` | **PTRADD** | `(unique, 0x10002b20, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x500088` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002b20, 8)` | Type cast without changing bit representation |
| 986 | `0x500098` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100019c6, 8)` | Load value from memory address |
| 987 | `0x500098` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4098, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x500098` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x500098` | **PTRSUB** | `(unique, 0x100019c6, 8)` | `(unique, 0x10000fe0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x50009c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 991 | `0x50009c` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(register, 0x4098, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x50009c` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000fe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x50009c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000ff8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5000a0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 995 | `0x5000a0` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(register, 0x4098, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5000a0` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(unique, 0x10001010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5000a0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10001020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5000ac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x10002b28, 4), (const, 0x42480000, 4)` | Floating-point division |
| 999 | `0x5000ac` | **CAST** | `(unique, 0x10002b28, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1000 | `0x5000b0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(unique, 0x10002b2c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1001 | `0x5000b0` | **CAST** | `(unique, 0x10002b2c, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1002 | `0x5000b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10002b30, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1003 | `0x5000b4` | **CAST** | `(unique, 0x10002b30, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1004 | `0x5000c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1005 | `0x5000c0` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x5000c0` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(unique, 0x10001038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x5000c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x5000c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1009 | `0x5000c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1010 | `0x5000c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1011 | `0x5000c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1012 | `0x5000c4` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5000c4` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5000c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5020, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5000c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5040, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5000c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5000c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5000c4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5000c4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5000c4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5000c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5000c4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5000c4` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5000c4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5000c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5000c4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5000c4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5000c4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5000c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5000c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5000c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5000c4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5000c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5000c4` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5000c4` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5000c4` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5000c4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5000c4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5000c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5000c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5000d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002b34, 8)` | Load value from memory address |
| 1074 | `0x5000d0` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x5000d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x5000d0` | **CAST** | `(unique, 0x10002b34, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1077 | `0x5000d4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1078 | `0x5000d8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1079 | `0x5000dc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1080 | `0x5000e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ade, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1081 | `0x5000e0` | **CBRANCH** | `` | `(ram, 0x500100, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x5000e0` | **INT_RIGHT** | `(unique, 0x10000add, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1083 | `0x5000e0` | **INT_AND** | `(unique, 0x10000ade, 1)` | `(unique, 0x10000add, 1), (const, 0x1, 1)` | Bitwise AND |
| 1084 | `0x5000e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002160, 8)` | Load value from memory address |
| 1085 | `0x5000e4` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x5000e4` | **PTRSUB** | `(unique, 0x100019ce, 8)` | `(unique, 0x10001078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x5000e4` | **PTRSUB** | `(unique, 0x10002160, 8)` | `(unique, 0x100019ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x5000f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1089 | `0x5000f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x5000f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 1091 | `0x5000f4` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5000f4` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5000f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5000f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5000f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5000f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5000f4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5000f4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5000f4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5000f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5000f4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5000f4` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5000f4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5000f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5000f4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5000f4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5000f4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5000f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5000f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5000f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5000f4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5000f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5000f4` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5000f4` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5000f4` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5000f4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5000f4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5000f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5000f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x156e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5000fc` | **CALL** | `` | `(ram, 0x31b310, 8), (register, 0x4098, 8)` | Direct function call |
| 1153 | `0x5000fc` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5000fc` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5000fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5000fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5000fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5000fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5000fc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5000fc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5000fc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5000fc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5000fc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5000fc` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5000fc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5000fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5000fc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5000fc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5000fc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5000fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5000fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5000fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5000fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5000fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5000fc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5000fc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5000fc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5000fc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5000fc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5000fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5000fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x500100` | **MULTIEQUAL** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (ram, 0x5ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x500100` | **MULTIEQUAL** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (ram, 0x738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x500100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x500100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x500100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x500100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x500100` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1239 | `0x500100` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x500100` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x500100` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x500100` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x500100` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (ram, 0xb001dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (ram, 0xb001e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x500100` | **MULTIEQUAL** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (ram, 0xb001e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (ram, 0xcba91b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (ram, 0xcdcb08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (ram, 0xcdcb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (ram, 0xcdcb14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x500100` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x500100` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x500100` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x500100` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x500104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019d6, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1277 | `0x500104` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x500104` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x500104` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x500104` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x500104` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x500104` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x500104` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x500104` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x500104` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x500104` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x500104` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x500104` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x500104` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x500104` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x500104` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x500104` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x500104` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x500104` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x500104` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x500104` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x500104` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x500104` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x500104` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x500104` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x500104` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x500104` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x500104` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x500104` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x500104` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x500104` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x500104` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x500104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x500104` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x500104` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x500104` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x500104` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x500104` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x500104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x500104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x500104` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x500104` | **PTRSUB** | `(unique, 0x100019d6, 8)` | `(unique, 0x10001080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x500108` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1319 | `0x500108` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x500108` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x500108` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x500108` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x500108` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x500108` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x500108` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x500108` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x500108` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x500108` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x500108` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x500108` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x500108` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x500108` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x500108` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x500108` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x500108` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x500108` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x500108` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x500108` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x500108` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x500108` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x500108` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x500108` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x500108` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x500108` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x500108` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x500108` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x500108` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x500108` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x500108` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x500108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x500108` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x500108` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x500108` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x500108` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x500108` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x500108` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x500108` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x50010c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5100, 4)` | Store value to memory address |
| 1359 | `0x50010c` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x50010c` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x50010c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x50010c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x50010c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x50010c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x50010c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x50010c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x50010c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x50010c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x50010c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x50010c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x50010c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x50010c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x50010c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x50010c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x50010c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x50010c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x50010c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x50010c` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x50010c` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x50010c` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x50010c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x50010c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x50010c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x50010c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x50010c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x50010c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x50010c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x50010c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x50010c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x50010c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x50010c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x50010c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x50010c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x50010c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x50010c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x50010c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x50010c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x500110` | **BRANCH** | `` | `(ram, 0x501d08, 1)` | Unconditional jump to target address |
| 1399 | `0x50011c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1400 | `0x50011c` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x50011c` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x50011c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x50011c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x50011c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x50011c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x50011c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x50011c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x50011c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x50011c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x50011c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x50011c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x50011c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x50011c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x50011c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x50011c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x50011c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x50011c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x50011c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x50011c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x50011c` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x50011c` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x50011c` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x50011c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x50011c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x50011c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x50011c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x50011c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x50011c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x50011c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x50011c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x50011c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x50011c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x50011c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x50011c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x50011c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x50011c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x50011c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x50011c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x50011c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x50012c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1459 | `0x50012c` | **CBRANCH** | `` | `(ram, 0x50154c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1460 | `0x500138` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002afc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1461 | `0x500138` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1462 | `0x500138` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1463 | `0x500138` | **CAST** | `(unique, 0x10002afc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1464 | `0x500140` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1465 | `0x500140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x500144` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1467 | `0x500144` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1468 | `0x500148` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1469 | `0x500148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1470 | `0x500148` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1471 | `0x50014c` | **CBRANCH** | `` | `(ram, 0x50154c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1472 | `0x500150` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001090, 8)` | Load value from memory address |
| 1473 | `0x500150` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x500158` | **PTRADD** | `(unique, 0x10002b00, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1475 | `0x500158` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002b00, 8)` | Type cast without changing bit representation |
| 1476 | `0x50015c` | **BRANCH** | `` | `(ram, 0x501550, 1)` | Unconditional jump to target address |
| 1477 | `0x500168` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1478 | `0x500168` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x500168` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x500168` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x500168` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x500168` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x500168` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x500168` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x500168` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x500168` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x500168` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x500168` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x500168` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x500168` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x500168` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x500168` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x500168` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x500168` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x500168` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x500168` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x500168` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x500168` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x500168` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x500168` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x500168` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x500168` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x500168` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x500168` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x500168` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x500168` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x500168` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x500168` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x500168` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x500168` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x500168` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x500168` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x500168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x500168` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x500168` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x500168` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x500168` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x500168` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x500168` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x500168` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x50017c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1540 | `0x500188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001098, 8)` | Load value from memory address |
| 1541 | `0x500188` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x500190` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002af8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1543 | `0x500190` | **CAST** | `(unique, 0x10002af8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1544 | `0x500194` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1545 | `0x500198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1546 | `0x500198` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1547 | `0x500198` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x500198` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x500198` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x500198` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x500198` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x500198` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x500198` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x500198` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x500198` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x500198` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x500198` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x500198` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x500198` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x500198` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x500198` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x500198` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x500198` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x500198` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x500198` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x500198` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x500198` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x500198` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x500198` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x500198` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x500198` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x500198` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x500198` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x500198` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x500198` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x500198` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x500198` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x500198` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x500198` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x500198` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x500198` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x500198` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x500198` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x500198` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x500198` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x500198` | **PTRADD** | `(unique, 0x100019ee, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1587 | `0x500198` | **PTRSUB** | `(unique, 0x100019f6, 8)` | `(unique, 0x100019ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x500198` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100019f6, 8), (const, 0x8dd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1589 | `0x50019c` | **BRANCH** | `` | `(ram, 0x501d08, 1)` | Unconditional jump to target address |
| 1590 | `0x5001a8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1591 | `0x5001a8` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5001a8` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5001a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5001a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5001a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5001a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5001a8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5001a8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5001a8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5001a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5001a8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5001a8` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5001a8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5001a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5001a8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5001a8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5001a8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5001a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5001a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5001a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5001a8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5001a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5001a8` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5001a8` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5001a8` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5001a8` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5001a8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5001a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5001a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5001b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1653 | `0x5001b8` | **CBRANCH** | `` | `(ram, 0x5001d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1654 | `0x5001b8` | **COPY** | `(unique, 0x10002408, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1655 | `0x5001c4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 1656 | `0x5001cc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 1657 | `0x5001d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1658 | `0x5001d0` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x5001d0` | **PTRADD** | `(unique, 0x10001778, 8)` | `(unique, 0x10000d88, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1660 | `0x5001d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001778, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x5001d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3246e0, 8), (register, 0x4000, 4)` | Direct function call |
| 1662 | `0x5001d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10002408, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5001d4` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5001d4` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5001d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5001d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5001d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5001d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5001d4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5001d4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5001d4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5001d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5001d4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5001d4` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5001d4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5001d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5001d4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5001d4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5001d4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5001d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5001d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5001d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5001d4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5001d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5001d4` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5001d4` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5001d4` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5001d4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5001d4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5001d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5001d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5001dc` | **BRANCH** | `` | `(ram, 0x50173c, 1)` | Unconditional jump to target address |
| 1725 | `0x5001e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1726 | `0x5001e8` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5001e8` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5001e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5001e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5001e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5001e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5001e8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5001e8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5001e8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5001e8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5001e8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5001e8` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5001e8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5001e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5001e8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5001e8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5001e8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5001e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5001e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5001e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5001e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5001e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5001e8` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5001e8` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5001e8` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5001e8` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5001e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5001e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5001e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x500200` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10002aa8, 4), (unique, 0x10002aac, 4)` | Floating-point less-than-or-equal |
| 1788 | `0x500200` | **CBRANCH** | `` | `(ram, 0x500204, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1789 | `0x500200` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10000ba8, 4)` | Zero-extend integer to a larger bit-width |
| 1790 | `0x500200` | **COPY** | `(unique, 0x1000242c, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1791 | `0x500200` | **COPY** | `(unique, 0x10002430, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1792 | `0x500200` | **CAST** | `(unique, 0x10002aa8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1793 | `0x500200` | **CAST** | `(unique, 0x10002aac, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1794 | `0x500204` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1795 | `0x500204` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 1796 | `0x500204` | **MULTIEQUAL** | `(unique, 0x10000ba8, 4)` | `(unique, 0x10002430, 4), (unique, 0x1000242c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x500208` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10002ab0, 4), (unique, 0x10002ab4, 4)` | Floating-point less-than-or-equal |
| 1798 | `0x500208` | **CBRANCH** | `` | `(ram, 0x50020c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1799 | `0x500208` | **INT_ZEXT** | `(register, 0x5060, 16)` | `(unique, 0x10000bac, 4)` | Zero-extend integer to a larger bit-width |
| 1800 | `0x500208` | **COPY** | `(unique, 0x10002434, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1801 | `0x500208` | **COPY** | `(unique, 0x10002438, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1802 | `0x500208` | **CAST** | `(unique, 0x10002ab0, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1803 | `0x500208` | **CAST** | `(unique, 0x10002ab4, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1804 | `0x50020c` | **CALLOTHER** | `(register, 0x5040, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1805 | `0x50020c` | **INT_ZEXT** | `(register, 0x5040, 16)` | `(register, 0x5040, 4)` | Zero-extend integer to a larger bit-width |
| 1806 | `0x50020c` | **MULTIEQUAL** | `(unique, 0x10000bac, 4)` | `(unique, 0x10002438, 4), (unique, 0x10002434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x500210` | **CALL** | `` | `(ram, 0x3312a0, 8), (VARIABLE, 0x50, 4), (VARIABLE, 0x40, 4), (VARIAB...` | Direct function call |
| 1808 | `0x500210` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10002ab8, 16)` | P-code operation |
| 1809 | `0x500210` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x10002ac8, 16)` | P-code operation |
| 1810 | `0x500210` | **FLOAT2FLOAT** | `(VARIABLE, 0x40, 4)` | `(unique, 0x10002ad8, 16)` | P-code operation |
| 1811 | `0x500210` | **FLOAT2FLOAT** | `(VARIABLE, 0x50, 4)` | `(unique, 0x10002ae8, 16)` | P-code operation |
| 1812 | `0x500210` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x500210` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x500210` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x500210` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x500210` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x500210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x500210` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x500210` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x500210` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x500210` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x500210` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x500210` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x500210` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x500210` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x500210` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x500210` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x500210` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x500210` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x500210` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x500210` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x500210` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x500210` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x500210` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x500210` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x500210` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x500210` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x500210` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x500210` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x500210` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x500210` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x500210` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x500210` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x500210` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x500210` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x500210` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x500210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x500210` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x500210` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x500210` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x500210` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x500210` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x500210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x500210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x500210` | **CAST** | `(unique, 0x10002ab8, 16)` | `(register, 0x5060, 16)` | Type cast without changing bit representation |
| 1874 | `0x500210` | **CAST** | `(unique, 0x10002ac8, 16)` | `(register, 0x5040, 16)` | Type cast without changing bit representation |
| 1875 | `0x500210` | **CAST** | `(unique, 0x10002ad8, 16)` | `(register, 0x5020, 16)` | Type cast without changing bit representation |
| 1876 | `0x500210` | **CAST** | `(unique, 0x10002ae8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1877 | `0x500214` | **BRANCH** | `` | `(ram, 0x501d04, 1)` | Unconditional jump to target address |
| 1878 | `0x500220` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1879 | `0x500220` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x500220` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x500220` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x500220` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x500220` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x500220` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x500220` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x500220` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x500220` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x500220` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x500220` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x500220` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x500220` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x500220` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x500220` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x500220` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x500220` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x500220` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x500220` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x500220` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x500220` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x500220` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x500220` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x500220` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x500220` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x500220` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x500220` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x500220` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x500220` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x500220` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x500220` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x500220` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x500220` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x500220` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x500220` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x500220` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x500220` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x500220` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x500220` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x500220` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x500220` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x500220` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x500220` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x500230` | **CALL** | `` | `(ram, 0x31f690, 8), (ram, 0xb001ac, 4), (register, 0x4008, 1)` | Direct function call |
| 1941 | `0x500230` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1942 | `0x500230` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x500230` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x500230` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x500230` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x500230` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x500230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x500230` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x500230` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x500230` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x500230` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x500230` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x500230` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x500230` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x500230` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x500230` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x500230` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x500230` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x500230` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x500230` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x500230` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x500230` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x500230` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x500230` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x500230` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x500230` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x500230` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x500230` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x500230` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x500230` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x500230` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x500230` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x500230` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x500230` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x500230` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x500230` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x500230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x500230` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x500230` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x500230` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x500230` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x500230` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x500230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x500230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x500234` | **BRANCH** | `` | `(ram, 0x501d04, 1)` | Unconditional jump to target address |
| 2004 | `0x500240` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2005 | `0x500240` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x500240` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x500240` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x500240` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x500240` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x500240` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x500240` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x500240` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x500240` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x500240` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x500240` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x500240` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x500240` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x500240` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x500240` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x500240` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x500240` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x500240` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x500240` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x500240` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x500240` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x500240` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x500240` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x500240` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x500240` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x500240` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x500240` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x500240` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x500240` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x500240` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x500240` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x500240` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x500240` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x500240` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x500240` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x500240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x500240` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x500240` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x500240` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x500240` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x500240` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x500240` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x500240` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x500240` | **COPY** | `(unique, 0x10002318, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2065 | `0x500250` | **PIECE** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000d21, 4), (unique, 0x10000d1d, 4)` | Concatenate two values into a larger one |
| 2066 | `0x500250` | **COPY** | `(unique, 0x10000d21, 4)` | `(unique, 0x10002a68, 4)` | Direct copy/assignment of a value |
| 2067 | `0x500250` | **COPY** | `(unique, 0x10002a70, 4)` | `(unique, 0x10002a6c, 4)` | Direct copy/assignment of a value |
| 2068 | `0x500250` | **CAST** | `(unique, 0x10002a68, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2069 | `0x500250` | **CAST** | `(unique, 0x10002a6c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2070 | `0x500250` | **CAST** | `(unique, 0x10000d1d, 4)` | `(unique, 0x10002a70, 4)` | Type cast without changing bit representation |
| 2071 | `0x500254` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10002a74, 4)` | Direct copy/assignment of a value |
| 2072 | `0x500254` | **CAST** | `(unique, 0x10002a74, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2073 | `0x500258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2074 | `0x500264` | **CBRANCH** | `` | `(ram, 0x50152c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2075 | `0x500268` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 2076 | `0x500268` | **CBRANCH** | `` | `(ram, 0x50152c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2077 | `0x500278` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a78, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2078 | `0x500278` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2079 | `0x500278` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2080 | `0x500278` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2081 | `0x500278` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2082 | `0x500278` | **CAST** | `(unique, 0x10002a78, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2083 | `0x50027c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2084 | `0x50027c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x500280` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2086 | `0x500280` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2087 | `0x500284` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2088 | `0x500284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 2089 | `0x500284` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2090 | `0x500288` | **CBRANCH** | `` | `(ram, 0x50152c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2091 | `0x50028c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010b0, 8)` | Load value from memory address |
| 2092 | `0x50028c` | **PTRSUB** | `(unique, 0x100010b0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x500294` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2094 | `0x500298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2095 | `0x500298` | **CBRANCH** | `` | `(ram, 0x50152c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2096 | `0x5002a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002a7c, 8)` | Load value from memory address |
| 2097 | `0x5002a4` | **PTRADD** | `(unique, 0x10001a2e, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2098 | `0x5002a4` | **PTRSUB** | `(unique, 0x10001a36, 8)` | `(unique, 0x10001a2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x5002a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001a36, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2100 | `0x5002a4` | **CAST** | `(unique, 0x10002a7c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2101 | `0x5002a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 2102 | `0x5002a8` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5002a8` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5002a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5002a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5002a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000d1d, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5002a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5002a8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5002a8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5002a8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5002a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5002a8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5002a8` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5002a8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5002a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5002a8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5002a8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5002a8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5002a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5002a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5002a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5002a8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5002a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5002a8` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5002a8` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5002a8` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5002a8` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5002a8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5002a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5002a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5002ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2164 | `0x5002ac` | **CBRANCH** | `` | `(ram, 0x50152c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2165 | `0x5002b0` | **PTRADD** | `(unique, 0x10001a46, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2166 | `0x5002b0` | **PTRSUB** | `(unique, 0x10001a4e, 8)` | `(unique, 0x10001a46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2167 | `0x5002b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001a4e, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2168 | `0x5002b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002a84, 8)` | Load value from memory address |
| 2169 | `0x5002b4` | **CAST** | `(unique, 0x10002a84, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2170 | `0x5002b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 2171 | `0x5002b8` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5002b8` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5002b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5002b8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5002b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5002b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5002b8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5002b8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5002b8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5002b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5002b8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5002b8` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5002b8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5002b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5002b8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5002b8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5002b8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5002b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5002b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5002b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5002b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5002b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5002b8` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5002b8` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5002b8` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5002b8` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5002b8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5002b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5002b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5002c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 2233 | `0x5002c0` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5002c0` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5002c0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5002c0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5002c0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5002c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5002c0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5002c0` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5002c0` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5002c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5002c0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5002c0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5002c0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5002c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5002c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5002c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5002c0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5002c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5002c0` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5002c0` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5002c0` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5002c0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5002c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5002c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5002c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5002c0` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x5002c0` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x5002c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x5002c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002260, 8), (unique, 0x10002a8c, 4)` | Store value to memory address |
| 2276 | `0x5002c8` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5002c8` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5002c8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5002c8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5002c8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5002c8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5002c8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5002c8` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5002c8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5002c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5002c8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5002c8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5002c8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5002c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5002c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5002c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5002c8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5002c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5002c8` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5002c8` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5002c8` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5002c8` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5002c8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5002c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5002c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5002c8` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2316 | `0x5002c8` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2317 | `0x5002c8` | **PTRSUB** | `(unique, 0x10002250, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x5002c8` | **PTRSUB** | `(unique, 0x10002258, 8)` | `(unique, 0x10002250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x5002c8` | **PTRSUB** | `(unique, 0x10002260, 8)` | `(unique, 0x10002258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x5002c8` | **PTRSUB** | `(unique, 0x10002268, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x5002c8` | **PTRSUB** | `(unique, 0x10002270, 8)` | `(unique, 0x10002268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x5002c8` | **PTRSUB** | `(unique, 0x10002278, 8)` | `(unique, 0x10002270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x5002c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002278, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 2324 | `0x5002c8` | **CAST** | `(unique, 0x10002a8c, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 2325 | `0x5002cc` | **BRANCH** | `` | `(ram, 0x501d04, 1)` | Unconditional jump to target address |
| 2326 | `0x5002d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2327 | `0x5002d8` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5002d8` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5002d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5002d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5002d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5002d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5002d8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5002d8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5002d8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5002d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5002d8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5002d8` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5002d8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5002d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5002d8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5002d8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5002d8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5002d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5002d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5002d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5002d8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5002d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5002d8` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5002d8` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5002d8` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5002d8` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5002d8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5002d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5002d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5002e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2389 | `0x5002e8` | **CBRANCH** | `` | `(ram, 0x500304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2390 | `0x5002f4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 2391 | `0x5002fc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 2392 | `0x500300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2393 | `0x500300` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x500300` | **PTRADD** | `(unique, 0x10001788, 8)` | `(unique, 0x10000d98, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2395 | `0x500300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001788, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x500304` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x50030c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 2398 | `0x500310` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2399 | `0x500310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2400 | `0x500310` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x500310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e58, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2402 | `0x500314` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2403 | `0x500314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x500318` | **LOAD** | `(unique, 0x10000be7, 8)` | `(const, 0x1b1, 4), (unique, 0x10002a50, 8)` | Load value from memory address |
| 2405 | `0x500318` | **PTRSUB** | `(unique, 0x10001a66, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x500318` | **PTRSUB** | `(unique, 0x10001a6e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x500318` | **PTRSUB** | `(unique, 0x10001a7e, 8)` | `(unique, 0x10001a6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x500318` | **PTRSUB** | `(unique, 0x10001a8e, 8)` | `(unique, 0x10001a7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x500318` | **PTRSUB** | `(unique, 0x10001a9e, 8)` | `(unique, 0x10001a8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x500318` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0x10001a9e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x500318` | **PTRSUB** | `(unique, 0x10002280, 8)` | `(unique, 0x10001a66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x500318` | **PTRSUB** | `(unique, 0x10002288, 8)` | `(unique, 0x10002280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2413 | `0x500318` | **PTRSUB** | `(unique, 0x10002290, 8)` | `(unique, 0x10002288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x500318` | **PTRSUB** | `(unique, 0x10002298, 8)` | `(unique, 0x10002290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x500318` | **PTRSUB** | `(unique, 0x100022a0, 8)` | `(unique, 0x10001a66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2416 | `0x500318` | **PTRSUB** | `(unique, 0x100022a8, 8)` | `(unique, 0x100022a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x500318` | **PTRSUB** | `(unique, 0x100022b0, 8)` | `(unique, 0x100022a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x500318` | **PTRSUB** | `(unique, 0x100022b8, 8)` | `(unique, 0x100022b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x500318` | **LOAD** | `(unique, 0x10000bdf, 4)` | `(const, 0x1b1, 4), (unique, 0x10002298, 8)` | Load value from memory address |
| 2420 | `0x500318` | **LOAD** | `(unique, 0x10000be3, 4)` | `(const, 0x1b1, 4), (unique, 0x100022b8, 8)` | Load value from memory address |
| 2421 | `0x500318` | **CAST** | `(unique, 0x10002a50, 8)` | `(unique, 0x10000bef, 8)` | Type cast without changing bit representation |
| 2422 | `0x50031c` | **LOAD** | `(unique, 0x10002a58, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2423 | `0x50031c` | **LOAD** | `(unique, 0x10002a5c, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2424 | `0x50031c` | **PTRSUB** | `(unique, 0x10001ab6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x50031c` | **PTRSUB** | `(unique, 0x10001ac6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2426 | `0x50031c` | **PTRSUB** | `(unique, 0x10001ad6, 8)` | `(unique, 0x10001ab6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x50031c` | **PTRSUB** | `(unique, 0x10001ae6, 8)` | `(unique, 0x10001ac6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2428 | `0x50031c` | **PTRSUB** | `(unique, 0x10001af6, 8)` | `(unique, 0x10001ad6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x50031c` | **PTRSUB** | `(unique, 0x10001b06, 8)` | `(unique, 0x10001ae6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2430 | `0x50031c` | **PTRSUB** | `(unique, 0x10001b16, 8)` | `(unique, 0x10001af6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x50031c` | **PTRSUB** | `(unique, 0x10001b26, 8)` | `(unique, 0x10001b06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2432 | `0x50031c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10001b16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x50031c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b26, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x50031c` | **CAST** | `(unique, 0x47c00, 4)` | `(unique, 0x10002a58, 4)` | Type cast without changing bit representation |
| 2435 | `0x50031c` | **CAST** | `(unique, 0x48000, 4)` | `(unique, 0x10002a5c, 4)` | Type cast without changing bit representation |
| 2436 | `0x500320` | **SUBPIECE** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000be7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2437 | `0x500320` | **SUBPIECE** | `(ram, 0xb001b8, 4)` | `(unique, 0x100022c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2438 | `0x500320` | **INT_RIGHT** | `(unique, 0x100022c0, 8)` | `(unique, 0x10002a60, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2439 | `0x500320` | **CAST** | `(unique, 0x10002a60, 8)` | `(unique, 0x10000be7, 8)` | Type cast without changing bit representation |
| 2440 | `0x500328` | **BRANCH** | `` | `(ram, 0x501b3c, 1)` | Unconditional jump to target address |
| 2441 | `0x500328` | **COPY** | `(unique, 0x1000247c, 4)` | `(unique, 0x10000bdf, 4)` | Direct copy/assignment of a value |
| 2442 | `0x500328` | **COPY** | `(unique, 0x1000248c, 4)` | `(unique, 0x10000be3, 4)` | Direct copy/assignment of a value |
| 2443 | `0x500334` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2444 | `0x500334` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x500334` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x500334` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x500334` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x500334` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x500334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x500334` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x500334` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x500334` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x500334` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x500334` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x500334` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x500334` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x500334` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x500334` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x500334` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x500334` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x500334` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x500334` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x500334` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x500334` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x500334` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x500334` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x500334` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x500334` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x500334` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x500334` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x500334` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x500334` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x500334` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x500334` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x500334` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x500334` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x500334` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x500334` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x500334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x500334` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x500334` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x500334` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x500334` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x500334` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x500334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x500334` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x500344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2506 | `0x500348` | **CBRANCH** | `` | `(ram, 0x501b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2507 | `0x500350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x7, 1)` | Direct function call |
| 2508 | `0x500350` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x500350` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x500350` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x500350` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x500350` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x500350` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x500350` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x500350` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x500350` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x500350` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x500350` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x500350` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x500350` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x500350` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x500350` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x500350` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x500350` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x500350` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x500350` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x500350` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x500350` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x500350` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x500350` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x500350` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x500350` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x500350` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x500350` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x500350` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x500350` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x500350` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x500350` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x500350` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x500350` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x500350` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x500350` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x500350` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x500350` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x500350` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x500350` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x500350` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x500350` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x500350` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x500350` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x500358` | **BRANCH** | `` | `(ram, 0x501b5c, 1)` | Unconditional jump to target address |
| 2570 | `0x500364` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2571 | `0x500364` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x500364` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x500364` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x500364` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x500364` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x500364` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x500364` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x500364` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x500364` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x500364` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x500364` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x500364` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x500364` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x500364` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x500364` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x500364` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x500364` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x500364` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x500364` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x500364` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x500364` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x500364` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x500364` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x500364` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x500364` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x500364` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x500364` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x500364` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x500364` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x500364` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x500364` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x500364` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x500364` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x500364` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x500364` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x500364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x500364` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x500364` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x500364` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x500364` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x500364` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x500364` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x500364` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x500374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2633 | `0x500378` | **CBRANCH** | `` | `(ram, 0x501ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2634 | `0x500380` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x7, 1)` | Direct function call |
| 2635 | `0x500380` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x500380` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x500380` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x500380` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x500380` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x500380` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x500380` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x500380` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x500380` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x500380` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x500380` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x500380` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x500380` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x500380` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x500380` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x500380` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x500380` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x500380` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x500380` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x500380` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x500380` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x500380` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x500380` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x500380` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x500380` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x500380` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x500380` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x500380` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x500380` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x500380` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x500380` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x500380` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x500380` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x500380` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x500380` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x500380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x500380` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x500380` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x500380` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x500380` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x500380` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x500380` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x500380` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x126f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x500388` | **BRANCH** | `` | `(ram, 0x501ba8, 1)` | Unconditional jump to target address |
| 2697 | `0x500394` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2698 | `0x500394` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x500394` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x500394` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x500394` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x500394` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x500394` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x500394` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x500394` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x500394` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x500394` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x500394` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x500394` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x500394` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x500394` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x500394` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x500394` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x500394` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x500394` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x500394` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x500394` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x500394` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x500394` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x500394` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x500394` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x500394` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x500394` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x500394` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x500394` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x500394` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x500394` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x500394` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x500394` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x500394` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x500394` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x500394` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x500394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x500394` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x500394` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x500394` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x500394` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x500394` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x500394` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x500394` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x500394` | **COPY** | `(unique, 0x1000231c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2760 | `0x500394` | **COPY** | `(unique, 0x10002350, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2761 | `0x500394` | **COPY** | `(unique, 0x1000236c, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2762 | `0x500394` | **COPY** | `(unique, 0x1000237c, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 2763 | `0x5003a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2764 | `0x5003a4` | **CBRANCH** | `` | `(ram, 0x5015dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2765 | `0x5003b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a38, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2766 | `0x5003b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2767 | `0x5003b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2768 | `0x5003b4` | **CAST** | `(unique, 0x10002a38, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2769 | `0x5003b8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2770 | `0x5003b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x5003bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2772 | `0x5003bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2773 | `0x5003c0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2774 | `0x5003c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2775 | `0x5003c0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2776 | `0x5003c4` | **CBRANCH** | `` | `(ram, 0x5015dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2777 | `0x5003c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001118, 8)` | Load value from memory address |
| 2778 | `0x5003c8` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x5003d0` | **PTRADD** | `(unique, 0x10002a3c, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2780 | `0x5003d0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10002a3c, 8)` | Type cast without changing bit representation |
| 2781 | `0x5003d4` | **BRANCH** | `` | `(ram, 0x5015e0, 1)` | Unconditional jump to target address |
| 2782 | `0x5003e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2783 | `0x5003e0` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5003e0` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5003e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5003e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5003e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5003e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5003e0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5003e0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5003e0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5003e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5003e0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5003e0` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5003e0` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5003e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5003e0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5003e0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5003e0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5003e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5003e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5003e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5003e0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5003e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5003e0` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5003e0` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5003e0` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5003e0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5003e0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5003e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5003e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5003e0` | **COPY** | `(unique, 0x10002354, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2845 | `0x5003f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d580, 8), (ram, 0xb001ac, 4), (ram, 0xb001b0, 4)` | Direct function call |
| 2846 | `0x5003f4` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5003f4` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5003f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5003f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5003f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5003f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5003f4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5003f4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5003f4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5003f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5003f4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5003f4` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5003f4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5003f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5003f4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5003f4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5003f4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5003f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5003f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5003f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5003f4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5003f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5003f4` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5003f4` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5003f4` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5003f4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5003f4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5003f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5003f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x500400` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x10002354, 4)` | Direct function call |
| 2908 | `0x500400` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x500400` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x500400` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x500400` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x500400` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x500400` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x500400` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x500400` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x500400` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x500400` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x500400` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x500400` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x500400` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x500400` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x500400` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x500400` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x500400` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x500400` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x500400` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x500400` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x500400` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x500400` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x500400` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x500400` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x500400` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x500400` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x500400` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x500400` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x500400` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x500400` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x500400` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x500400` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x500400` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x500400` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x500400` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x500400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x500400` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x500400` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x500400` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x500400` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x500400` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x500400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x500400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x500404` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 2970 | `0x500404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2971 | `0x50040c` | **BRANCH** | `` | `(ram, 0x50173c, 1)` | Unconditional jump to target address |
| 2972 | `0x500418` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2973 | `0x500418` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x500418` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x500418` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x500418` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x500418` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x500418` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x500418` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x500418` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x500418` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x500418` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x500418` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x500418` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x500418` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x500418` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x500418` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x500418` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x500418` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x500418` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x500418` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x500418` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x500418` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x500418` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x500418` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x500418` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x500418` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x500418` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x500418` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x500418` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x500418` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x500418` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x500418` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x500418` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x500418` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x500418` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x500418` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x500418` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x500418` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x500418` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x500418` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x500418` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x500418` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x500418` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x500418` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x50042c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3035 | `0x500438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001120, 8)` | Load value from memory address |
| 3036 | `0x500438` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3037 | `0x500440` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a24, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3038 | `0x500440` | **CAST** | `(unique, 0x10002a24, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3039 | `0x500444` | **INT_ZEXT** | `(unique, 0x10001b6e, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3040 | `0x500444` | **INT_ZEXT** | `(unique, 0x10001b76, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3041 | `0x500448` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10002a28, 8)` | Load value from memory address |
| 3042 | `0x500448` | **PTRADD** | `(unique, 0x10001b7e, 8)` | `(register, 0x4040, 8), (unique, 0x10001b6e, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3043 | `0x500448` | **PTRSUB** | `(unique, 0x10001b86, 8)` | `(unique, 0x10001b7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x500448` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001b86, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3045 | `0x500448` | **CAST** | `(unique, 0x10002a28, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3046 | `0x50044c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3047 | `0x500450` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffeffffffffff, 8)` | Bitwise AND |
| 3048 | `0x500454` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x10000000000, 8)` | Bitwise OR |
| 3049 | `0x500458` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3050 | `0x500458` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100023e0, 8), (unique, 0x100023e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x500458` | **COPY** | `(unique, 0x100023e0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3052 | `0x500458` | **COPY** | `(unique, 0x100023e8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3053 | `0x50045c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a30, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 3054 | `0x50045c` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x50045c` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x50045c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x50045c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x50045c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x50045c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x50045c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x50045c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x50045c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x50045c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x50045c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x50045c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x50045c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x50045c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x50045c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x50045c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x50045c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x50045c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x50045c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x50045c` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x50045c` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x50045c` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x50045c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x50045c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x50045c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x50045c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x50045c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x50045c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x50045c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x50045c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x50045c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x50045c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x50045c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x50045c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x50045c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x50045c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x50045c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x50045c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x50045c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x50045c` | **PTRADD** | `(unique, 0x10001b96, 8)` | `(register, 0x4040, 8), (unique, 0x10001b76, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3094 | `0x50045c` | **PTRSUB** | `(unique, 0x10001b9e, 8)` | `(unique, 0x10001b96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3095 | `0x50045c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001b9e, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3096 | `0x50045c` | **CAST** | `(unique, 0x10002a30, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3097 | `0x500460` | **BRANCH** | `` | `(ram, 0x501d08, 1)` | Unconditional jump to target address |
| 3098 | `0x50046c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3099 | `0x50046c` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x50046c` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x50046c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x50046c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x50046c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x50046c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x50046c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x50046c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x50046c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x50046c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x50046c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x50046c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x50046c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x50046c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x50046c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x50046c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x50046c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x50046c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x50046c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x50046c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x50046c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x50046c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x50046c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x50046c` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x50046c` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x50046c` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x50046c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x50046c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x50046c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x50046c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x50046c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x50046c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x50046c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x50046c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x50046c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x50046c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x50046c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x50046c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x50046c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x50046c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x50046c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x50046c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x50046c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x500478` | **PTRSUB** | `(unique, 0x10002a0c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3159 | `0x500478` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002a0c, 8)` | Type cast without changing bit representation |
| 3160 | `0x50047c` | **PIECE** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000d11, 4), (unique, 0x10000d0d, 4)` | Concatenate two values into a larger one |
| 3161 | `0x50047c` | **COPY** | `(unique, 0x10000d11, 4)` | `(unique, 0x10002a14, 4)` | Direct copy/assignment of a value |
| 3162 | `0x50047c` | **COPY** | `(unique, 0x10002a1c, 4)` | `(unique, 0x10002a18, 4)` | Direct copy/assignment of a value |
| 3163 | `0x50047c` | **CAST** | `(unique, 0x10002a14, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3164 | `0x50047c` | **CAST** | `(unique, 0x10002a18, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3165 | `0x50047c` | **CAST** | `(unique, 0x10000d0d, 4)` | `(unique, 0x10002a1c, 4)` | Type cast without changing bit representation |
| 3166 | `0x500480` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10002a20, 4)` | Direct copy/assignment of a value |
| 3167 | `0x500480` | **CAST** | `(unique, 0x10002a20, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3168 | `0x50048c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3169 | `0x50048c` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x50048c` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x50048c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x50048c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x50048c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000d0d, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x50048c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x50048c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x50048c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x50048c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x50048c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x50048c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x50048c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x50048c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x50048c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x50048c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x50048c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x50048c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x50048c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x50048c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x50048c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x50048c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x50048c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x50048c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x50048c` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x50048c` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x50048c` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x50048c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x50048c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x50048c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x50048c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x50048c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x50048c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x50048c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x50048c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x50048c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x50048c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x50048c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x50048c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x50048c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x50048c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x50048c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x50048c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x50048c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x500494` | **BRANCH** | `` | `(ram, 0x501b38, 1)` | Unconditional jump to target address |
| 3231 | `0x5004a0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 3232 | `0x5004a0` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5004a0` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5004a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5004a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5004a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5004a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5004a0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5004a0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5004a0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5004a0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5004a0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5004a0` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5004a0` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5004a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5004a0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5004a0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5004a0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5004a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5004a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5004a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5004a0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5004a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5004a0` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5004a0` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5004a0` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5004a0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5004a0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5004a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5004a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5004a0` | **COPY** | `(unique, 0x10002320, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3291 | `0x5004a0` | **COPY** | `(unique, 0x10002340, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3292 | `0x5004b4` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x100029b7, 4)` | Direct copy/assignment of a value |
| 3293 | `0x5004b4` | **CAST** | `(unique, 0x100029b7, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3294 | `0x5004b8` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x100029bb, 4)` | Direct copy/assignment of a value |
| 3295 | `0x5004b8` | **CAST** | `(unique, 0x100029bb, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3296 | `0x5004c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100029bf, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 3297 | `0x5004c0` | **CBRANCH** | `` | `(ram, 0x5004d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3298 | `0x5004c0` | **COPY** | `(unique, 0x1000243c, 4)` | `(unique, 0x100029c3, 4)` | Direct copy/assignment of a value |
| 3299 | `0x5004c0` | **CAST** | `(unique, 0x100029bf, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3300 | `0x5004c0` | **CAST** | `(unique, 0x100029c3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3301 | `0x5004cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100029c7, 4), (unique, 0x100029cb, 4)` | Direct function call |
| 3302 | `0x5004cc` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5004cc` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5004cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5004cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5004cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5004cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5004cc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5004cc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5004cc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5004cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5004cc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5004cc` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5004cc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5004cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5004cc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5004cc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5004cc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5004cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5004cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5004cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x5004cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x5004cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x5004cc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5004cc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5004cc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x5004cc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5004cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5004cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5004cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1091, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5004cc` | **CAST** | `(unique, 0x100029c7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3361 | `0x5004cc` | **CAST** | `(unique, 0x100029cb, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3362 | `0x5004d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000243c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (ram, 0x5ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (ram, 0x738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3383 | `0x5004d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (ram, 0xb001dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (ram, 0xb001e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (ram, 0xb001e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (ram, 0xcba91b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (ram, 0xcdcb08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (ram, 0xcdcb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (ram, 0xcdcb14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x5004d0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x5004e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3422 | `0x5004e0` | **CBRANCH** | `` | `(ram, 0x5004fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3423 | `0x5004e0` | **COPY** | `(unique, 0x1000240c, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3424 | `0x5004ec` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001bc, 4)` | Two's complement negation (unary minus) |
| 3425 | `0x5004f4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 3426 | `0x5004f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3427 | `0x5004f8` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 3428 | `0x5004f8` | **PTRADD** | `(unique, 0x10001798, 8)` | `(unique, 0x10000da8, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3429 | `0x5004f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001798, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3430 | `0x5004fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000240c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x500508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3432 | `0x500508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3433 | `0x50050c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3434 | `0x50050c` | **CBRANCH** | `` | `(ram, 0x501738, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3435 | `0x500510` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 3436 | `0x500518` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x10000bb0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3437 | `0x50051c` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x220, 8)` | Integer multiplication |
| 3438 | `0x500520` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffff84, 8)` | Integer addition |
| 3439 | `0x500524` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3440 | `0x500524` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x500524` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x500524` | **MULTIEQUAL** | `(unique, 0x10000bb0, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x500524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x500524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x500524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x500524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3447 | `0x500528` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3448 | `0x500528` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3449 | `0x50052c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100029cf, 1)` | Signed integer less-than (<) |
| 3450 | `0x50052c` | **CBRANCH** | `` | `(ram, 0x5005a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3451 | `0x50052c` | **CAST** | `(unique, 0x100029cf, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 3452 | `0x500530` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10001148, 8)` | Load value from memory address |
| 3453 | `0x500530` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3454 | `0x500534` | **PTRSUB** | `(unique, 0x10001bae, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3455 | `0x500534` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001bae, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3456 | `0x500538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x1a4, 8)` | Integer inequality comparison (!=) |
| 3457 | `0x50053c` | **CBRANCH** | `` | `(ram, 0x5005a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3458 | `0x500540` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3459 | `0x500540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3460 | `0x500544` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b08, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3461 | `0x500544` | **CBRANCH** | `` | `(ram, 0x5005a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3462 | `0x500544` | **INT_RIGHT** | `(unique, 0x10000b07, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3463 | `0x500544` | **INT_AND** | `(unique, 0x10000b08, 1)` | `(unique, 0x10000b07, 1), (const, 0x1, 1)` | Bitwise AND |
| 3464 | `0x50054c` | **INT_ADD** | `(unique, 0x10001bd6, 8)` | `(register, 0x4060, 8), (const, 0xae, 8)` | Integer addition |
| 3465 | `0x50054c` | **PTRADD** | `(unique, 0x10001bde, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3466 | `0x50054c` | **PTRSUB** | `(unique, 0x10001be6, 8)` | `(unique, 0x10001bde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3467 | `0x50054c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10001be6, 8), (unique, 0x10001bd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3468 | `0x500550` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100029d0, 8)` | Load value from memory address |
| 3469 | `0x500550` | **CAST** | `(unique, 0x100029d0, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 3470 | `0x500554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 3471 | `0x500554` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 3472 | `0x500558` | **CBRANCH** | `` | `(ram, 0x5005a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3473 | `0x50055c` | **INT_ADD** | `(unique, 0x10001bf6, 8)` | `(register, 0x4060, 8), (const, 0x94, 8)` | Integer addition |
| 3474 | `0x50055c` | **PTRADD** | `(unique, 0x10001bfe, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3475 | `0x50055c` | **PTRSUB** | `(unique, 0x10001c06, 8)` | `(unique, 0x10001bfe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x50055c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10001c06, 8), (unique, 0x10001bf6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3477 | `0x500560` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100029d8, 8)` | Load value from memory address |
| 3478 | `0x500560` | **CAST** | `(unique, 0x100029d8, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 3479 | `0x500564` | **INT_ADD** | `(unique, 0x10001c16, 8)` | `(register, 0x4060, 8), (const, 0x84, 8)` | Integer addition |
| 3480 | `0x500564` | **PTRADD** | `(unique, 0x10001c1e, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3481 | `0x500564` | **PTRSUB** | `(unique, 0x10001c26, 8)` | `(unique, 0x10001c1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x500564` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10001c26, 8), (unique, 0x10001c16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3483 | `0x500568` | **INT_ADD** | `(unique, 0x100029e0, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Integer addition |
| 3484 | `0x500568` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100029e0, 8)` | Type cast without changing bit representation |
| 3485 | `0x50056c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3486 | `0x500570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3487 | `0x500570` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100023a0, 8), (unique, 0x100023a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x500570` | **COPY** | `(unique, 0x100023a0, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 3489 | `0x500570` | **COPY** | `(unique, 0x100023a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3490 | `0x500574` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100029e8, 8)` | Load value from memory address |
| 3491 | `0x500574` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100029f0, 8)` | Load value from memory address |
| 3492 | `0x500574` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3493 | `0x500574` | **CAST** | `(unique, 0x100029e8, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3494 | `0x500574` | **CAST** | `(unique, 0x100029f0, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 3495 | `0x500578` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100029f8, 8)` | Load value from memory address |
| 3496 | `0x500578` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3497 | `0x500578` | **CAST** | `(unique, 0x100029f8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3498 | `0x50057c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10002a00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3499 | `0x50057c` | **CAST** | `(unique, 0x10002a00, 4)` | `(unique, 0x10002320, 4)` | Type cast without changing bit representation |
| 3500 | `0x500580` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10002a04, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3501 | `0x500580` | **CAST** | `(unique, 0x10002a04, 4)` | `(unique, 0x10002340, 4)` | Type cast without changing bit representation |
| 3502 | `0x500588` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3503 | `0x50058c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3504 | `0x500590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3505 | `0x500590` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3506 | `0x500594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3507 | `0x500594` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3508 | `0x500598` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 3509 | `0x5005a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (unique, 0x10002a08, 4)` | Floating-point less-than-or-equal |
| 3510 | `0x5005a4` | **CBRANCH** | `` | `(ram, 0x501db8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3511 | `0x5005a4` | **CAST** | `(unique, 0x10002a08, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3512 | `0x5005a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x5005a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x5005a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x5005ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3516 | `0x5005b0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 3517 | `0x5005b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3518 | `0x5005b4` | **CBRANCH** | `` | `(ram, 0x500524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3519 | `0x5005c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3520 | `0x5005c4` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5005c4` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5005c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5005c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5005c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5005c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5005c4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5005c4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5005c4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5005c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5005c4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5005c4` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5005c4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5005c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5005c4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5005c4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5005c4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5005c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5005c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5005c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5005c4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5005c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5005c4` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5005c4` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5005c4` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5005c4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5005c4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5005c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5005c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5005d4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 3582 | `0x5005e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c36, 8)` | Load value from memory address |
| 3583 | `0x5005e4` | **PTRSUB** | `(unique, 0x10000e70, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3584 | `0x5005e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e70, 8), (register, 0x40a0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3585 | `0x5005e4` | **PTRSUB** | `(unique, 0x10001c36, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3586 | `0x5005e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3587 | `0x5005e8` | **PTRSUB** | `(unique, 0x10002170, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3588 | `0x5005e8` | **PTRSUB** | `(unique, 0x10002180, 8)` | `(unique, 0x10002170, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3589 | `0x5005e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002180, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3590 | `0x5005ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b09, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3591 | `0x5005ec` | **CBRANCH** | `` | `(ram, 0x501738, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3592 | `0x5005ec` | **INT_AND** | `(unique, 0x10000b09, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3593 | `0x5005f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3594 | `0x5005f0` | **PTRSUB** | `(unique, 0x10002198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3595 | `0x5005f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002198, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x5005f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 3597 | `0x5005f4` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x5005f4` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x5005f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5005f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5005f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5005f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x5005f4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x5005f4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x5005f4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x5005f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x5005f4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x5005f4` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x5005f4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5005f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5005f4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5005f4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x5005f4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5005f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x5005f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x5005f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x5005f4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x5005f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x5005f4` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x5005f4` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x5005f4` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x5005f4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x5005f4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x5005f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x5005f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x5005f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3659 | `0x5005fc` | **CBRANCH** | `` | `(ram, 0x501738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3660 | `0x500608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3661 | `0x500608` | **PTRSUB** | `(unique, 0x10000e80, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3662 | `0x500608` | **PTRADD** | `(unique, 0x100017a8, 8)` | `(unique, 0x10000e80, 8), (register, 0x40a0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3663 | `0x500608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017a8, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 3664 | `0x50060c` | **BRANCH** | `` | `(ram, 0x500660, 1)` | Unconditional jump to target address |
| 3665 | `0x500618` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3666 | `0x500618` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x500618` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x500618` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x500618` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x500618` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x500618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x500618` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x500618` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x500618` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x500618` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x500618` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x500618` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x500618` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x500618` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x500618` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x500618` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x500618` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x500618` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x500618` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x500618` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x500618` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x500618` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x500618` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x500618` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x500618` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x500618` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x500618` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x500618` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x500618` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x500618` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x500618` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x500618` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x500618` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x500618` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x500618` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x500618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x500618` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x500618` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x500618` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x500618` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x500618` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x500618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x500618` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x500628` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 3728 | `0x500638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c3e, 8)` | Load value from memory address |
| 3729 | `0x500638` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x500638` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e78, 8), (register, 0x40a0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3731 | `0x500638` | **PTRSUB** | `(unique, 0x10001c3e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3732 | `0x50063c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3733 | `0x50063c` | **PTRSUB** | `(unique, 0x100021b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3734 | `0x50063c` | **PTRSUB** | `(unique, 0x100021c0, 8)` | `(unique, 0x100021b0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3735 | `0x50063c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100021c0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3736 | `0x500640` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b0a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3737 | `0x500640` | **CBRANCH** | `` | `(ram, 0x501738, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3738 | `0x500640` | **INT_AND** | `(unique, 0x10000b0a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3739 | `0x500644` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3740 | `0x500644` | **PTRSUB** | `(unique, 0x100021d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3741 | `0x500644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021d8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3742 | `0x500648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 3743 | `0x500648` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x500648` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x500648` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x500648` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x500648` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x500648` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x500648` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x500648` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x500648` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x500648` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x500648` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x500648` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x500648` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x500648` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x500648` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x500648` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x500648` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x500648` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x500648` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x500648` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x500648` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x500648` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x500648` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x500648` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x500648` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x500648` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x500648` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x500648` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x500648` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x500648` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x500648` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x500648` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x500648` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x500648` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x500648` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x500648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x500648` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x500648` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x500648` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x500648` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x500648` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x500648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x500648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x50064c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3805 | `0x500650` | **CBRANCH** | `` | `(ram, 0x501738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3806 | `0x50065c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3807 | `0x50065c` | **PTRSUB** | `(unique, 0x10000e90, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x50065c` | **PTRADD** | `(unique, 0x100017b8, 8)` | `(unique, 0x10000e90, 8), (register, 0x40a0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3809 | `0x50065c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017b8, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 3810 | `0x500660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3811 | `0x500660` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x500660` | **MULTIEQUAL** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (ram, 0x5ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x500660` | **MULTIEQUAL** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (ram, 0x738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x500660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x500660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x500660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x500660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x500660` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x500660` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x500660` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x500660` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x500660` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (ram, 0xb001dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (ram, 0xb001e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x500660` | **MULTIEQUAL** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (ram, 0xb001e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (ram, 0xcba91b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (ram, 0xcdcb08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (ram, 0xcdcb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (ram, 0xcdcb14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x500660` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x500660` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x500660` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x500660` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x500668` | **BRANCH** | `` | `(ram, 0x50173c, 1)` | Unconditional jump to target address |
| 3874 | `0x500674` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3875 | `0x500674` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x500674` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x500674` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x500674` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x500674` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x500674` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x500674` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x500674` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x500674` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x500674` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x500674` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x500674` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x500674` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x500674` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x500674` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x500674` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x500674` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x500674` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x500674` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x500674` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x500674` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x500674` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x500674` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x500674` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x500674` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x500674` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x500674` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x500674` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x500674` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x500674` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x500674` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x500674` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x500674` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x500674` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x500674` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x500674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x500674` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x500674` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x500674` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x500674` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x500674` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x500674` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x500674` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x500688` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x100029ab, 4)` | Direct copy/assignment of a value |
| 3934 | `0x500688` | **CAST** | `(unique, 0x100029ab, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3935 | `0x500690` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100029af, 4)` | Direct copy/assignment of a value |
| 3936 | `0x500690` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100029b3, 4)` | Direct copy/assignment of a value |
| 3937 | `0x500690` | **CAST** | `(unique, 0x100029af, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3938 | `0x500690` | **CAST** | `(unique, 0x100029b3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3939 | `0x500698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x3, 1)` | Direct function call |
| 3940 | `0x500698` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x500698` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x500698` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x500698` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x500698` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x48f00, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x500698` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x500698` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x500698` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x500698` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x500698` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x500698` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x500698` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x500698` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x500698` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x500698` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x500698` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x500698` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x500698` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x500698` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x500698` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x500698` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x500698` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x500698` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x500698` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x500698` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x500698` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x500698` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x500698` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x500698` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x500698` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x500698` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x500698` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x500698` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x500698` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x500698` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x500698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x500698` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x500698` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x500698` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x500698` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x500698` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x500698` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x500698` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x50069c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 4002 | `0x50069c` | **CBRANCH** | `` | `(ram, 0x501d04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4003 | `0x5006a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4004 | `0x5006ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4005 | `0x5006ac` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(const, 0x0, 8), (const, 0xaffd00, 8)` | Pointer subtraction or struct field offset access |
| 4006 | `0x5006ac` | **PTRADD** | `(unique, 0x100017c8, 8)` | `(unique, 0x10000e48, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4007 | `0x5006ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4008 | `0x5006b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4009 | `0x5006b0` | **CBRANCH** | `` | `(ram, 0x501d04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4010 | `0x5006b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4011 | `0x5006b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4012 | `0x5006b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4013 | `0x5006bc` | **CALL** | `` | `(ram, 0x3303e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8)` | Direct function call |
| 4014 | `0x5006bc` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5006bc` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5006bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5006bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5006bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5006bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5006bc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5006bc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5006bc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5006bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5006bc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5006bc` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5006bc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5006bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5006bc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5006bc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5006bc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5006bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5006bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5006bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5006bc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5006bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x5006bc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x5006bc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5006bc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x5006bc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5006bc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5006bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5006bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5006c0` | **BRANCH** | `` | `(ram, 0x501d04, 1)` | Unconditional jump to target address |
| 4076 | `0x5006cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 4077 | `0x5006cc` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5006cc` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5006cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5006cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5006cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5006cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5006cc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5006cc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5006cc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5006cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5006cc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x5006cc` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x5006cc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5006cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x5006cc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x5006cc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x5006cc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x5006cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x5006cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x5006cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x5006cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x5006cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x5006cc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x5006cc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x5006cc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x5006cc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x5006cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x5006cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x5006cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x5006dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4139 | `0x5006dc` | **CBRANCH** | `` | `(ram, 0x5015fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4140 | `0x5006e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000298f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4141 | `0x5006e8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4142 | `0x5006e8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4143 | `0x5006e8` | **CAST** | `(unique, 0x1000298f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4144 | `0x5006f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4145 | `0x5006f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4146 | `0x5006f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4147 | `0x5006f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4148 | `0x5006f8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4149 | `0x5006f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4150 | `0x5006f8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4151 | `0x5006fc` | **CBRANCH** | `` | `(ram, 0x5015fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4152 | `0x500700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001198, 8)` | Load value from memory address |
| 4153 | `0x500700` | **PTRSUB** | `(unique, 0x10001198, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4154 | `0x500708` | **PTRADD** | `(unique, 0x10002993, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4155 | `0x500708` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002993, 8)` | Type cast without changing bit representation |
| 4156 | `0x50070c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4157 | `0x50070c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 4158 | `0x500720` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4159 | `0x500720` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x500720` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x500720` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x500720` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x500720` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x500720` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x500720` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x500720` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x500720` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x500720` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x500720` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x500720` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x500720` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x500720` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x500720` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x500720` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x500720` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x500720` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x500720` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x500720` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x500720` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x500720` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x500720` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x500720` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x500720` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x500720` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x500720` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x500720` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x500720` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x500720` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x500720` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x500720` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x500720` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x500720` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x500720` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x500720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x500720` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x500720` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x500720` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x500720` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x500720` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x500720` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x500720` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x500734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x8, 1)` | Direct function call |
| 4221 | `0x500734` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x500734` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x500734` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x500734` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x500734` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x500734` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x500734` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x500734` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x500734` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x500734` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x500734` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x500734` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x500734` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x500734` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x500734` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x500734` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x500734` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x500734` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x500734` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x500734` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x500734` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x500734` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x500734` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x500734` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x500734` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x500734` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x500734` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x500734` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x500734` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x500734` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x500734` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x500734` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x500734` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x500734` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x500734` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x500734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x500734` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x500734` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x500734` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x500734` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x500734` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x500734` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x500734` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x50073c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 4283 | `0x50073c` | **CBRANCH** | `` | `(ram, 0x501ad8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4284 | `0x50074c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000298b, 4)` | Sign-extend integer to a larger bit-width |
| 4285 | `0x50074c` | **CAST** | `(unique, 0x1000298b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4286 | `0x500750` | **PTRSUB** | `(unique, 0x10000ea0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 4287 | `0x500750` | **PTRADD** | `(unique, 0x100017d8, 8)` | `(unique, 0x10000ea0, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 4288 | `0x500750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100017d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4289 | `0x500758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4290 | `0x500758` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x500758` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x500758` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x500758` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x500758` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x500758` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x500758` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x500758` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x500758` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x500758` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x500758` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x500758` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x500758` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x500758` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x500758` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x500758` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x500758` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x500758` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x500758` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x500758` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x500758` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x500758` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x500758` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x500758` | **INDIRECT** | `(ram, 0xb001dc, 8)` | `(ram, 0xb001dc, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x500758` | **INDIRECT** | `(ram, 0xb001e4, 4)` | `(ram, 0xb001e4, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x500758` | **INDIRECT** | `(ram, 0xb001e8, 4)` | `(ram, 0xb001e8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x500758` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x500758` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x500758` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x500758` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x500758` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x500758` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x500758` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x500758` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x500758` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x500758` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x500758` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x500758` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x500758` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x500758` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x500758` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x500758` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x500758` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x50075c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4352 | `0x500764` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4353 | `0x500768` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 4354 | `0x500768` | **INDIRECT** | `(ram, 0x5ef, 1)` | `(ram, 0x5ef, 1), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x500768` | **INDIRECT** | `(ram, 0x738, 4)` | `(ram, 0x738, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x500768` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x500768` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x500768` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x500768` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x500768` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands2000To2099_0x4ffdfc_2.md)