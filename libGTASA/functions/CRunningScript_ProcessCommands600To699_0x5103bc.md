# Function: `ProcessCommands600To699`

> **Qualified Name:** `CRunningScript::ProcessCommands600To699`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5103bc` |
| **Signature** | `Int8 ProcessCommands600To699(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 415 |
| **Body Range** | `0x5103bc` .. `0x510a37` |

## Function Metadata

**Comment:**

script3.cpp:2381
DWARF DIE: 6a6296
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands600To699(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5103bc
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands600To699(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: RemoveFromResourceManager @ 0x32caf0 | CScriptResourceManager
 * CALLEE: SetMissionDoesntRequireSpecialChar @ 0x31fd00 | CStreaming
 * CALLEE: ResetModelsKilledByPlayer @ 0x3245c0 | CDarkel
 * CALLEE: QueryModelsKilledByPlayer @ 0x32aac0 | CDarkel
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: FindGarageIndex @ 0x330140 | CGarages
 * CALLEE: ActivateGarage @ 0x328aa0 | CGarages
 * CALLEE: Create @ 0x32a380 | CObject
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: SetWideScreenOn @ 0x329a70 | CCamera
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualBlipArrayIndex @ 0x31c8c0 | CRadar
 * CALLEE: SetCoordBlip @ 0x330800 | CRadar
 * CALLEE: SetBlipSprite @ 0x330170 | CRadar
 * CALLEE: StoreParameters @ 0x32a650 | CRunningScript
 * CALLEE: DeActivateGarage @ 0x31c1b0 | CGarages
 * CALLEE: IsPedStopped @ 0x324af0 | CTheScripts
 * CALLEE: UpdateCompareFlag @ 0x330ac0 | CRunningScript
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: SetWideScreenOff @ 0x325570 | CCamera
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetupBigBuilding @ 0x323390 | CEntity
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: int | int
 * TYPE: CObject * | CObject
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eBlipType | eBlipType
 * TYPE: Char * | Char
 * TYPE: CRadar * | CRadar
 * TYPE: CPed * | CPed
 * TYPE: RwObject * | RwObject
 * TYPE: CVehiclePool * * | CVehiclePool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script3.cpp:2381
   DWARF DIE: 6a6296
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands600To699(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands600To699(CRunningScript *this,Int32 CurrCommand)

{
  RwMatrix *pMatrix;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  Int8 IVar6;
  Bool8 BVar7;
  Int16 IVar8;
  Int32 IVar9;
  int32 iVar10;
  int iVar11;
  CObject *this_00;
  CRadar *this_01;
  CPed *pPedToCheck;
  eBlipType BlpType;
  Char *in_x4;
  UInt8 UVar12;
  CMatrix *pCVar13;
  RwObject *pRVar14;
  CVehiclePool **ppCVar15;
  long lVar16;
  CBaseModelInfo *pCVar17;
  float fVar18;
  RwReal RVar19;
  Int32 IVar20;
  RwReal RVar21;
  Int32 IVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  CVector vecPosition;
  CVector local_88;
  long local_78;
  
                    /* Unresolved local var: Char[10] GarageName@[DW_OP_breg31(sp): +8]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Int32 BlipIndex@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Int32 GarageIndex@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int16 TotalKills@[???] */
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  IVar6 = '\0';
  switch(CurrCommand) {
  case 0x293:
    ScriptParams[0] = 0;
    goto LAB_0051078c;
  case 0x294:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar6 = '\0';
    bVar4 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0xa84];
    bVar1 = bVar4 & 0xfd;
    if (ScriptParams[1] == 0) {
      bVar1 = bVar4 | 2;
    }
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0xa84] = bVar1;
    goto switchD_00510410_caseD_2a4;
  default:
    IVar6 = -1;
    goto switchD_00510410_caseD_2a4;
  case 0x296:
    CollectParameters(this,1);
    iVar11 = ScriptParams[0] + 0x121;
    ScriptParams[0] = ScriptParams[0] + -1;
    BVar7 = CScriptResourceManager::RemoveFromResourceManager
                      (&CTheScripts::ScriptResourceManager,iVar11,2,this);
    if (BVar7 != '\0') {
      CStreaming::SetMissionDoesntRequireSpecialChar(ScriptParams[0]);
    }
    break;
  case 0x297:
    CollectParameters(this,1);
    CDarkel::ResetModelsKilledByPlayer(ScriptParams[0]);
    break;
  case 0x298:
    CollectParameters(this,2);
    IVar8 = CDarkel::QueryModelsKilledByPlayer(ScriptParams[1],ScriptParams[0]);
    ScriptParams[0] = (Int32)IVar8;
    goto LAB_0051078c;
  case 0x299:
    ReadTextLabelFromScript(this,(Char *)&local_88,'\b');
    IVar8 = CGarages::FindGarageIndex((char *)&local_88);
    if (-1 < IVar8) {
      CGarages::ActivateGarage(IVar8);
    }
    break;
  case 0x29b:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???]
                       Unresolved local var: CObject * pObject@[???] */
    CollectParameters(this,4);
    iVar10 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar10 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar17 = CModelInfo::ms_modelInfoPtrs[iVar10];
                    /* Begin: inline void SetAlpha(CBaseModelInfo * this, uint8 alpha) */
    pCVar17->m_alpha = 0xff;
    this_00 = CObject::Create(iVar10,false);
    UVar12 = '\x06';
    if ((this->bIsThisAStreamedScript == '\0') && (UVar12 = '\x02', this->ScriptBrainType != -1)) {
      UVar12 = '\x06';
    }
    this_00->ObjectCreatedBy = UVar12;
    IVar20 = ScriptParams[2];
    IVar22 = ScriptParams[1];
    RVar19 = (RwReal)ScriptParams[2];
    RVar21 = (RwReal)ScriptParams[1];
    fVar18 = (float)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      fVar18 = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar13 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      x = (RwReal)IVar22;
      (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      y = (RwReal)IVar20;
      (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      z = fVar18;
LAB_0051095c:
      (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = 0.0;
      pRVar14 = (this_00->super_CPhysical).super_CEntity.m_pRwObject;
    }
    else {
      pCVar13->tx = (float)IVar22;
      ((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = (float)IVar20;
      ((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar18;
      pCVar13 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
      if (pCVar13 == (CMatrix *)0x0) goto LAB_0051095c;
                    /* Begin: lexical_block_2_3_0
                       Unresolved local var: CVector vec@[???] */
      fVar23 = pCVar13->tx;
      fVar24 = pCVar13->ty;
      fVar25 = pCVar13->tz;
      CMatrix::SetRotate(pCVar13,0.0,0.0,0.0);
      pCVar13 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar13->tx = fVar23 + pCVar13->tx;
      pCVar13->ty = fVar24 + pCVar13->ty;
      pCVar13->tz = fVar25 + pCVar13->tz;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar14 = (this_00->super_CPhysical).super_CEntity.m_pRwObject;
    }
    if (pRVar14 != (RwObject *)0x0) {
                    /* Begin: lexical_block_2_4_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar13 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar14->parent + 0x20);
      if (pCVar13 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar13,pMatrix);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)this_00);
    iVar11 = (*pCVar17->_vptr_CBaseModelInfo[4])(pCVar17);
    if (iVar11 != 0) {
      CEntity::SetupBigBuilding((CEntity *)this_00);
    }
    local_88.super_RwV3d.x = RVar21;
    local_88.super_RwV3d.y = RVar19;
    local_88.super_RwV3d.z = fVar18;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTheScripts::ClearSpaceForMissionEntity(&local_88,(CEntity *)this_00);
    CWorld::Add((CEntity *)this_00);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
    iVar11 = (int)((long)this_00 - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
    ScriptParams[0] =
         (uint)CPools::ms_pObjectPool->m_aFlags[iVar11 * -0xf0f0f0f] | iVar11 * -0xf0f0f00;
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x03');
    }
    break;
  case 0x2a0:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pPedToCheck = (CPed *)0x0;
    }
    else {
      pPedToCheck = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    BVar7 = CTheScripts::IsPedStopped(pPedToCheck);
    UpdateCompareFlag(this,BVar7 != '\0');
    break;
  case 0x2a3:
    CollectParameters(this,1);
    if (ScriptParams[0] == 0) {
      CCamera::SetWideScreenOff(&TheCamera);
    }
    else {
      CCamera::SetWideScreenOn(&TheCamera);
    }
    break;
  case 0x2a4:
  case 0x2a5:
    goto switchD_00510410_caseD_2a4;
  case 0x2a7:
    CollectParameters(this,4);
    IVar20 = ScriptParams[1];
    IVar22 = ScriptParams[0];
    fVar18 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar18 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar9);
    this_01 = (CRadar *)0x5;
    BlpType = BLIPTYPE_CHAR;
    goto LAB_00510768;
  case 0x2a8:
    CollectParameters(this,4);
    IVar20 = ScriptParams[1];
    IVar22 = ScriptParams[0];
    fVar18 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar18 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar9);
    this_01 = (CRadar *)0x4;
    BlpType = BLIPTYPE_CONTACT;
LAB_00510768:
    vecPosition.super_RwV3d.y = (RwReal)IVar20;
    vecPosition.super_RwV3d.x = (RwReal)IVar22;
    vecPosition.super_RwV3d.z = fVar18;
    iVar10 = CRadar::SetCoordBlip(this_01,BlpType,vecPosition,3,(int)this + 0x10,in_x4);
    CRadar::SetBlipSprite(iVar10,ScriptParams[3]);
    ScriptParams[0] = iVar10;
LAB_0051078c:
    StoreParameters(this,1);
    break;
  case 0x2a9:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    lVar16 = 0x9c8;
    ppCVar15 = (CVehiclePool **)&CPools::ms_pPedPool;
    goto LAB_00510814;
  case 0x2aa:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    ppCVar15 = &CPools::ms_pVehiclePool;
    lVar16 = 0xc68;
LAB_00510814:
    IVar6 = '\0';
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    lVar16 = (ulong)((uint)ScriptParams[0] >> 8) * lVar16;
    uVar3 = *(uint *)(*(*ppCVar15)->m_aStorage + lVar16 + 100);
    uVar2 = uVar3 | 0x400000;
    if (ScriptParams[1] == 0) {
      uVar2 = uVar3 & 0xffbfffff;
    }
    *(uint *)(*(*ppCVar15)->m_aStorage + lVar16 + 100) = uVar2;
    goto switchD_00510410_caseD_2a4;
  case 0x2ab:
    CollectParameters(this,6);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    lVar16 = 0x9c8;
    ppCVar15 = (CVehiclePool **)&CPools::ms_pPedPool;
    goto LAB_00510890;
  case 0x2ac:
    CollectParameters(this,6);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    ppCVar15 = &CPools::ms_pVehiclePool;
    lVar16 = 0xc68;
LAB_00510890:
    IVar6 = '\0';
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    lVar16 = (ulong)((uint)ScriptParams[0] >> 8) * lVar16;
    uVar3 = *(uint *)(*(*ppCVar15)->m_aStorage + lVar16 + 100);
    uVar2 = uVar3 | 0x40000;
    if (ScriptParams[1] == 0) {
      uVar2 = uVar3 & 0xfffbffff;
    }
    uVar3 = uVar2 | 0x80000;
    if (ScriptParams[2] == 0) {
      uVar3 = uVar2 & 0xfff7ffff;
    }
    uVar2 = uVar3 | 0x800000;
    if (ScriptParams[3] == 0) {
      uVar2 = uVar3 & 0xff7fffff;
    }
    uVar3 = uVar2 | 0x100000;
    if (ScriptParams[4] == 0) {
      uVar3 = uVar2 & 0xffefffff;
    }
    uVar2 = uVar3 | 0x200000;
    if (ScriptParams[5] == 0) {
      uVar2 = uVar3 & 0xffdfffff;
    }
    *(uint *)(*(*ppCVar15)->m_aStorage + lVar16 + 100) = uVar2;
    goto switchD_00510410_caseD_2a4;
  case 0x2b9:
    ReadTextLabelFromScript(this,(Char *)&local_88,'\b');
    IVar8 = CGarages::FindGarageIndex((char *)&local_88);
    if (-1 < IVar8) {
      CGarages::DeActivateGarage(IVar8);
    }
  }
  IVar6 = '\0';
switchD_00510410_caseD_2a4:
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5103e0` | **CALLOTHER** | `(unique, 0x100001b9, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5103e4` | **INT_ADD** | `(unique, 0x10000901, 8)` | `(unique, 0x100001b9, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5103e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5103e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000901, 8)` | Type cast without changing bit representation |
| 4 | `0x510408` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x510410` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x51041c` | **COPY** | `(ram, 0xb001ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x510420` | **BRANCH** | `` | `(ram, 0x51078c, 1)` | Unconditional jump to target address |
| 8 | `0x51042c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 9 | `0x51042c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x51042c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x51042c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x51042c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x51042c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x51042c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x51042c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x51042c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x51042c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x51042c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x51042c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x51042c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x51042c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x510440` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x51044c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 24 | `0x51044c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x510454` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100009fd, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x510454` | **CAST** | `(unique, 0x100009fd, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 27 | `0x510458` | **INT_ZEXT** | `(unique, 0x10000792, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x510458` | **INT_ZEXT** | `(unique, 0x1000079a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x51045c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x51045c` | **PTRADD** | `(unique, 0x100007a2, 8)` | `(register, 0x4040, 8), (unique, 0x10000792, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x51045c` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x51045c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007aa, 8), (const, 0xa84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x510460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x510468` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 35 | `0x51046c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 36 | `0x510470` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x510470` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100008db, 1), (unique, 0x100008dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x510470` | **COPY** | `(unique, 0x100008db, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 39 | `0x510470` | **COPY** | `(unique, 0x100008dc, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 40 | `0x510474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 41 | `0x510474` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x510474` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x510474` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x510474` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x510474` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x510474` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x510474` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x510474` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x510474` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x510474` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(register, 0x4040, 8), (unique, 0x1000079a, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x510474` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x510474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c2, 8), (const, 0xa84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x510478` | **BRANCH** | `` | `(ram, 0x51079c, 1)` | Unconditional jump to target address |
| 54 | `0x51047c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 55 | `0x510480` | **BRANCH** | `` | `(ram, 0x51079c, 1)` | Unconditional jump to target address |
| 56 | `0x51048c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 57 | `0x51048c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x51048c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x51048c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x51048c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x51048c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x51048c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x51048c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x51048c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x51048c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x51048c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x51048c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x51048c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x51048c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5104a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 71 | `0x5104b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb001ac, 4), (const, 0x121, 4)` | Integer addition |
| 72 | `0x5104b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32caf0, 8), (unique, 0x100002d8, 8), (unique, 0x22f00, 4), (c...` | Direct function call |
| 73 | `0x5104b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5104b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5104b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5104b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5104b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100008f9, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5104b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5104b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5104b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5104b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5104b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5104b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5104b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5104b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5104b8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5104b8` | **COPY** | `(unique, 0x100008f9, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 88 | `0x5104c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x5104c0` | **CBRANCH** | `` | `(ram, 0x510798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5104c8` | **CALL** | `` | `(ram, 0x31fd00, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 91 | `0x5104c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5104c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5104c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5104c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5104c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5104c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5104c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5104c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5104c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5104c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5104c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5104c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5104c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5104cc` | **BRANCH** | `` | `(ram, 0x510798, 1)` | Unconditional jump to target address |
| 105 | `0x5104d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 106 | `0x5104d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5104d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5104d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5104d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5104d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5104d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5104d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5104d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5104d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5104d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5104d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5104d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5104d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5104e8` | **CALL** | `` | `(ram, 0x3245c0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 120 | `0x5104e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5104e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5104e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5104e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5104e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5104e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5104e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5104e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5104e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5104e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5104e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5104e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5104e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5104ec` | **BRANCH** | `` | `(ram, 0x510798, 1)` | Unconditional jump to target address |
| 134 | `0x5104f8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 135 | `0x5104f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5104f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5104f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5104f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5104f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5104f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5104f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5104f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5104f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5104f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5104f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5104f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5104f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x510508` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32aac0, 8), (ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Direct function call |
| 149 | `0x510508` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x510508` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x510508` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x510508` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x510508` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x510508` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x510508` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x510508` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x510508` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x510508` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x510508` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x510508` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x510508` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x51050c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 163 | `0x510514` | **BRANCH** | `` | `(ram, 0x51078c, 1)` | Unconditional jump to target address |
| 164 | `0x510518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x510524` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100009ed, 8), (...` | Direct function call |
| 166 | `0x510524` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x510524` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x510524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x510524` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x510524` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x510524` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x510524` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x510524` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x510524` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x510524` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x510524` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x510524` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x510524` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x510524` | **CAST** | `(unique, 0x100009ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x510528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x51052c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330140, 8), (unique, 0x100009f5, 8)` | Direct function call |
| 182 | `0x51052c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x51052c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x51052c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x51052c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x51052c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x51052c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x51052c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x51052c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x51052c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x51052c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x51052c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x51052c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x51052c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x51052c` | **CAST** | `(unique, 0x100009f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 196 | `0x510534` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 197 | `0x510534` | **CBRANCH** | `` | `(ram, 0x510798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x510538` | **CALL** | `` | `(ram, 0x328aa0, 8), (register, 0x4000, 2)` | Direct function call |
| 199 | `0x510538` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x510538` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x510538` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x510538` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x510538` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x510538` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x510538` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x510538` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x510538` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x510538` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x510538` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x510538` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x510538` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x51053c` | **BRANCH** | `` | `(ram, 0x510798, 1)` | Unconditional jump to target address |
| 213 | `0x510548` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 214 | `0x510548` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x510548` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x510548` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x510548` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x510548` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x510548` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x510548` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x510548` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x510548` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x510548` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x510558` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 225 | `0x510558` | **CBRANCH** | `` | `(ram, 0x510574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x510558` | **COPY** | `(unique, 0x100008dd, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 227 | `0x510564` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 228 | `0x51056c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 229 | `0x510570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x510570` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x510570` | **PTRADD** | `(unique, 0x10000720, 8)` | `(unique, 0x100002e0, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x510570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000720, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x510574` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100008dd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x510580` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x510580` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 236 | `0x510580` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x510580` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x510588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 239 | `0x510588` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x510588` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x510588` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x510588` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x510588` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x510588` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x510588` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x510588` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x510588` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x510588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x51058c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a380, 8), (register, 0x4000, 4), (const, 0x0, 1)` | Direct function call |
| 250 | `0x51058c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x51058c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x51058c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x51058c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x51058c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x51058c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x51058c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x51058c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x51058c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x51058c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x510590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x510590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x510598` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 263 | `0x51059c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 264 | `0x51059c` | **CBRANCH** | `` | `(ram, 0x5105b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5105a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 266 | `0x5105a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5105a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 268 | `0x5105ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5105ac` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 270 | `0x5105ac` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 271 | `0x5105b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 272 | `0x5105b0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5105b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5105b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5105b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5105b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5105b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5105b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5105b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5105b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5105b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5105b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5105b0` | **COPY** | `(unique, 0x1000088b, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 284 | `0x5105b0` | **COPY** | `(unique, 0x10000897, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 285 | `0x5105b8` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10000985, 4)` | Direct copy/assignment of a value |
| 286 | `0x5105b8` | **CAST** | `(unique, 0x10000985, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 287 | `0x5105c0` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x10000989, 4)` | Direct copy/assignment of a value |
| 288 | `0x5105c0` | **CAST** | `(unique, 0x10000989, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 289 | `0x5105c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000098d, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 290 | `0x5105c8` | **CBRANCH** | `` | `(ram, 0x5105dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5105c8` | **COPY** | `(unique, 0x100008e1, 4)` | `(unique, 0x10000991, 4)` | Direct copy/assignment of a value |
| 292 | `0x5105c8` | **CAST** | `(unique, 0x1000098d, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 293 | `0x5105c8` | **CAST** | `(unique, 0x10000991, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 294 | `0x5105d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10000995, 4), (unique, 0x10000999, 4)` | Direct function call |
| 295 | `0x5105d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5105d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5105d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5105d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5105d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5105d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5105d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5105d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5105d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5105d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5105d4` | **CAST** | `(unique, 0x10000995, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 306 | `0x5105d4` | **CAST** | `(unique, 0x10000999, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 307 | `0x5105dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x5105dc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100008e1, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5105dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5105dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5105dc` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5105dc` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5105dc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5105dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5105e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 324 | `0x5105e0` | **CBRANCH** | `` | `(ram, 0x510954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 325 | `0x5105e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009a5, 4)` | Store value to memory address |
| 326 | `0x5105e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5105e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5105e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5105e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5105e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5105e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5105e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5105e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5105e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5105e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5105e4` | **CAST** | `(unique, 0x100009a5, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| 337 | `0x5105e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x5105e8` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5105e8` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5105e8` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5105e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5105ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009a9, 4)` | Store value to memory address |
| 343 | `0x5105ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5105ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5105ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5105ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5105ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5105ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5105ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5105ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5105ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5105ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5105ec` | **CAST** | `(unique, 0x100009a9, 4)` | `(unique, 0x10000897, 4)` | Type cast without changing bit representation |
| 354 | `0x5105f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 355 | `0x5105f0` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5105f0` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5105f0` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5105f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5105f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 360 | `0x5105f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5105f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5105f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5105f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5105f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5105f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5105f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5105f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5105f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5105f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5105f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x5105f8` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5105f8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5105f8` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5105f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000428, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5105fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 376 | `0x5105fc` | **CBRANCH** | `` | `(ram, 0x51095c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 377 | `0x510600` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 378 | `0x510600` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 379 | `0x510600` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x510600` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x510604` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x510604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x510614` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 384 | `0x510614` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x510614` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x510614` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x510614` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x510614` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x510614` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x510614` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x510614` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x510614` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x510614` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x510618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x510618` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x510618` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x510618` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x510618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000478, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x51061c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 400 | `0x51061c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 401 | `0x51061c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x51061c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x510620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x510620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x510624` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 406 | `0x510628` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 407 | `0x51062c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 408 | `0x510630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 409 | `0x510630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 410 | `0x510630` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x510630` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x510630` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x510630` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x510630` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x510630` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x510630` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x510630` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x510630` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x510630` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x510630` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x510630` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x510630` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x510630` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x510630` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x510630` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x510630` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x510630` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x510630` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x510630` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x510634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 431 | `0x510634` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x510634` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x510634` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x510634` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x510634` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x510634` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x510634` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x510634` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x510634` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x510634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x510638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x510638` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x510638` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x510638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x51064c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 446 | `0x51064c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x51064c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x51064c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x51064c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x51064c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x51064c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x51064c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x51064c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x51064c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x51064c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x51064c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x51064c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x51064c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x51065c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 460 | `0x51065c` | **CBRANCH** | `` | `(ram, 0x510938, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 461 | `0x510668` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000979, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 462 | `0x510668` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 463 | `0x510668` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 464 | `0x510668` | **CAST** | `(unique, 0x10000979, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 465 | `0x510670` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x510670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x510674` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x510674` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 469 | `0x510678` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 470 | `0x510678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 471 | `0x510678` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x51067c` | **CBRANCH** | `` | `(ram, 0x510938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x510680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8)` | Load value from memory address |
| 474 | `0x510680` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x510688` | **PTRADD** | `(unique, 0x1000097d, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x510688` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000097d, 8)` | Type cast without changing bit representation |
| 477 | `0x51068c` | **BRANCH** | `` | `(ram, 0x51093c, 1)` | Unconditional jump to target address |
| 478 | `0x510698` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 479 | `0x510698` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x510698` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x510698` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x510698` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x510698` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x510698` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x510698` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x510698` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x510698` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x510698` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x510698` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x510698` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x510698` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5106a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 493 | `0x5106a8` | **CBRANCH** | `` | `(ram, 0x510980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 494 | `0x5106b4` | **CALL** | `` | `(ram, 0x329a70, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 495 | `0x5106b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5106b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5106b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5106b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5106b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5106b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5106b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5106b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5106b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5106b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5106b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5106b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5106b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5106b4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5106b8` | **BRANCH** | `` | `(ram, 0x510798, 1)` | Unconditional jump to target address |
| 510 | `0x5106c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 511 | `0x5106c4` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5106c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5106c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5106c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5106c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5106c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5106c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5106c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5106c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5106c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5106c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5106c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5106c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5106c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5106c4` | **COPY** | `(unique, 0x10000883, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 526 | `0x5106c4` | **COPY** | `(unique, 0x1000088f, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 527 | `0x5106e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000961, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 528 | `0x5106e4` | **CBRANCH** | `` | `(ram, 0x5106f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 529 | `0x5106e4` | **COPY** | `(unique, 0x100008e5, 4)` | `(unique, 0x10000965, 4)` | Direct copy/assignment of a value |
| 530 | `0x5106e4` | **CAST** | `(unique, 0x10000961, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 531 | `0x5106e4` | **CAST** | `(unique, 0x10000965, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 532 | `0x5106f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10000969, 4), (unique, 0x1000096d, 4)` | Direct function call |
| 533 | `0x5106f0` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5106f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5106f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5106f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5106f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5106f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5106f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5106f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5106f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5106f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5106f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5106f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5106f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5106f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5106f0` | **CAST** | `(unique, 0x10000969, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 548 | `0x5106f0` | **CAST** | `(unique, 0x1000096d, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 549 | `0x5106f8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5106f8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100008e5, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5106f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5106f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5106f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5106f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5106f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5106fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 565 | `0x5106fc` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5106fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5106fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5106fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5106fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5106fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5106fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5106fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5106fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5106fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5106fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5106fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5106fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5106fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x510700` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 580 | `0x510700` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x510700` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x510700` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x510700` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x510700` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x510700` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x510700` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x510700` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x510700` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x510700` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x510700` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x510700` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x510700` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x510700` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x510708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 595 | `0x51070c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 596 | `0x510710` | **BRANCH** | `` | `(ram, 0x510768, 1)` | Unconditional jump to target address |
| 597 | `0x51071c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 598 | `0x51071c` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x51071c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x51071c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x51071c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x51071c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x51071c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x51071c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x51071c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x51071c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x51071c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x51071c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x51071c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x51071c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x51071c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x51071c` | **COPY** | `(unique, 0x10000887, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 613 | `0x51071c` | **COPY** | `(unique, 0x10000893, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 614 | `0x51073c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000951, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 615 | `0x51073c` | **CBRANCH** | `` | `(ram, 0x510750, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 616 | `0x51073c` | **COPY** | `(unique, 0x100008e9, 4)` | `(unique, 0x10000955, 4)` | Direct copy/assignment of a value |
| 617 | `0x51073c` | **CAST** | `(unique, 0x10000951, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 618 | `0x51073c` | **CAST** | `(unique, 0x10000955, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 619 | `0x510748` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10000959, 4), (unique, 0x1000095d, 4)` | Direct function call |
| 620 | `0x510748` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x510748` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x510748` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x510748` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x510748` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x510748` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x510748` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x510748` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x510748` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x510748` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x510748` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x510748` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x510748` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x510748` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x510748` | **CAST** | `(unique, 0x10000959, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 635 | `0x510748` | **CAST** | `(unique, 0x1000095d, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 636 | `0x510750` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x510750` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100008e9, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x510750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x510750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x510750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x510750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x510750` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x510750` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x510750` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x510750` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x510750` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x510750` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x510750` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x510750` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x510750` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x510754` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 652 | `0x510754` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x510754` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x510754` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x510754` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x510754` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x510754` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x510754` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x510754` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x510754` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x510754` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x510754` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x510754` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x510754` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x510754` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x510758` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 667 | `0x510758` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x510758` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x510758` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x510758` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x510758` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x510758` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x510758` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x510758` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x510758` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x510758` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x510758` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x510758` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x510758` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x510758` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x51075c` | **INT_ADD** | `(register, 0x4018, 4)` | `(unique, 0x100002af, 4), (const, 0x10, 4)` | Integer addition |
| 682 | `0x510760` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 683 | `0x510764` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 684 | `0x510768` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x510768` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x510768` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x510768` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000893, 4), (unique, 0x1000088f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x510768` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000887, 4), (unique, 0x10000883, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x510768` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x510768` | **SUBPIECE** | `(unique, 0x100002af, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x510768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x510768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x510768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x510768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x510768` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x510768` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x510768` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x510768` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x510768` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x510768` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x510768` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x510768` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x510768` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x510778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330800, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 705 | `0x510778` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 706 | `0x510778` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 707 | `0x510778` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x510778` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x510778` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x510778` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x510778` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x510778` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x510778` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x510778` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x510778` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x510778` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x510778` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x510778` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x510778` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x510778` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 721 | `0x510778` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000971, 4)` | Direct copy/assignment of a value |
| 722 | `0x510778` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000975, 4)` | Direct copy/assignment of a value |
| 723 | `0x510778` | **CAST** | `(unique, 0x10000971, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 724 | `0x510778` | **CAST** | `(unique, 0x10000975, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 725 | `0x510784` | **CALL** | `` | `(ram, 0x330170, 8), (register, 0x4000, 4), (ram, 0xb001b8, 4)` | Direct function call |
| 726 | `0x510784` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x510784` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x510784` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x510784` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x510784` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x510784` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x510784` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x510784` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x510784` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x510784` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x510784` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x510784` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x510784` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x510788` | **COPY** | `(unique, 0x100008fd, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 740 | `0x51078c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x51078c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x51078c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x51078c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x100008fd, 4), (unique, 0x7cb00, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x51078c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x510794` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 754 | `0x510794` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x510794` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x510794` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x510794` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x510794` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x510794` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x510794` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x510794` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x510794` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x510794` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x510794` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x510794` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x510794` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x510798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x510798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x510798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x510798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x510798` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 772 | `0x510798` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x510798` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x510798` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x510798` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x510798` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x510798` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x510798` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x510798` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x510798` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x51079c` | **INT_ADD** | `(unique, 0x10000a01, 8)` | `(unique, 0x100001b9, 8), (const, 0x28, 8)` | Integer addition |
| 782 | `0x51079c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 783 | `0x51079c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x51079c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x51079c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x51079c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x51079c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x51079c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x51079c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a01, 8)` | Type cast without changing bit representation |
| 798 | `0x5107a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer equality comparison (==) |
| 799 | `0x5107a8` | **CBRANCH** | `` | `(ram, 0x510a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 800 | `0x5107cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 801 | `0x5107cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 802 | `0x5107cc` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 803 | `0x5107cc` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 804 | `0x5107cc` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 805 | `0x5107cc` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 806 | `0x5107cc` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 807 | `0x5107cc` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 808 | `0x5107cc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 809 | `0x5107cc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 810 | `0x5107cc` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 811 | `0x5107d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 812 | `0x5107d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5107d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5107d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5107d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5107d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5107d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5107d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5107d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5107d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5107d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5107d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5107d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5107d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5107e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3bb8, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5107ec` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x9c8, 8)` | Direct copy/assignment of a value |
| 827 | `0x5107f0` | **BRANCH** | `` | `(ram, 0x510814, 1)` | Unconditional jump to target address |
| 828 | `0x5107f0` | **COPY** | `(unique, 0x100008d3, 8)` | `(unique, 0x10000935, 8)` | Direct copy/assignment of a value |
| 829 | `0x5107f0` | **CAST** | `(unique, 0x10000935, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 830 | `0x5107fc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 831 | `0x5107fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5107fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5107fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5107fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5107fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5107fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5107fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5107fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5107fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5107fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5107fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5107fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5107fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x510804` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3bc0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x51080c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 846 | `0x510810` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 847 | `0x510814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 848 | `0x510814` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100008d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x510814` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x510814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x510814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x510814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x510814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x510814` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x510814` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x510814` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x510814` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x510814` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x510814` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x510814` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x510814` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x510814` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x51081c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e2, 8)` | Load value from memory address |
| 864 | `0x51081c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x510824` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000093d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 866 | `0x510824` | **CAST** | `(unique, 0x1000093d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 867 | `0x510828` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x10000813, 8), (register, 0x4058, 8)` | Integer multiplication |
| 868 | `0x510828` | **INT_ZEXT** | `(unique, 0x10000813, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 869 | `0x510830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000941, 8)` | Load value from memory address |
| 870 | `0x510830` | **INT_ADD** | `(unique, 0x10000803, 8)` | `(unique, 0x83700, 8), (const, 0x64, 8)` | Integer addition |
| 871 | `0x510830` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x510830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000081b, 8), (unique, 0x10000803, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x510830` | **CAST** | `(unique, 0x10000941, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 874 | `0x510834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 875 | `0x510838` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffbfffff, 4)` | Bitwise AND |
| 876 | `0x51083c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x400000, 4)` | Bitwise OR |
| 877 | `0x510840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 878 | `0x510840` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008c3, 4), (unique, 0x100008c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x510840` | **COPY** | `(unique, 0x100008c3, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 880 | `0x510840` | **COPY** | `(unique, 0x100008c7, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 881 | `0x510844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000949, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 882 | `0x510844` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x510844` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x510844` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x510844` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x510844` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x510844` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x510844` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x510844` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x510844` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x510844` | **INT_ADD** | `(unique, 0x1000080b, 8)` | `(unique, 0x83700, 8), (const, 0x64, 8)` | Integer addition |
| 892 | `0x510844` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x510844` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000082b, 8), (unique, 0x1000080b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x510844` | **CAST** | `(unique, 0x10000949, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 895 | `0x510848` | **BRANCH** | `` | `(ram, 0x51079c, 1)` | Unconditional jump to target address |
| 896 | `0x510854` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 897 | `0x510854` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x510854` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x510854` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x510854` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x510854` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x510854` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x510854` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x510854` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x510854` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x510854` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x510854` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x510854` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x510854` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x51085c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3bb8, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x510868` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x9c8, 8)` | Direct copy/assignment of a value |
| 912 | `0x51086c` | **BRANCH** | `` | `(ram, 0x510890, 1)` | Unconditional jump to target address |
| 913 | `0x51086c` | **COPY** | `(unique, 0x100008cb, 8)` | `(unique, 0x10000919, 8)` | Direct copy/assignment of a value |
| 914 | `0x51086c` | **CAST** | `(unique, 0x10000919, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 915 | `0x510878` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 916 | `0x510878` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x510878` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x510878` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x510878` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x510878` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x510878` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x510878` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x510878` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x510878` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x510878` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x510878` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x510878` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x510878` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x510880` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3bc0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x510888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 931 | `0x51088c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 932 | `0x510890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 933 | `0x510890` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100008cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x510890` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x510890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x510890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x510890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x510890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x510890` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x510890` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x510890` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x510890` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x510890` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x510890` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x510890` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x510890` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x510890` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x510898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8)` | Load value from memory address |
| 949 | `0x510898` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x5108a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000921, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 951 | `0x5108a0` | **CAST** | `(unique, 0x10000921, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 952 | `0x5108a4` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x1000084b, 8), (register, 0x4058, 8)` | Integer multiplication |
| 953 | `0x5108a4` | **INT_ZEXT** | `(unique, 0x1000084b, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 954 | `0x5108ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000925, 8)` | Load value from memory address |
| 955 | `0x5108ac` | **INT_ADD** | `(unique, 0x1000083b, 8)` | `(unique, 0x83700, 8), (const, 0x64, 8)` | Integer addition |
| 956 | `0x5108ac` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5108ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000853, 8), (unique, 0x1000083b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x5108ac` | **CAST** | `(unique, 0x10000925, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 959 | `0x5108b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 960 | `0x5108b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 961 | `0x5108b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40000, 4)` | Bitwise OR |
| 962 | `0x5108bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 963 | `0x5108bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008bb, 4), (unique, 0x100008bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5108bc` | **COPY** | `(unique, 0x100008bb, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 965 | `0x5108bc` | **COPY** | `(unique, 0x100008bf, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 966 | `0x5108c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 967 | `0x5108c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 968 | `0x5108cc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x80000, 4)` | Bitwise OR |
| 969 | `0x5108d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 970 | `0x5108d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008b3, 4), (unique, 0x100008b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5108d0` | **COPY** | `(unique, 0x100008b3, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 972 | `0x5108d0` | **COPY** | `(unique, 0x100008b7, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 973 | `0x5108d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 974 | `0x5108dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 975 | `0x5108e0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x800000, 4)` | Bitwise OR |
| 976 | `0x5108e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 977 | `0x5108e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008ab, 4), (unique, 0x100008af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x5108e4` | **COPY** | `(unique, 0x100008ab, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 979 | `0x5108e4` | **COPY** | `(unique, 0x100008af, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 980 | `0x5108e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 981 | `0x5108ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| 982 | `0x5108f0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x100000, 4)` | Bitwise OR |
| 983 | `0x5108f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 984 | `0x5108f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008a3, 4), (unique, 0x100008a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x5108f4` | **COPY** | `(unique, 0x100008a3, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 986 | `0x5108f4` | **COPY** | `(unique, 0x100008a7, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 987 | `0x5108f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| 988 | `0x5108fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x200000, 4)` | Bitwise OR |
| 989 | `0x510900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 990 | `0x510904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 991 | `0x510904` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000089b, 4), (unique, 0x1000089f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x510904` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 993 | `0x510904` | **COPY** | `(unique, 0x1000089f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 994 | `0x510908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092d, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 995 | `0x510908` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x510908` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x510908` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x510908` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x510908` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x510908` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x510908` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x510908` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x510908` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x510908` | **INT_ADD** | `(unique, 0x10000843, 8)` | `(unique, 0x83700, 8), (const, 0x64, 8)` | Integer addition |
| 1005 | `0x510908` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x510908` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000863, 8), (unique, 0x10000843, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x510908` | **CAST** | `(unique, 0x1000092d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1008 | `0x51090c` | **BRANCH** | `` | `(ram, 0x51079c, 1)` | Unconditional jump to target address |
| 1009 | `0x510910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x51091c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10000909, 8), (...` | Direct function call |
| 1011 | `0x51091c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x51091c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x51091c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x51091c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x51091c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x51091c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x51091c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x51091c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x51091c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x51091c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x51091c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x51091c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x51091c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x51091c` | **CAST** | `(unique, 0x10000909, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1025 | `0x510920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x510924` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330140, 8), (unique, 0x10000911, 8)` | Direct function call |
| 1027 | `0x510924` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x510924` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x510924` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x510924` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x510924` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x510924` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x510924` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x510924` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x510924` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x510924` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x510924` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x510924` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x510924` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x510924` | **CAST** | `(unique, 0x10000911, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1041 | `0x51092c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 1042 | `0x51092c` | **CBRANCH** | `` | `(ram, 0x510798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x510930` | **CALL** | `` | `(ram, 0x31c1b0, 8), (register, 0x4000, 2)` | Direct function call |
| 1044 | `0x510930` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x510930` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x510930` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x510930` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x510930` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x510930` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x510930` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x510930` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x510930` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x510930` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x510930` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x510930` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x510930` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x510934` | **BRANCH** | `` | `(ram, 0x510798, 1)` | Unconditional jump to target address |
| 1058 | `0x510938` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1059 | `0x51093c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324af0, 8), (register, 0x4000, 8)` | Direct function call |
| 1060 | `0x51093c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x51093c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x51093c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x51093c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x51093c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x51093c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x51093c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x51093c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x51093c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x51093c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x51093c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x51093c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x51093c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x51093c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x510940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1075 | `0x51094c` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x108, 1)` | Direct function call |
| 1076 | `0x51094c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x51094c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x51094c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x51094c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x51094c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x51094c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x51094c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x51094c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x51094c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x51094c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x51094c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x51094c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x51094c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x510950` | **BRANCH** | `` | `(ram, 0x510798, 1)` | Unconditional jump to target address |
| 1090 | `0x510954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000873, 8), (unique, 0x1000099d, 4)` | Store value to memory address |
| 1091 | `0x510954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100009a1, 4)` | Store value to memory address |
| 1092 | `0x510954` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x510954` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x510954` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x510954` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x510954` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x510954` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x510954` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x510954` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x510954` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x510954` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x510954` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x510954` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x510954` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x510954` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x510954` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x510954` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x510954` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x510954` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x510954` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x510954` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x510954` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x510954` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x510954` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x510954` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x510954` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x510954` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000550, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x510954` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000560, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x510954` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x510954` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x510954` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x510954` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x510954` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x510954` | **CAST** | `(unique, 0x1000099d, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| 1125 | `0x510954` | **CAST** | `(unique, 0x100009a1, 4)` | `(unique, 0x10000897, 4)` | Type cast without changing bit representation |
| 1126 | `0x510958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1127 | `0x510958` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x510958` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x510958` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x510958` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x510958` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x510958` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x510958` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x510958` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x510958` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x510958` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x510958` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x510958` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x510958` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x510958` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x510958` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x510958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000600, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x51095c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1144 | `0x51095c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x51095c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x51095c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x51095c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x51095c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x51095c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x51095c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x51095c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x51095c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x51095c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x51095c` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x51095c` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x51095c` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x51095c` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000638, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x51095c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000648, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x510960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1168 | `0x510960` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x510960` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x510960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000670, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x510964` | **INT_NOTEQUAL** | `(unique, 0x10000738, 1)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1172 | `0x510964` | **CBRANCH** | `` | `(ram, 0x510998, 1), (unique, 0x10000738, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000730, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000739, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000741, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000745, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000749, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x510964` | **MULTIEQUAL** | `(unique, 0x1000074d, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000751, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000755, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000759, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000761, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x510964` | **MULTIEQUAL** | `(unique, 0x10000769, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x510968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1185 | `0x510968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000730, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x51096c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1187 | `0x51096c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x51096c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x51096c` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x51096c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x510970` | **INT_ADD** | `(unique, 0x100009b5, 8)` | `(unique, 0x100009ad, 8), (const, 0x20, 8)` | Integer addition |
| 1192 | `0x510970` | **CAST** | `(unique, 0x100009ad, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1193 | `0x510970` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009b5, 8)` | Type cast without changing bit representation |
| 1194 | `0x510974` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1195 | `0x510974` | **CBRANCH** | `` | `(ram, 0x510990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x510978` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1197 | `0x510978` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000739, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x510978` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000741, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x510978` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000745, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x510978` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000749, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x510978` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x1000074d, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x510978` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000751, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x510978` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000755, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x510978` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000759, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x510978` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000761, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x510978` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000769, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x51097c` | **BRANCH** | `` | `(ram, 0x510998, 1)` | Unconditional jump to target address |
| 1208 | `0x510988` | **CALL** | `` | `(ram, 0x325570, 8), (unique, 0x10000300, 8)` | Direct function call |
| 1209 | `0x510988` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x510988` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x510988` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x510988` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x510988` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x510988` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x510988` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x510988` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x510988` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x510988` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x510988` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x510988` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x510988` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x510988` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x51098c` | **BRANCH** | `` | `(ram, 0x510798, 1)` | Unconditional jump to target address |
| 1224 | `0x510990` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x510990` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x510990` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x510990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x510994` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1229 | `0x510994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000739, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x510994` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000741, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x510994` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000745, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x510994` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000749, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x510994` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x1000074d, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x510994` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000751, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x510994` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000755, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x510994` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000759, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x510994` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000761, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x510994` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000769, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x510998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x510998` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000741, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x510998` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000745, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x510998` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x10000749, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x510998` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x1000074d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x510998` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000751, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x510998` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10000755, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x510998` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10000759, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x510998` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x10000761, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x510998` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (unique, 0x10000769, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x51099c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x100009bd, 8)` | Direct function call |
| 1250 | `0x51099c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x51099c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x51099c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x51099c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x51099c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x51099c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x51099c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x51099c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x51099c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x51099c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x51099c` | **CAST** | `(unique, 0x100009bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1261 | `0x5109a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8)` | Load value from memory address |
| 1262 | `0x5109a0` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5109a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1264 | `0x5109a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x5109ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 1266 | `0x5109ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5109ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5109ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5109ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5109ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5109ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5109ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5109ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5109ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5109ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5109b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1277 | `0x5109b0` | **CBRANCH** | `` | `(ram, 0x5109bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1278 | `0x5109b8` | **CALL** | `` | `(ram, 0x323390, 8), (unique, 0x100009c5, 8)` | Direct function call |
| 1279 | `0x5109b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5109b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5109b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5109b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5109b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5109b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5109b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5109b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5109b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5109b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5109b8` | **CAST** | `(unique, 0x100009c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1290 | `0x5109bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x5109bc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5109bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x5109cc` | **CALL** | `` | `(ram, 0x32ff00, 8), (unique, 0x23700, 8), (unique, 0x100009cd, 8)` | Direct function call |
| 1302 | `0x5109cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100008ed, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5109cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100008f1, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5109cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100008f5, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5109cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5109cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5109cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5109cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5109cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5109cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5109cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5109cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5109cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5109cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5109cc` | **COPY** | `(unique, 0x100008ed, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1316 | `0x5109cc` | **COPY** | `(unique, 0x100008f1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1317 | `0x5109cc` | **COPY** | `(unique, 0x100008f5, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1318 | `0x5109cc` | **CAST** | `(unique, 0x100009cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1319 | `0x5109d4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100009d5, 8)` | Direct function call |
| 1320 | `0x5109d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5109d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5109d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5109d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5109d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5109d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5109d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5109d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5109d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5109d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5109d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5109d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5109d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5109d4` | **CAST** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1334 | `0x5109f4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000708, 8)` | Load value from memory address |
| 1335 | `0x5109f4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1336 | `0x5109f4` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5109f4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x5109f8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009dd, 8), (unique, 0x100009e5, 8)` | Integer subtraction |
| 1339 | `0x5109f8` | **CAST** | `(unique, 0x100009dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1340 | `0x5109f8` | **CAST** | `(unique, 0x100009e5, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1341 | `0x5109fc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 1342 | `0x510a00` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000024f, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 1343 | `0x510a04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1344 | `0x510a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1345 | `0x510a04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1346 | `0x510a04` | **SUBPIECE** | `(unique, 0x1000024f, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1347 | `0x510a08` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x1000026f, 4)` | Bitwise OR |
| 1348 | `0x510a08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1349 | `0x510a08` | **INT_MULT** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000024f, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 1350 | `0x510a10` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1351 | `0x510a10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x510a10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x510a10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x510a10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x510a10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x28400, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x510a10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x510a10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x510a10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x510a10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x510a10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x510a10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x510a10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x510a10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x510a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1365 | `0x510a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x510a18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1367 | `0x510a18` | **CBRANCH** | `` | `(ram, 0x510798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x510a2c` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x100002d0, 8), (ram, 0xb001ac, 4), (con...` | Direct function call |
| 1369 | `0x510a2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x510a2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x510a2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x510a2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x510a2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x510a2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x510a2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x510a2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x510a2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x510a2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x510a2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x510a2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x510a2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x510a2c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x510a30` | **BRANCH** | `` | `(ram, 0x510798, 1)` | Unconditional jump to target address |
| 1384 | `0x510a34` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1385 | `0x510a34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1386 | `0x510a34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x510a34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x510a34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x510a34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x510a34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x510a34` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1392 | `0x510a34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x510a34` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1394 | `0x510a34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x510a34` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1396 | `0x510a34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x510a34` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1398 | `0x510a34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x510a34` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1400 | `0x510a34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x510a34` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1402 | `0x510a34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x510a34` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1404 | `0x510a34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x510a34` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1406 | `0x510a34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x510a34` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 299 | 1587 | 1288 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 327 | 1582 | 1255 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 233 | 247 | 14 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 393 | 407 | 14 |
| uVar3 | (unique, 0x100008a3, 4) | ? | — | 1582 | 7385 | 5803 |
| uVar3 | (unique, 0x100008a7, 4) | ? | — | 1582 | 7386 | 5804 |
| uVar3 | (unique, 0x100008b3, 4) | ? | — | 1587 | 7389 | 5802 |
| uVar3 | (unique, 0x100008b7, 4) | ? | — | 1587 | 7390 | 5803 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1199 | 5143 | 3944 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 1223 | 5136 | 3913 |
| bVar1 | (unique, 0x100008db, 1) | ? | — | 5136 | 7397 | 2261 |
| bVar1 | (unique, 0x100008dc, 1) | ? | — | 5136 | 7398 | 2262 |
| this | (register, 0x4000, 8) | ? | — | 178 | 7321 | 7143 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 272 | 1588 | 1316 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 318 | 1583 | 1265 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 347 | 1580 | 1233 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 415 | 1589 | 1174 |
| uVar2 | (unique, 0x1000089b, 4) | ? | — | 1580 | 7383 | 5803 |
| uVar2 | (unique, 0x1000089f, 4) | ? | — | 1580 | 7384 | 5804 |
| uVar2 | (unique, 0x100008ab, 4) | ? | — | 1583 | 7387 | 5804 |
| uVar2 | (unique, 0x100008af, 4) | ? | — | 1583 | 7388 | 5805 |
| uVar2 | (unique, 0x100008bb, 4) | ? | — | 1588 | 7391 | 5803 |
| uVar2 | (unique, 0x100008bf, 4) | ? | — | 1588 | 7392 | 5804 |
| uVar2 | (unique, 0x100008c3, 4) | ? | — | 1589 | 7393 | 5804 |
| uVar2 | (unique, 0x100008c7, 4) | ? | — | 1589 | 7394 | 5805 |
| BVar7 | (register, 0x4000, 1) | ? | — | 678 | 681 | 3 |
| BVar7 | (register, 0x4000, 1) | ? | — | 1156 | 1159 | 3 |
| IVar8 | (register, 0x4000, 2) | ? | — | 187 | 197 | 10 |
| IVar8 | (register, 0x4000, 2) | ? | — | 1081 | 1091 | 10 |
| IVar8 | (register, 0x4000, 2) | ? | — | 1109 | 1111 | 2 |
| lVar5 | (unique, 0x100001b9, 8) | ? | — | 41 | 1342 | 1301 |
| IVar6 | (register, 0x4000, 1) | ? | — | 2273 | 6459 | 4186 |
| IVar6 | (register, 0x4000, 1) | ? | — | 6453 | 6459 | 6 |
| IVar6 | (register, 0x4000, 1) | ? | — | 6454 | 6459 | 5 |
| IVar6 | (register, 0x4000, 1) | ? | — | 6455 | 6459 | 4 |
| IVar6 | (register, 0x4000, 1) | ? | — | 6456 | 6459 | 3 |
| IVar6 | (register, 0x4000, 1) | ? | — | 6457 | 6459 | 2 |
| IVar6 | (register, 0x4000, 1) | ? | — | 6458 | 6459 | 1 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 1151 | 1156 | 5 |
| iVar11 | (unique, 0x1000024f, 4) | ? | — | 979 | 5360 | 4381 |
| iVar11 | (register, 0x4000, 4) | ? | — | 935 | 936 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 740 | 7447 | 6707 |
| IVar9 | (register, 0x4000, 4) | ? | — | 490 | 492 | 2 |
| IVar9 | (register, 0x4000, 4) | ? | — | 589 | 591 | 2 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 721 | 5171 | 4450 |
| iVar10 | (unique, 0x100008dd, 4) | ? | — | 5171 | 7399 | 2228 |
| iVar10 | (register, 0x4000, 4) | ? | — | 515 | 7407 | 6892 |
| iVar10 | (register, 0x4000, 4) | ? | — | 728 | 5171 | 4443 |
| BlpType | (register, 0x4008, 4) | ? | — | 515 | 5297 | 4782 |
| BlpType | (register, 0x4008, 4) | ? | — | 5295 | 5297 | 2 |
| BlpType | (register, 0x4008, 4) | ? | — | 5296 | 5297 | 1 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 85 | 85 | 0 |
| in_x4 | (register, 0x4020, 8) | ? | — | 515 | 2658 | 2143 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2614 | 2658 | 44 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2613 | 2614 | 1 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2613 | 2660 | 47 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2618 | 2658 | 40 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2617 | 2618 | 1 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2617 | 2659 | 42 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2616 | 2659 | 43 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2615 | 2659 | 44 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2612 | 2660 | 48 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2611 | 2660 | 49 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2611 | 2615 | 4 |
| this_01 | (register, 0x4000, 8) | ? | — | 515 | 2384 | 1869 |
| this_01 | (register, 0x4000, 8) | ? | — | 500 | 2384 | 1884 |
| this_01 | (register, 0x4000, 8) | ? | — | 599 | 2384 | 1785 |
| pPedToCheck | (register, 0x4000, 8) | ? | — | 678 | 2383 | 1705 |
| pPedToCheck | (register, 0x4000, 8) | ? | — | 2383 | 7430 | 5047 |
| pPedToCheck | (register, 0x4000, 8) | ? | — | 692 | 2383 | 1691 |
| pRVar14 | (unique, 0x10000730, 8) | ? | — | 1054 | 7324 | 6270 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 1053 | 7324 | 6271 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 921 | 7324 | 6403 |
| ppCVar15 | (unique, 0x100008cb, 8) | ? | — | 2748 | 7395 | 4647 |
| ppCVar15 | (unique, 0x100008d3, 8) | ? | — | 2749 | 7396 | 4647 |
| ppCVar15 | (register, 0x4040, 8) | ? | — | 215 | 2748 | 2533 |
| ppCVar15 | (register, 0x4040, 8) | ? | — | 209 | 2748 | 2539 |
| ppCVar15 | (register, 0x4040, 8) | ? | — | 375 | 2749 | 2374 |
| ppCVar15 | (register, 0x4040, 8) | ? | — | 369 | 2749 | 2380 |
| UVar12 | (unique, 0x3b200, 1) | ? | — | 6439 | 6471 | 32 |
| UVar12 | (register, 0x4040, 1) | ? | — | 770 | 6439 | 5669 |
| UVar12 | (register, 0x4040, 1) | ? | — | 6437 | 6439 | 2 |
| UVar12 | (register, 0x4048, 1) | ? | — | 6439 | 6470 | 31 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 838 | 7232 | 6394 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1027 | 1038 | 11 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 824 | 7206 | 6382 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 880 | 7245 | 6365 |
| fVar18 | (unique, 0x100008e1, 4) | ? | — | 5186 | 7400 | 2214 |
| fVar18 | (unique, 0x100008e5, 4) | ? | — | 5245 | 7401 | 2156 |
| fVar18 | (unique, 0x100008e9, 4) | ? | — | 5248 | 7402 | 2154 |
| fVar18 | (register, 0x5000, 4) | ? | — | 583 | 5245 | 4662 |
| fVar18 | (register, 0x5000, 4) | ? | — | 484 | 5248 | 4764 |
| fVar18 | (register, 0x5000, 4) | ? | — | 819 | 5186 | 4367 |
| fVar18 | (register, 0x5140, 4) | ? | — | 5246 | 7374 | 2128 |
| fVar18 | (register, 0x5140, 4) | ? | — | 5246 | 5248 | 2 |
| fVar18 | (register, 0x5140, 4) | ? | — | 5245 | 5246 | 1 |
| fVar18 | (register, 0x5140, 4) | ? | — | 836 | 7405 | 6569 |
| local_78 | (unique, 0x10000739, 8) | ? | — | 5604 | 7326 | 1722 |
| local_78 | (register, 0x4048, 8) | ? | — | 42 | 5635 | 5593 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5623 | 5634 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5620 | 5621 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5621 | 5626 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5622 | 5626 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5618 | 5619 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5619 | 5626 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5616 | 5617 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5617 | 5635 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5613 | 5614 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5614 | 5626 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5615 | 5626 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5600 | 5601 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5601 | 5630 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5602 | 5630 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5603 | 7326 | 1723 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5603 | 7326 | 1723 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5597 | 5598 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5594 | 5596 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5596 | 5626 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5588 | 5632 | 44 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5589 | 5632 | 43 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5590 | 5632 | 42 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5590 | 5591 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5591 | 5631 | 40 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5584 | 5633 | 49 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5585 | 5633 | 48 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5586 | 5633 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5586 | 5587 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5587 | 5631 | 44 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5592 | 5631 | 39 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5592 | 5593 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5593 | 5635 | 42 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5624 | 5635 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5624 | 5626 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5626 | 5634 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 98 | 5634 | 5536 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5583 | 5636 | 53 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5582 | 5636 | 54 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5634 | 5636 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5581 | 5637 | 56 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5580 | 5637 | 57 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5634 | 5637 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5577 | 5578 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5578 | 5626 | 48 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5579 | 5626 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5598 | 5599 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5599 | 5626 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5605 | 5628 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5595 | 5626 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5604 | 5628 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5606 | 5628 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5606 | 5607 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5607 | 5627 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5608 | 5627 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5609 | 5627 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5609 | 5610 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5610 | 5611 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5611 | 5626 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5612 | 5626 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5625 | 5625 | 0 |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 515 | 1343 | 828 |
| lVar16 | (unique, 0x83700, 8) | ? | — | 227 | 7364 | 7137 |
| lVar16 | (unique, 0x83700, 8) | ? | — | 387 | 7357 | 6970 |
| lVar16 | (register, 0x4058, 8) | ? | — | 227 | 3006 | 2779 |
| lVar16 | (register, 0x4058, 8) | ? | — | 213 | 3006 | 2793 |
| lVar16 | (register, 0x4058, 8) | ? | — | 361 | 3006 | 2645 |
| lVar16 | (register, 0x4058, 8) | ? | — | 387 | 3007 | 2620 |
| lVar16 | (register, 0x4058, 8) | ? | — | 373 | 3007 | 2634 |
| lVar16 | (register, 0x4058, 8) | ? | — | 427 | 3007 | 2580 |
| local_88 | (unique, 0x100008ed, 4) | ? | — | 5426 | 7403 | 1977 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5394 | 5452 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5440 | 5451 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5437 | 5438 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5438 | 5443 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5439 | 5443 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5435 | 5436 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5436 | 5443 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5433 | 5434 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5434 | 5452 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5430 | 5431 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5431 | 5443 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5432 | 5443 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5414 | 5415 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5411 | 5413 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5413 | 5443 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5405 | 5449 | 44 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5406 | 5449 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5407 | 5449 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5407 | 5408 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5408 | 5448 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5401 | 5450 | 49 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5402 | 5450 | 48 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5403 | 5450 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5403 | 5404 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5404 | 5448 | 44 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5409 | 5448 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5409 | 5410 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5410 | 5452 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5441 | 5452 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5441 | 5443 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5443 | 5451 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5442 | 5451 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5400 | 5453 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5399 | 5453 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5451 | 5453 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5398 | 5454 | 56 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5397 | 5454 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5451 | 5454 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5394 | 5395 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5395 | 5443 | 48 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5396 | 5443 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5415 | 5416 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5416 | 5443 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5412 | 5443 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5426 | 5427 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5427 | 5428 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5428 | 5443 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5429 | 5443 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5442 | 5442 | 0 |
| pCVar17 | (register, 0x40a8, 8) | ? | — | 732 | 7354 | 6622 |
| RVar21 | (register, 0x5120, 4) | ? | — | 791 | 7403 | 6612 |
| IVar22 | (unique, 0x10000883, 4) | ? | — | 5292 | 7377 | 2085 |
| IVar22 | (unique, 0x10000887, 4) | ? | — | 5292 | 7378 | 2086 |
| IVar22 | (unique, 0x1000088b, 4) | ? | — | 7379 | 7439 | 60 |
| IVar22 | (register, 0x5120, 4) | ? | — | 5292 | 7428 | 2136 |
| RVar19 | (register, 0x5100, 4) | ? | — | 773 | 7404 | 6631 |
| IVar20 | (unique, 0x1000088f, 4) | ? | — | 5291 | 7380 | 2089 |
| IVar20 | (unique, 0x10000893, 4) | ? | — | 5291 | 7381 | 2090 |
| IVar20 | (unique, 0x10000897, 4) | ? | — | 7382 | 7440 | 58 |
| IVar20 | (register, 0x5100, 4) | ? | — | 5291 | 7427 | 2136 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 854 | 909 | 55 |
| fVar23 | (register, 0x5160, 4) | ? | — | 842 | 899 | 57 |
| fVar24 | (register, 0x5180, 4) | ? | — | 848 | 904 | 56 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 1038 | 7442 | 6404 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar7 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar7 | typedef Bool8 uchar | (register, 0x4000, 1) |
| IVar6 | typedef Int8 char | (register, 0x4000, 1) |
| IVar6 | typedef Int8 char | (register, 0x4000, 1) |
| IVar6 | typedef Int8 char | (register, 0x4000, 1) |
| IVar6 | typedef Int8 char | (register, 0x4000, 1) |
| IVar6 | typedef Int8 char | (register, 0x4000, 1) |
| IVar6 | typedef Int8 char | (register, 0x4000, 1) |
| IVar6 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x5108d0 | INT_AND@0x5108dc, INT_OR@0x5108e0 |
| uVar3 | (unique, 0x3b200, 4) | 0x5108f4 | INT_AND@0x5108f8, INT_OR@0x5108fc |
| bVar1 | (unique, 0x3b200, 1) | 0x510470 | STORE@0x510474 |
| uVar2 | (unique, 0x3b200, 4) | 0x5108bc | INT_AND@0x5108c8, INT_OR@0x5108cc |
| uVar2 | (unique, 0x3b200, 4) | 0x5108e4 | INT_AND@0x5108ec, INT_OR@0x5108f0 |
| uVar2 | (unique, 0x3b200, 4) | 0x510904 | STORE@0x510908 |
| uVar2 | (unique, 0x3b200, 4) | 0x510840 | STORE@0x510844 |
| IVar6 | (register, 0x4000, 1) | 0x51079c | COPY@0x5107cc |
| iVar10 | (register, 0x4000, 4) | 0x510574 | INT_SEXT@0x510580, CALL@0x51058c |
| BlpType | (register, 0x4008, 4) | 0x510768 | CALL@0x510778 |
| in_x4 | (register, 0x4020, 8) | 0x510768 | CALL@0x510778 |
| in_x4 | (register, 0x4020, 8) | 0x510750 | INDIRECT@0x510754 |
| in_x4 | (register, 0x4020, 8) | 0x5106f8 | INDIRECT@0x5106fc |
| this_01 | (register, 0x4000, 8) | 0x510768 | CALL@0x510778 |
| pPedToCheck | (register, 0x4000, 8) | 0x51093c | CALL@0x51093c |
| pRVar14 | (unique, 0x10000730, 8) | 0x510964 | INT_NOTEQUAL@0x510964, PTRSUB@0x510968 |
| ppCVar15 | (register, 0x4040, 8) | 0x510890 | LOAD@0x510890 |
| ppCVar15 | (register, 0x4040, 8) | 0x510814 | LOAD@0x510814 |
| UVar12 | (register, 0x4040, 1) | 0x5105b0 | STORE@0x5105b0 |
| fVar18 | (register, 0x5140, 4) | 0x510768 | COPY@0x510778 |
| fVar18 | (register, 0x5140, 4) | 0x510750 | MULTIEQUAL@0x510768 |
| fVar18 | (register, 0x5140, 4) | 0x5106f8 | MULTIEQUAL@0x510768 |
| fVar18 | (register, 0x5140, 4) | 0x5105dc | STORE@0x510958, STORE@0x5105f4, COPY@0x5109cc |
| local_78 | (unique, 0x10000739, 8) | 0x510964 | INDIRECT@0x510994, INDIRECT@0x510978, MULTIEQUAL@0x510998 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5105dc | INDIRECT@0x510614, MULTIEQUAL@0x510964 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5106f8 | INDIRECT@0x5106fc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x510750 | INDIRECT@0x510754 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x510768 | INDIRECT@0x510778 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x51078c | INDIRECT@0x510794 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x510798 | MULTIEQUAL@0x51079c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x51079c | INT_EQUAL@0x5107a4, INDIRECT@0x510a34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x510814 | MULTIEQUAL@0x51079c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x510890 | MULTIEQUAL@0x51079c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x510998 | INDIRECT@0x51099c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5109bc | INDIRECT@0x5109cc |
| lVar16 | (register, 0x4058, 8) | 0x510890 | INT_MULT@0x5108a4 |
| lVar16 | (register, 0x4058, 8) | 0x510814 | INT_MULT@0x510828 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5106f8 | INDIRECT@0x5106fc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x510750 | INDIRECT@0x510754 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x510768 | INDIRECT@0x510778 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x51078c | INDIRECT@0x510794 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x510798 | MULTIEQUAL@0x51079c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x51079c | INDIRECT@0x510a34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x510814 | MULTIEQUAL@0x51079c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x510890 | MULTIEQUAL@0x51079c |
| IVar22 | (register, 0x5120, 4) | 0x510768 | CAST@0x510778 |
| IVar20 | (register, 0x5100, 4) | 0x510768 | CAST@0x510778 |

### SSA Def-Use Graph

Nodes: 233 | Edges: 592

## Decompiler AST

Nodes: 2889 | Edges: 2888

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5103bc | — |
| block_1 | BlockNode | B1 | 0x510910 | — |
| block_2 | BlockNode | B2 | 0x510930 | — |
| block_3 | BlockNode | B3 | 0x510870 | — |
| block_4 | BlockNode | B4 | 0x51084c | — |
| block_5 | BlockNode | B5 | 0x510890 | — |
| block_6 | BlockNode | B6 | 0x5108bc | — |
| block_7 | BlockNode | B7 | 0x5108bc | — |
| block_8 | BlockNode | B8 | 0x5108d0 | — |
| block_9 | BlockNode | B9 | 0x5108d0 | — |
| block_10 | BlockNode | B10 | 0x5108e4 | — |
| block_11 | BlockNode | B11 | 0x5108e4 | — |
| block_12 | BlockNode | B12 | 0x5108f4 | — |
| block_13 | BlockNode | B13 | 0x5108f4 | — |
| block_14 | BlockNode | B14 | 0x510904 | — |
| block_15 | BlockNode | B15 | 0x510904 | — |
| block_16 | BlockNode | B16 | 0x5107f4 | — |
| block_17 | BlockNode | B17 | 0x5107d0 | — |
| block_18 | BlockNode | B18 | 0x510814 | — |
| block_19 | BlockNode | B19 | 0x510840 | — |
| block_20 | BlockNode | B20 | 0x510840 | — |
| block_21 | BlockNode | B21 | 0x510714 | — |
| block_22 | BlockNode | B22 | 0x510740 | — |
| block_23 | BlockNode | B23 | 0x510750 | — |
| block_24 | BlockNode | B24 | 0x5106bc | — |
| block_25 | BlockNode | B25 | 0x5106e8 | — |
| block_26 | BlockNode | B26 | 0x5106f8 | — |
| block_27 | BlockNode | B27 | 0x510768 | — |
| block_28 | BlockNode | B28 | 0x510690 | — |
| block_29 | BlockNode | B29 | 0x510980 | — |
| block_30 | BlockNode | B30 | 0x5106ac | — |
| block_31 | BlockNode | B31 | 0x510644 | — |
| block_32 | BlockNode | B32 | 0x510660 | — |
| block_33 | BlockNode | B33 | 0x510938 | — |
| block_34 | BlockNode | B34 | 0x510680 | — |
| block_35 | BlockNode | B35 | 0x51093c | — |
| block_36 | BlockNode | B36 | 0x510540 | — |
| block_37 | BlockNode | B37 | 0x51055c | — |
| block_38 | BlockNode | B38 | 0x510574 | — |
| block_39 | BlockNode | B39 | 0x5105a0 | — |
| block_40 | BlockNode | B40 | 0x5105ac | — |
| block_41 | BlockNode | B41 | 0x5105b0 | — |
| block_42 | BlockNode | B42 | 0x5105cc | — |
| block_43 | BlockNode | B43 | 0x5105dc | — |
| block_44 | BlockNode | B44 | 0x510954 | — |
| block_45 | BlockNode | B45 | 0x5105e4 | — |
| block_46 | BlockNode | B46 | 0x51095c | — |
| block_47 | BlockNode | B47 | 0x510600 | — |
| block_48 | BlockNode | B48 | 0x510964 | — |
| block_49 | BlockNode | B49 | 0x510968 | — |
| block_50 | BlockNode | B50 | 0x510990 | — |
| block_51 | BlockNode | B51 | 0x510978 | — |
| block_52 | BlockNode | B52 | 0x510998 | — |
| block_53 | BlockNode | B53 | 0x5109b4 | — |
| block_54 | BlockNode | B54 | 0x5109bc | — |
| block_55 | BlockNode | B55 | 0x510a1c | — |
| block_56 | BlockNode | B56 | 0x510518 | — |
| block_57 | BlockNode | B57 | 0x510538 | — |
| block_58 | BlockNode | B58 | 0x5104f0 | — |
| block_59 | BlockNode | B59 | 0x5104d0 | — |
| block_60 | BlockNode | B60 | 0x510484 | — |
| block_61 | BlockNode | B61 | 0x5104c4 | — |
| block_62 | BlockNode | B62 | 0x51047c | — |
| block_63 | BlockNode | B63 | 0x510424 | — |
| block_64 | BlockNode | B64 | 0x510470 | — |
| block_65 | BlockNode | B65 | 0x510470 | — |
| block_66 | BlockNode | B66 | 0x510414 | — |
| block_67 | BlockNode | B67 | 0x51078c | — |
| block_68 | BlockNode | B68 | 0x510798 | — |
| block_69 | BlockNode | B69 | 0x51079c | — |
| block_70 | BlockNode | B70 | 0x510a34 | — |
| block_71 | BlockNode | B71 | 0x5107ac | — |
| stmt_0 | StmtNode | call | 0x5103e0 | 0 |
| expr_1 | ExprNode | (unique, 0x100001b9, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5103e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000901, 8) (unique, 0x100001b9, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5103e4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5103e4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000901, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x510408 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x510410 | 5 |
| expr_11 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x51041c | 6 |
| expr_13 | ExprNode | (ram, 0xb001ac, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x510420 | 7 |
| expr_15 | ExprNode | None (ram, 0x51078c, 1) | — | — |
| stmt_16 | StmtNode | call | 0x51042c | 8 |
| expr_17 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x51042c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x492, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x51042c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x492, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x51042c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x492, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x51042c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4048, 8), (const, 0x492, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x51042c | 13 |
| expr_27 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x492, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x51042c | 14 |
| expr_29 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x492, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x51042c | 15 |
| expr_31 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x492, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x51042c | 16 |
| expr_33 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x492, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x51042c | 17 |
| expr_35 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x492, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x51042c | 18 |
| expr_37 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x492, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x51042c | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x492, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x51042c | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x492, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x51042c | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x492, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x510440 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | load | 0x51044c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000308, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x51044c | 24 |
| expr_49 | ExprNode | (unique, 0x10000308, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x510454 | 25 |
| expr_51 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100009fd, 4), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x510454 | 26 |
| expr_53 | ExprNode | (unique, 0x100009fd, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x510458 | 27 |
| expr_55 | ExprNode | (unique, 0x10000792, 8) (unique, 0x50c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x510458 | 28 |
| expr_57 | ExprNode | (unique, 0x1000079a, 8) (unique, 0x50c00, 4) | — | — |
| stmt_58 | StmtNode | load | 0x51045c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x51045c | 30 |
| expr_61 | ExprNode | (unique, 0x100007a2, 8) (register, 0x4040, 8), (unique, 0x10000792, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x51045c | 31 |
| expr_63 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x100007a2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x51045c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007aa, 8), (const, 0xa84, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x510460 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0xb001b0, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x510468 | 34 |
| expr_69 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x51046c | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x510470 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x510470 | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100008db, 1), (unique, 0x100008dc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x510470 | 38 |
| expr_77 | ExprNode | (unique, 0x100008db, 1) (unique, 0x24900, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x510470 | 39 |
| expr_79 | ExprNode | (unique, 0x100008dc, 1) (unique, 0x59b00, 1) | — | — |
| stmt_80 | StmtNode | store | 0x510474 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x510474 | 41 |
| expr_83 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x4c7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x510474 | 42 |
| expr_85 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x4c7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x510474 | 43 |
| expr_87 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x4c7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x510474 | 44 |
| expr_89 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x4c7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x510474 | 45 |
| expr_91 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x4c7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x510474 | 46 |
| expr_93 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x4c7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x510474 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4c7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x510474 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4c7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x510474 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4c7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x510474 | 50 |
| expr_101 | ExprNode | (unique, 0x100007ba, 8) (register, 0x4040, 8), (unique, 0x1000079a, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x510474 | 51 |
| expr_103 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x100007ba, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x510474 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007c2, 8), (const, 0xa84, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x510478 | 53 |
| expr_107 | ExprNode | None (ram, 0x51079c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x51047c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0xff, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x510480 | 55 |
| expr_111 | ExprNode | None (ram, 0x51079c, 1) | — | — |
| stmt_112 | StmtNode | call | 0x51048c | 56 |
| expr_113 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x51048c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x46c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x51048c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x46c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x51048c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x46c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x51048c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4048, 8), (const, 0x46c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x51048c | 61 |
| expr_123 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x46c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x51048c | 62 |
| expr_125 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x46c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x51048c | 63 |
| expr_127 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x46c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x51048c | 64 |
| expr_129 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x46c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x51048c | 65 |
| expr_131 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x46c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x51048c | 66 |
| expr_133 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x46c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x51048c | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x46c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x51048c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x46c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x51048c | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x46c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5104a8 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (ram, 0xb001ac, 4), (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5104b4 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb001ac, 4), (const, 0x121, 4) | — | — |
| stmt_144 | StmtNode | call | 0x5104b8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x32caf0, 8), (unique, 0x100002d8, 8), (unique, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x5104b8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x484, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5104b8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x484, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5104b8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x484, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5104b8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x484, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5104b8 | 77 |
| expr_155 | ExprNode | (ram, 0xb001ac, 4) (unique, 0x100008f9, 4), (const, 0x484, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5104b8 | 78 |
| expr_157 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x484, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5104b8 | 79 |
| expr_159 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x484, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5104b8 | 80 |
| expr_161 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x484, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5104b8 | 81 |
| expr_163 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x484, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5104b8 | 82 |
| expr_165 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x484, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5104b8 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x484, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5104b8 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x484, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5104b8 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x484, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5104b8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002d8, 8) (const, 0x0, 8), (const, 0xaf66b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5104b8 | 87 |
| expr_175 | ExprNode | (unique, 0x100008f9, 4) (unique, 0x78c00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5104c0 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x5104c0 | 89 |
| expr_179 | ExprNode | None (ram, 0x510798, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x5104c8 | 90 |
| expr_181 | ExprNode | None (ram, 0x31fd00, 8), (ram, 0xb001ac, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5104c8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x48d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5104c8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x48d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5104c8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x48d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5104c8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x48d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5104c8 | 95 |
| expr_191 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x48d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5104c8 | 96 |
| expr_193 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x48d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5104c8 | 97 |
| expr_195 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x48d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5104c8 | 98 |
| expr_197 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x48d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5104c8 | 99 |
| expr_199 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x48d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5104c8 | 100 |
| expr_201 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x48d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5104c8 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x48d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5104c8 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x48d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5104c8 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x48d, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5104cc | 104 |
| expr_209 | ExprNode | None (ram, 0x510798, 1) | — | — |
| stmt_210 | StmtNode | call | 0x5104d8 | 105 |
| expr_211 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x5104d8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x45f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5104d8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x45f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5104d8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x45f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5104d8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4048, 8), (const, 0x45f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5104d8 | 110 |
| expr_221 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x45f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5104d8 | 111 |
| expr_223 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x45f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5104d8 | 112 |
| expr_225 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x45f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5104d8 | 113 |
| expr_227 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x45f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5104d8 | 114 |
| expr_229 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x45f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5104d8 | 115 |
| expr_231 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x45f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5104d8 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x45f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5104d8 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x45f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5104d8 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x45f, 4) | — | — |
| stmt_238 | StmtNode | call | 0x5104e8 | 119 |
| expr_239 | ExprNode | None (ram, 0x3245c0, 8), (ram, 0xb001ac, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5104e8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x467, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5104e8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x467, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5104e8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x467, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5104e8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x467, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5104e8 | 124 |
| expr_249 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x467, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5104e8 | 125 |
| expr_251 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x467, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5104e8 | 126 |
| expr_253 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x467, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5104e8 | 127 |
| expr_255 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x467, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5104e8 | 128 |
| expr_257 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x467, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5104e8 | 129 |
| expr_259 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x467, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5104e8 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x467, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5104e8 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x467, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5104e8 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x467, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x5104ec | 133 |
| expr_267 | ExprNode | None (ram, 0x510798, 1) | — | — |
| stmt_268 | StmtNode | call | 0x5104f8 | 134 |
| expr_269 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x5104f8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x448, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5104f8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x448, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5104f8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x448, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5104f8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4048, 8), (const, 0x448, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5104f8 | 139 |
| expr_279 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x448, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5104f8 | 140 |
| expr_281 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x448, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5104f8 | 141 |
| expr_283 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x448, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5104f8 | 142 |
| expr_285 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x448, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5104f8 | 143 |
| expr_287 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x448, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5104f8 | 144 |
| expr_289 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x448, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5104f8 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x448, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5104f8 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x448, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5104f8 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x448, 4) | — | — |
| stmt_296 | StmtNode | call | 0x510508 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 2) (ram, 0x32aac0, 8), (ram, 0xb001b0, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x510508 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x455, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x510508 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x455, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x510508 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x455, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x510508 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x455, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x510508 | 153 |
| expr_307 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x455, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x510508 | 154 |
| expr_309 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x455, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x510508 | 155 |
| expr_311 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x455, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x510508 | 156 |
| expr_313 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x455, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x510508 | 157 |
| expr_315 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x455, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x510508 | 158 |
| expr_317 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x455, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x510508 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x455, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x510508 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x455, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x510508 | 161 |
| expr_323 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x455, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x51050c | 162 |
| expr_325 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_326 | StmtNode | branch | 0x510514 | 163 |
| expr_327 | ExprNode | None (ram, 0x51078c, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x510518 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_330 | StmtNode | call | 0x510524 | 165 |
| expr_331 | ExprNode | None (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100009ed, 8), (con... | — | — |
| stmt_332 | StmtNode | assignment | 0x510524 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x430, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x510524 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x430, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x510524 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x430, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x510524 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4048, 8), (const, 0x430, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x510524 | 170 |
| expr_341 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x430, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x510524 | 171 |
| expr_343 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x430, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x510524 | 172 |
| expr_345 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x430, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x510524 | 173 |
| expr_347 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x430, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x510524 | 174 |
| expr_349 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x430, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x510524 | 175 |
| expr_351 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x430, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x510524 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x430, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x510524 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x430, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x510524 | 178 |
| expr_357 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x430, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x510524 | 179 |
| expr_359 | ExprNode | (unique, 0x100009ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x510528 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_362 | StmtNode | call | 0x51052c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 2) (ram, 0x330140, 8), (unique, 0x100009f5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x51052c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x439, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x51052c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x439, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x51052c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x439, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x51052c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x439, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x51052c | 186 |
| expr_373 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x439, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x51052c | 187 |
| expr_375 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x439, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x51052c | 188 |
| expr_377 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x439, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x51052c | 189 |
| expr_379 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x439, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x51052c | 190 |
| expr_381 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x439, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x51052c | 191 |
| expr_383 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x439, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x51052c | 192 |
| expr_385 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x439, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x51052c | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x439, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x51052c | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x439, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x51052c | 195 |
| expr_391 | ExprNode | (unique, 0x100009f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x510534 | 196 |
| expr_393 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x4000, 2) | — | — |
| stmt_394 | StmtNode | branch | 0x510534 | 197 |
| expr_395 | ExprNode | None (ram, 0x510798, 1), (unique, 0x30c00, 1) | — | — |
| stmt_396 | StmtNode | call | 0x510538 | 198 |
| expr_397 | ExprNode | None (ram, 0x328aa0, 8), (register, 0x4000, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x510538 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x443, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x510538 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x443, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x510538 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x443, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x510538 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x443, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x510538 | 203 |
| expr_407 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x443, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x510538 | 204 |
| expr_409 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x443, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x510538 | 205 |
| expr_411 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x443, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x510538 | 206 |
| expr_413 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x443, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x510538 | 207 |
| expr_415 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x443, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x510538 | 208 |
| expr_417 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x443, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x510538 | 209 |
| expr_419 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x443, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x510538 | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x443, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x510538 | 211 |
| expr_423 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x443, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x51053c | 212 |
| expr_425 | ExprNode | None (ram, 0x510798, 1) | — | — |
| stmt_426 | StmtNode | call | 0x510548 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5103e0 | (unique, 0x100001b9, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100001b9, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5103e4 | (unique, 0x10000901, 8) = (unique, 0x100001b9, 8) + (const, 0x28, 8) | (unique, 0x10000901, 8) | (unique, 0x100001b9, 8), (const, 0x28, 8) | exact |
| 2 | 0x5103e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5103e4 | (unique, 0xc200, 8) = cast((unique, 0x10000901, 8)) | (unique, 0xc200, 8) | (unique, 0x10000901, 8) | inferred |
| 4 | 0x510408 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x510410 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 6 | 0x51041c | (ram, 0xb001ac, 4) = copy((const, 0x0, 4)) | (ram, 0xb001ac, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x510420 | branch((ram, 0x51078c, 1)) |  | (ram, 0x51078c, 1) | inferred |
| 8 | 0x51042c | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 9 | 0x51042c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x492, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x492, 4) | inferred |
| 10 | 0x51042c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x492, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x492, 4) | inferred |
| 11 | 0x51042c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x492, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x492, 4) | inferred |
| 12 | 0x51042c | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x492, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x492, 4) | inferred |
| 13 | 0x51042c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x492, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x492, 4) | inferred |
| 14 | 0x51042c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x492, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x492, 4) | inferred |
| 15 | 0x51042c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x492, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x492, 4) | inferred |
| 16 | 0x51042c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x492, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x492, 4) | inferred |
| 17 | 0x51042c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x492, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x492, 4) | inferred |
| 18 | 0x51042c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x492, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x492, 4) | inferred |
| 19 | 0x51042c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x492, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x492, 4) | inferred |
| 20 | 0x51042c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x492, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x492, 4) | inferred |
| 21 | 0x51042c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x492, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x492, 4) | inferred |
| 22 | 0x510440 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x51044c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 24 | 0x51044c | (unique, 0x10000308, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x510454 | (unique, 0x50c00, 4) = int_right((unique, 0x100009fd, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100009fd, 4), (const, 0x8, 4) | inferred |
| 26 | 0x510454 | (unique, 0x100009fd, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x100009fd, 4) | (ram, 0xb001ac, 4) | inferred |
| 27 | 0x510458 | (unique, 0x10000792, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x10000792, 8) | (unique, 0x50c00, 4) | inferred |
| 28 | 0x510458 | (unique, 0x1000079a, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x1000079a, 8) | (unique, 0x50c00, 4) | inferred |
| 29 | 0x51045c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x51045c | (unique, 0x100007a2, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000792, 8), (const, 0xc68, 8)) | (unique, 0x100007a2, 8) | (register, 0x4040, 8), (unique, 0x10000792, 8), (const, 0xc68, 8) | inferred |
| 31 | 0x51045c | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x51045c | (unique, 0xbc00, 8) = ptradd((unique, 0x100007aa, 8), (const, 0xa84, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007aa, 8), (const, 0xa84, 8), (const, 0x1, 8) | inferred |
| 33 | 0x510460 | (register, 0x108, 1) = int_equal((ram, 0xb001b0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 34 | 0x510468 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 35 | 0x51046c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 36 | 0x510470 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x510470 | (unique, 0x3b200, 1) = phi((unique, 0x100008db, 1), (unique, 0x100008dc, 1)) | (unique, 0x3b200, 1) | (unique, 0x100008db, 1), (unique, 0x100008dc, 1) | inferred |
| 38 | 0x510470 | (unique, 0x100008db, 1) = copy((unique, 0x24900, 1)) | (unique, 0x100008db, 1) | (unique, 0x24900, 1) | inferred |
| 39 | 0x510470 | (unique, 0x100008dc, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x100008dc, 1) | (unique, 0x59b00, 1) | inferred |
| 40 | 0x510474 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 41 | 0x510474 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x4c7, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x4c7, 4) | inferred |
| 42 | 0x510474 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x4c7, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x4c7, 4) | inferred |
| 43 | 0x510474 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x4c7, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x4c7, 4) | inferred |
| 44 | 0x510474 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x4c7, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x4c7, 4) | inferred |
| 45 | 0x510474 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x4c7, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x4c7, 4) | inferred |
| 46 | 0x510474 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x4c7, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x4c7, 4) | inferred |
| 47 | 0x510474 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4c7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4c7, 4) | inferred |
| 48 | 0x510474 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4c7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4c7, 4) | inferred |
| 49 | 0x510474 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4c7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4c7, 4) | inferred |
| 50 | 0x510474 | (unique, 0x100007ba, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000079a, 8), (const, 0xc68, 8)) | (unique, 0x100007ba, 8) | (register, 0x4040, 8), (unique, 0x1000079a, 8), (const, 0xc68, 8) | inferred |
| 51 | 0x510474 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 52 | 0x510474 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007c2, 8), (const, 0xa84, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007c2, 8), (const, 0xa84, 8), (const, 0x1, 8) | inferred |
| 53 | 0x510478 | branch((ram, 0x51079c, 1)) |  | (ram, 0x51079c, 1) | inferred |
| 54 | 0x51047c | (register, 0x4000, 1) = copy((const, 0xff, 1)) | (register, 0x4000, 1) | (const, 0xff, 1) | inferred |
| 55 | 0x510480 | branch((ram, 0x51079c, 1)) |  | (ram, 0x51079c, 1) | inferred |
| 56 | 0x51048c | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 57 | 0x51048c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x46c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x46c, 4) | inferred |
| 58 | 0x51048c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x46c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x46c, 4) | inferred |
| 59 | 0x51048c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x46c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x46c, 4) | inferred |
| 60 | 0x51048c | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x46c, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x46c, 4) | inferred |
| 61 | 0x51048c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x46c, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x46c, 4) | inferred |
| 62 | 0x51048c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x46c, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x46c, 4) | inferred |
| 63 | 0x51048c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x46c, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x46c, 4) | inferred |
| 64 | 0x51048c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x46c, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x46c, 4) | inferred |
| 65 | 0x51048c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x46c, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x46c, 4) | inferred |
| 66 | 0x51048c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x46c, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x46c, 4) | inferred |
| 67 | 0x51048c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x46c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x46c, 4) | inferred |
| 68 | 0x51048c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x46c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x46c, 4) | inferred |
| 69 | 0x51048c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x46c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x46c, 4) | inferred |
| 70 | 0x5104a8 | (unique, 0x78c00, 4) = (ram, 0xb001ac, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xb001ac, 4), (const, 0xffffffff, 4) | exact |
| 71 | 0x5104b4 | (unique, 0x22f00, 4) = (ram, 0xb001ac, 4) + (const, 0x121, 4) | (unique, 0x22f00, 4) | (ram, 0xb001ac, 4), (const, 0x121, 4) | exact |
| 72 | 0x5104b8 | (register, 0x4000, 1) = (ram, 0x32caf0, 8)((unique, 0x100002d8, 8), (unique, 0x22f00, 4), (const, 0x2, 4), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32caf0, 8), (unique, 0x100002d8, 8), (unique, 0x22f00, 4), ... | inferred |
| 73 | 0x5104b8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x484, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x484, 4) | inferred |
| 74 | 0x5104b8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x484, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x484, 4) | inferred |
| 75 | 0x5104b8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x484, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x484, 4) | inferred |
| 76 | 0x5104b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x484, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x484, 4) | inferred |
| 77 | 0x5104b8 | (ram, 0xb001ac, 4) = indirect((unique, 0x100008f9, 4), (const, 0x484, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100008f9, 4), (const, 0x484, 4) | inferred |
| 78 | 0x5104b8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x484, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x484, 4) | inferred |
| 79 | 0x5104b8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x484, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x484, 4) | inferred |
| 80 | 0x5104b8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x484, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x484, 4) | inferred |
| 81 | 0x5104b8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x484, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x484, 4) | inferred |
| 82 | 0x5104b8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x484, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x484, 4) | inferred |
| 83 | 0x5104b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x484, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x484, 4) | inferred |
| 84 | 0x5104b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x484, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x484, 4) | inferred |
| 85 | 0x5104b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x484, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x484, 4) | inferred |
| 86 | 0x5104b8 | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0xaf66b8, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0xaf66b8, 8) | inferred |
| 87 | 0x5104b8 | (unique, 0x100008f9, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100008f9, 4) | (unique, 0x78c00, 4) | inferred |
| 88 | 0x5104c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 89 | 0x5104c0 | if ((unique, 0x31500, 1)) goto (ram, 0x510798, 1) |  | (ram, 0x510798, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x5104c8 | (ram, 0x31fd00, 8)((ram, 0xb001ac, 4)) |  | (ram, 0x31fd00, 8), (ram, 0xb001ac, 4) | inferred |
| 91 | 0x5104c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x48d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x48d, 4) | inferred |
| 92 | 0x5104c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x48d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x48d, 4) | inferred |
| 93 | 0x5104c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x48d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x48d, 4) | inferred |
| 94 | 0x5104c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x48d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x48d, 4) | inferred |
| 95 | 0x5104c8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x48d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x48d, 4) | inferred |
| 96 | 0x5104c8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x48d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x48d, 4) | inferred |
| 97 | 0x5104c8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x48d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x48d, 4) | inferred |
| 98 | 0x5104c8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x48d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x48d, 4) | inferred |
| 99 | 0x5104c8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x48d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x48d, 4) | inferred |
| 100 | 0x5104c8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x48d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x48d, 4) | inferred |
| 101 | 0x5104c8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x48d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x48d, 4) | inferred |
| 102 | 0x5104c8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x48d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x48d, 4) | inferred |
| 103 | 0x5104c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x48d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x48d, 4) | inferred |
| 104 | 0x5104cc | branch((ram, 0x510798, 1)) |  | (ram, 0x510798, 1) | inferred |
| 105 | 0x5104d8 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 106 | 0x5104d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x45f, 4) | inferred |
| 107 | 0x5104d8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x45f, 4) | inferred |
| 108 | 0x5104d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x45f, 4) | inferred |
| 109 | 0x5104d8 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x45f, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x45f, 4) | inferred |
| 110 | 0x5104d8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x45f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x45f, 4) | inferred |
| 111 | 0x5104d8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x45f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x45f, 4) | inferred |
| 112 | 0x5104d8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x45f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x45f, 4) | inferred |
| 113 | 0x5104d8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x45f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x45f, 4) | inferred |
| 114 | 0x5104d8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x45f, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x45f, 4) | inferred |
| 115 | 0x5104d8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x45f, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x45f, 4) | inferred |
| 116 | 0x5104d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x45f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x45f, 4) | inferred |
| 117 | 0x5104d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x45f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x45f, 4) | inferred |
| 118 | 0x5104d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x45f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x45f, 4) | inferred |
| 119 | 0x5104e8 | (ram, 0x3245c0, 8)((ram, 0xb001ac, 4)) |  | (ram, 0x3245c0, 8), (ram, 0xb001ac, 4) | inferred |
| 120 | 0x5104e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x467, 4) | inferred |
| 121 | 0x5104e8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x467, 4) | inferred |
| 122 | 0x5104e8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x467, 4) | inferred |
| 123 | 0x5104e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x467, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x467, 4) | inferred |
| 124 | 0x5104e8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x467, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x467, 4) | inferred |
| 125 | 0x5104e8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x467, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x467, 4) | inferred |
| 126 | 0x5104e8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x467, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x467, 4) | inferred |
| 127 | 0x5104e8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x467, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x467, 4) | inferred |
| 128 | 0x5104e8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x467, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x467, 4) | inferred |
| 129 | 0x5104e8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x467, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x467, 4) | inferred |
| 130 | 0x5104e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x467, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x467, 4) | inferred |
| 131 | 0x5104e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x467, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x467, 4) | inferred |
| 132 | 0x5104e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x467, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x467, 4) | inferred |
| 133 | 0x5104ec | branch((ram, 0x510798, 1)) |  | (ram, 0x510798, 1) | inferred |
| 134 | 0x5104f8 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 135 | 0x5104f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x448, 4) | inferred |
| 136 | 0x5104f8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x448, 4) | inferred |
| 137 | 0x5104f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x448, 4) | inferred |
| 138 | 0x5104f8 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x448, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x448, 4) | inferred |
| 139 | 0x5104f8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x448, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x448, 4) | inferred |
| 140 | 0x5104f8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x448, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x448, 4) | inferred |
| 141 | 0x5104f8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x448, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x448, 4) | inferred |
| 142 | 0x5104f8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x448, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x448, 4) | inferred |
| 143 | 0x5104f8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x448, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x448, 4) | inferred |
| 144 | 0x5104f8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x448, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x448, 4) | inferred |
| 145 | 0x5104f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x448, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x448, 4) | inferred |
| 146 | 0x5104f8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x448, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x448, 4) | inferred |
| 147 | 0x5104f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x448, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x448, 4) | inferred |
| 148 | 0x510508 | (register, 0x4000, 2) = (ram, 0x32aac0, 8)((ram, 0xb001b0, 4), (ram, 0xb001ac, 4)) | (register, 0x4000, 2) | (ram, 0x32aac0, 8), (ram, 0xb001b0, 4), (ram, 0xb001ac, 4) | inferred |
| 149 | 0x510508 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x455, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x455, 4) | inferred |
| 150 | 0x510508 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x455, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x455, 4) | inferred |
| 151 | 0x510508 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x455, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x455, 4) | inferred |
| 152 | 0x510508 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x455, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x455, 4) | inferred |
| 153 | 0x510508 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x455, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x455, 4) | inferred |
| 154 | 0x510508 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x455, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x455, 4) | inferred |
| 155 | 0x510508 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x455, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x455, 4) | inferred |
| 156 | 0x510508 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x455, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x455, 4) | inferred |
| 157 | 0x510508 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x455, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x455, 4) | inferred |
| 158 | 0x510508 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x455, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x455, 4) | inferred |
| 159 | 0x510508 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x455, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x455, 4) | inferred |
| 160 | 0x510508 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x455, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x455, 4) | inferred |
| 161 | 0x510508 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x455, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x455, 4) | inferred |
| 162 | 0x51050c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 163 | 0x510514 | branch((ram, 0x51078c, 1)) |  | (ram, 0x51078c, 1) | inferred |
| 164 | 0x510518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 165 | 0x510524 | (ram, 0x32ebd0, 8)((register, 0x4000, 8), (unique, 0x100009ed, 8), (const, 0x8, 1)) |  | (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100009ed, 8),... | inferred |
| 166 | 0x510524 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x430, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x430, 4) | inferred |
| 167 | 0x510524 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x430, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x430, 4) | inferred |
| 168 | 0x510524 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x430, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x430, 4) | inferred |
| 169 | 0x510524 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x430, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x430, 4) | inferred |
| 170 | 0x510524 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x430, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x430, 4) | inferred |
| 171 | 0x510524 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x430, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x430, 4) | inferred |
| 172 | 0x510524 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x430, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x430, 4) | inferred |
| 173 | 0x510524 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x430, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x430, 4) | inferred |
| 174 | 0x510524 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x430, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x430, 4) | inferred |
| 175 | 0x510524 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x430, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x430, 4) | inferred |
| 176 | 0x510524 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x430, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x430, 4) | inferred |
| 177 | 0x510524 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x430, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x430, 4) | inferred |
| 178 | 0x510524 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x430, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x430, 4) | inferred |
| 179 | 0x510524 | (unique, 0x100009ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009ed, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x510528 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 181 | 0x51052c | (register, 0x4000, 2) = (ram, 0x330140, 8)((unique, 0x100009f5, 8)) | (register, 0x4000, 2) | (ram, 0x330140, 8), (unique, 0x100009f5, 8) | inferred |
| 182 | 0x51052c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x439, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x439, 4) | inferred |
| 183 | 0x51052c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x439, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x439, 4) | inferred |
| 184 | 0x51052c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x439, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x439, 4) | inferred |
| 185 | 0x51052c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x439, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x439, 4) | inferred |
| 186 | 0x51052c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x439, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x439, 4) | inferred |
| 187 | 0x51052c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x439, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x439, 4) | inferred |
| 188 | 0x51052c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x439, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x439, 4) | inferred |
| 189 | 0x51052c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x439, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x439, 4) | inferred |
| 190 | 0x51052c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x439, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x439, 4) | inferred |
| 191 | 0x51052c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x439, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x439, 4) | inferred |
| 192 | 0x51052c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x439, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x439, 4) | inferred |
| 193 | 0x51052c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x439, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x439, 4) | inferred |
| 194 | 0x51052c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x439, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x439, 4) | inferred |
| 195 | 0x51052c | (unique, 0x100009f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009f5, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x510534 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4000, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4000, 2) | inferred |
| 197 | 0x510534 | if ((unique, 0x30c00, 1)) goto (ram, 0x510798, 1) |  | (ram, 0x510798, 1), (unique, 0x30c00, 1) | inferred |
| 198 | 0x510538 | (ram, 0x328aa0, 8)((register, 0x4000, 2)) |  | (ram, 0x328aa0, 8), (register, 0x4000, 2) | inferred |
| 199 | 0x510538 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x443, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x443, 4) | inferred |
| 200 | 0x510538 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x443, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x443, 4) | inferred |
| 201 | 0x510538 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x443, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x443, 4) | inferred |
| 202 | 0x510538 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x443, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x443, 4) | inferred |
| 203 | 0x510538 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x443, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x443, 4) | inferred |
| 204 | 0x510538 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x443, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x443, 4) | inferred |
| 205 | 0x510538 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x443, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x443, 4) | inferred |
| 206 | 0x510538 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x443, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x443, 4) | inferred |
| 207 | 0x510538 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x443, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x443, 4) | inferred |
| 208 | 0x510538 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x443, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x443, 4) | inferred |
| 209 | 0x510538 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x443, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x443, 4) | inferred |
| 210 | 0x510538 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x443, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x443, 4) | inferred |
| 211 | 0x510538 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x443, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x443, 4) | inferred |
| 212 | 0x51053c | branch((ram, 0x510798, 1)) |  | (ram, 0x510798, 1) | inferred |
| 213 | 0x510548 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x4, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2) | inferred |
| 214 | 0x510548 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x2b8, 4) | inferred |
| 215 | 0x510548 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2b8, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2b8, 4) | inferred |
| 216 | 0x510548 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2b8, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2b8, 4) | inferred |
| 217 | 0x510548 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2b8, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2b8, 4) | inferred |
| 218 | 0x510548 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2b8, 4) | inferred |
| 219 | 0x510548 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2b8, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2b8, 4) | inferred |
| 220 | 0x510548 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2b8, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2b8, 4) | inferred |
| 221 | 0x510548 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2b8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2b8, 4) | inferred |
| 222 | 0x510548 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2b8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2b8, 4) | inferred |
| 223 | 0x510548 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2b8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2b8, 4) | inferred |
| 224 | 0x510558 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 225 | 0x510558 | if ((unique, 0x30c00, 1)) goto (ram, 0x510574, 1) |  | (ram, 0x510574, 1), (unique, 0x30c00, 1) | inferred |
| 226 | 0x510558 | (unique, 0x100008dd, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x100008dd, 4) | (ram, 0xb001ac, 4) | inferred |
| 227 | 0x510564 | (unique, 0x56900, 4) = int_2comp((ram, 0xb001ac, 4)) | (unique, 0x56900, 4) | (ram, 0xb001ac, 4) | inferred |
| 228 | 0x51056c | (unique, 0x6db00, 8) = int_sext((unique, 0x56900, 4)) | (unique, 0x6db00, 8) | (unique, 0x56900, 4) | inferred |
| 229 | 0x510570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x510570 | (unique, 0x100002e0, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x100002e0, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 231 | 0x510570 | (unique, 0x10000720, 8) = ptradd((unique, 0x100002e0, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (unique, 0x10000720, 8) | (unique, 0x100002e0, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 232 | 0x510570 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000720, 8), (const, 0x18, 8) | inferred |
| 233 | 0x510574 | (register, 0x4000, 4) = phi((unique, 0x100008dd, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x100008dd, 4), (unique, 0x48f00, 4) | inferred |
| 234 | 0x510580 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 235 | 0x510580 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 236 | 0x510580 | (unique, 0x100002f0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100002f0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 237 | 0x510580 | (unique, 0xe300, 8) = ptradd((unique, 0x100002f0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 238 | 0x510588 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 239 | 0x510588 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2e2, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2e2, 4) | inferred |
| 240 | 0x510588 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2e2, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2e2, 4) | inferred |
| 241 | 0x510588 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2e2, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2e2, 4) | inferred |
| 242 | 0x510588 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2e2, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2e2, 4) | inferred |
| 243 | 0x510588 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2e2, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2e2, 4) | inferred |
| 244 | 0x510588 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2e2, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2e2, 4) | inferred |
| 245 | 0x510588 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2e2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2e2, 4) | inferred |
| 246 | 0x510588 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2e2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2e2, 4) | inferred |
| 247 | 0x510588 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2e2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2e2, 4) | inferred |
| 248 | 0x510588 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x26, 8) | inferred |
| 249 | 0x51058c | (register, 0x4000, 8) = (ram, 0x32a380, 8)((register, 0x4000, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32a380, 8), (register, 0x4000, 4), (const, 0x0, 1) | inferred |
| 250 | 0x51058c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2e4, 4) | inferred |
| 251 | 0x51058c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2e4, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2e4, 4) | inferred |
| 252 | 0x51058c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2e4, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2e4, 4) | inferred |
| 253 | 0x51058c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2e4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2e4, 4) | inferred |
| 254 | 0x51058c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2e4, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2e4, 4) | inferred |
| 255 | 0x51058c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2e4, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2e4, 4) | inferred |
| 256 | 0x51058c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2e4, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2e4, 4) | inferred |
| 257 | 0x51058c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2e4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2e4, 4) | inferred |
| 258 | 0x51058c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2e4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2e4, 4) | inferred |
| 259 | 0x51058c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2e4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2e4, 4) | inferred |
| 260 | 0x510590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x510590 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x117, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x117, 8) | inferred |
| 262 | 0x510598 | (register, 0x4040, 1) = copy((const, 0x6, 1)) | (register, 0x4040, 1) | (const, 0x6, 1) | inferred |
| 263 | 0x51059c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 264 | 0x51059c | if ((unique, 0x31300, 1)) goto (ram, 0x5105b0, 1) |  | (ram, 0x5105b0, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x5105a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 266 | 0x5105a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 267 | 0x5105a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 268 | 0x5105ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 269 | 0x5105ac | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 270 | 0x5105ac | (unique, 0x3b200, 1) = copy((const, 0x6, 1)) | (unique, 0x3b200, 1) | (const, 0x6, 1) | inferred |
| 271 | 0x5105b0 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 272 | 0x5105b0 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4048, 1), (unique, 0x3b200, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4048, 1), (unique, 0x3b200, 1) | inferred |
| 273 | 0x5105b0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x302, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x302, 4) | inferred |
| 274 | 0x5105b0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x302, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x302, 4) | inferred |
| 275 | 0x5105b0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x302, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x302, 4) | inferred |
| 276 | 0x5105b0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x302, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x302, 4) | inferred |
| 277 | 0x5105b0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x302, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x302, 4) | inferred |
| 278 | 0x5105b0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x302, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x302, 4) | inferred |
| 279 | 0x5105b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x302, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x302, 4) | inferred |
| 280 | 0x5105b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x302, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x302, 4) | inferred |
| 281 | 0x5105b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x302, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x302, 4) | inferred |
| 282 | 0x5105b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 283 | 0x5105b0 | (unique, 0x1000088b, 4) = copy((ram, 0xb001b0, 4)) | (unique, 0x1000088b, 4) | (ram, 0xb001b0, 4) | inferred |
| 284 | 0x5105b0 | (unique, 0x10000897, 4) = copy((ram, 0xb001b4, 4)) | (unique, 0x10000897, 4) | (ram, 0xb001b4, 4) | inferred |
| 285 | 0x5105b8 | (register, 0x5100, 4) = copy((unique, 0x10000985, 4)) | (register, 0x5100, 4) | (unique, 0x10000985, 4) | inferred |
| 286 | 0x5105b8 | (unique, 0x10000985, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000985, 4) | (ram, 0xb001b4, 4) | inferred |
| 287 | 0x5105c0 | (register, 0x5120, 4) = copy((unique, 0x10000989, 4)) | (register, 0x5120, 4) | (unique, 0x10000989, 4) | inferred |
| 288 | 0x5105c0 | (unique, 0x10000989, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000989, 4) | (ram, 0xb001b0, 4) | inferred |
| 289 | 0x5105c8 | (unique, 0x2800, 1) = float_lessequal((unique, 0x1000098d, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (unique, 0x1000098d, 4), (const, 0xc2c80000, 4) | inferred |
| 290 | 0x5105c8 | if ((unique, 0x2800, 1)) goto (ram, 0x5105dc, 1) |  | (ram, 0x5105dc, 1), (unique, 0x2800, 1) | inferred |
| 291 | 0x5105c8 | (unique, 0x100008e1, 4) = copy((unique, 0x10000991, 4)) | (unique, 0x100008e1, 4) | (unique, 0x10000991, 4) | inferred |
| 292 | 0x5105c8 | (unique, 0x1000098d, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000098d, 4) | (ram, 0xb001b8, 4) | inferred |
| 293 | 0x5105c8 | (unique, 0x10000991, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000991, 4) | (ram, 0xb001b8, 4) | inferred |
| 294 | 0x5105d4 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((unique, 0x10000995, 4), (unique, 0x10000999, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (unique, 0x10000995, 4), (unique, 0x10000999, 4) | inferred |
| 295 | 0x5105d4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x333, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x333, 4) | inferred |
| 296 | 0x5105d4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x333, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x333, 4) | inferred |
| 297 | 0x5105d4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x333, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x333, 4) | inferred |
| 298 | 0x5105d4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x333, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x333, 4) | inferred |
| 299 | 0x5105d4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x333, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x333, 4) | inferred |
| 300 | 0x5105d4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x333, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x333, 4) | inferred |
| 301 | 0x5105d4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x333, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x333, 4) | inferred |
| 302 | 0x5105d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x333, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x333, 4) | inferred |
| 303 | 0x5105d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x333, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x333, 4) | inferred |
| 304 | 0x5105d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x333, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x333, 4) | inferred |
| 305 | 0x5105d4 | (unique, 0x10000995, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000995, 4) | (ram, 0xb001b0, 4) | inferred |
| 306 | 0x5105d4 | (unique, 0x10000999, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000999, 4) | (ram, 0xb001b4, 4) | inferred |
| 307 | 0x5105dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x5105dc | (register, 0x5140, 4) = phi((unique, 0x100008e1, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (unique, 0x100008e1, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x5105dc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 310 | 0x5105dc | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 311 | 0x5105dc | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 312 | 0x5105dc | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 313 | 0x5105dc | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 314 | 0x5105dc | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 315 | 0x5105dc | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 316 | 0x5105dc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 317 | 0x5105dc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 318 | 0x5105dc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 319 | 0x5105dc | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5105dc | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5105dc | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 322 | 0x5105dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x18, 8) | inferred |
| 323 | 0x5105e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 324 | 0x5105e0 | if ((unique, 0x31600, 1)) goto (ram, 0x510954, 1) |  | (ram, 0x510954, 1), (unique, 0x31600, 1) | inferred |
| 325 | 0x5105e4 | *((unique, 0xc000, 8)) = (unique, 0x100009a5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009a5, 4) | exact |
| 326 | 0x5105e4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x33c, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x33c, 4) | inferred |
| 327 | 0x5105e4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x33c, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x33c, 4) | inferred |
| 328 | 0x5105e4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x33c, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x33c, 4) | inferred |
| 329 | 0x5105e4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x33c, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x33c, 4) | inferred |
| 330 | 0x5105e4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x33c, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x33c, 4) | inferred |
| 331 | 0x5105e4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x33c, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x33c, 4) | inferred |
| 332 | 0x5105e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x33c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x33c, 4) | inferred |
| 333 | 0x5105e4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x33c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x33c, 4) | inferred |
| 334 | 0x5105e4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x33c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x33c, 4) | inferred |
| 335 | 0x5105e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 336 | 0x5105e4 | (unique, 0x100009a5, 4) = cast((unique, 0x1000088b, 4)) | (unique, 0x100009a5, 4) | (unique, 0x1000088b, 4) | inferred |
| 337 | 0x5105e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x5105e8 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5105e8 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5105e8 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 341 | 0x5105e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x18, 8) | inferred |
| 342 | 0x5105ec | *((unique, 0xc000, 8)) = (unique, 0x100009a9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009a9, 4) | exact |
| 343 | 0x5105ec | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x340, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x340, 4) | inferred |
| 344 | 0x5105ec | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x340, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x340, 4) | inferred |
| 345 | 0x5105ec | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x340, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x340, 4) | inferred |
| 346 | 0x5105ec | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x340, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x340, 4) | inferred |
| 347 | 0x5105ec | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x340, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x340, 4) | inferred |
| 348 | 0x5105ec | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x340, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x340, 4) | inferred |
| 349 | 0x5105ec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x340, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x340, 4) | inferred |
| 350 | 0x5105ec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x340, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x340, 4) | inferred |
| 351 | 0x5105ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x340, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x340, 4) | inferred |
| 352 | 0x5105ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 353 | 0x5105ec | (unique, 0x100009a9, 4) = cast((unique, 0x10000897, 4)) | (unique, 0x100009a9, 4) | (unique, 0x10000897, 4) | inferred |
| 354 | 0x5105f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 355 | 0x5105f0 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x5105f0 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 357 | 0x5105f0 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5105f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x18, 8) | inferred |
| 359 | 0x5105f4 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 360 | 0x5105f4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x344, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x344, 4) | inferred |
| 361 | 0x5105f4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x344, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x344, 4) | inferred |
| 362 | 0x5105f4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x344, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x344, 4) | inferred |
| 363 | 0x5105f4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x344, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x344, 4) | inferred |
| 364 | 0x5105f4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x344, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x344, 4) | inferred |
| 365 | 0x5105f4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x344, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x344, 4) | inferred |
| 366 | 0x5105f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x344, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x344, 4) | inferred |
| 367 | 0x5105f4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x344, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x344, 4) | inferred |
| 368 | 0x5105f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x344, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x344, 4) | inferred |
| 369 | 0x5105f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 370 | 0x5105f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x5105f8 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5105f8 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 373 | 0x5105f8 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5105f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000428, 8), (const, 0x18, 8) | inferred |
| 375 | 0x5105fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5105fc | if ((unique, 0x31600, 1)) goto (ram, 0x51095c, 1) |  | (ram, 0x51095c, 1), (unique, 0x31600, 1) | inferred |
| 377 | 0x510600 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 378 | 0x510600 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 379 | 0x510600 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 380 | 0x510600 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 381 | 0x510604 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 382 | 0x510604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 383 | 0x510614 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 384 | 0x510614 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x36e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x36e, 4) | inferred |
| 385 | 0x510614 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x36e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x36e, 4) | inferred |
| 386 | 0x510614 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x36e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x36e, 4) | inferred |
| 387 | 0x510614 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x36e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x36e, 4) | inferred |
| 388 | 0x510614 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x36e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x36e, 4) | inferred |
| 389 | 0x510614 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x36e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x36e, 4) | inferred |
| 390 | 0x510614 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x36e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x36e, 4) | inferred |
| 391 | 0x510614 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x36e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x36e, 4) | inferred |
| 392 | 0x510614 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x36e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x36e, 4) | inferred |
| 393 | 0x510614 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x36e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x36e, 4) | inferred |
| 394 | 0x510618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x510618 | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x510618 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 397 | 0x510618 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 398 | 0x510618 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000478, 8), (const, 0x18, 8) | inferred |
| 399 | 0x51061c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 400 | 0x51061c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 401 | 0x51061c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 402 | 0x51061c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 403 | 0x510620 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x510620 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 405 | 0x510624 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 406 | 0x510628 | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 407 | 0x51062c | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5040, 4) | inferred |
| 408 | 0x510630 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 409 | 0x510630 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 410 | 0x510630 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x393, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x393, 4) | inferred |
| 411 | 0x510630 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x395, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x395, 4) | inferred |
| 412 | 0x510630 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x393, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x393, 4) | inferred |
| 413 | 0x510630 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x395, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x395, 4) | inferred |
| 414 | 0x510630 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x393, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x393, 4) | inferred |
| 415 | 0x510630 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x395, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x395, 4) | inferred |
| 416 | 0x510630 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x393, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x393, 4) | inferred |
| 417 | 0x510630 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x395, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x395, 4) | inferred |
| 418 | 0x510630 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x393, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x393, 4) | inferred |
| 419 | 0x510630 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x395, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x395, 4) | inferred |
| 420 | 0x510630 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x393, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x393, 4) | inferred |
| 421 | 0x510630 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x395, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x395, 4) | inferred |
| 422 | 0x510630 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x393, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x393, 4) | inferred |
| 423 | 0x510630 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x395, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x395, 4) | inferred |
| 424 | 0x510630 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x393, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x393, 4) | inferred |
| 425 | 0x510630 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x395, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x395, 4) | inferred |
| 426 | 0x510630 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x393, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x393, 4) | inferred |
| 427 | 0x510630 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x395, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x395, 4) | inferred |
| 428 | 0x510630 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 429 | 0x510630 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 430 | 0x510634 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 431 | 0x510634 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x397, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x397, 4) | inferred |
| 432 | 0x510634 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x397, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x397, 4) | inferred |
| 433 | 0x510634 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x397, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x397, 4) | inferred |
| 434 | 0x510634 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x397, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x397, 4) | inferred |
| 435 | 0x510634 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x397, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x397, 4) | inferred |
| 436 | 0x510634 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x397, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x397, 4) | inferred |
| 437 | 0x510634 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x397, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x397, 4) | inferred |
| 438 | 0x510634 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x397, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x397, 4) | inferred |
| 439 | 0x510634 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x397, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x397, 4) | inferred |
| 440 | 0x510634 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 441 | 0x510638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x510638 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x510638 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 444 | 0x510638 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d0, 8), (const, 0x20, 8) | inferred |
| 445 | 0x51064c | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 446 | 0x51064c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x275, 4) | inferred |
| 447 | 0x51064c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x275, 4) | inferred |
| 448 | 0x51064c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x275, 4) | inferred |
| 449 | 0x51064c | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x275, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x275, 4) | inferred |
| 450 | 0x51064c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x275, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x275, 4) | inferred |
| 451 | 0x51064c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x275, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x275, 4) | inferred |
| 452 | 0x51064c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x275, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x275, 4) | inferred |
| 453 | 0x51064c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x275, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x275, 4) | inferred |
| 454 | 0x51064c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x275, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x275, 4) | inferred |
| 455 | 0x51064c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x275, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x275, 4) | inferred |
| 456 | 0x51064c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x275, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x275, 4) | inferred |
| 457 | 0x51064c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x275, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x275, 4) | inferred |
| 458 | 0x51064c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x275, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x275, 4) | inferred |
| 459 | 0x51065c | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 460 | 0x51065c | if ((unique, 0x30c00, 1)) goto (ram, 0x510938, 1) |  | (ram, 0x510938, 1), (unique, 0x30c00, 1) | inferred |
| 461 | 0x510668 | (unique, 0x50c00, 4) = int_right((unique, 0x10000979, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000979, 4), (const, 0x8, 4) | inferred |
| 462 | 0x510668 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 463 | 0x510668 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 464 | 0x510668 | (unique, 0x10000979, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000979, 4) | (ram, 0xb001ac, 4) | inferred |
| 465 | 0x510670 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x510670 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 467 | 0x510674 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 468 | 0x510674 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 469 | 0x510678 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 470 | 0x510678 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 471 | 0x510678 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 472 | 0x51067c | if ((register, 0x108, 1)) goto (ram, 0x510938, 1) |  | (ram, 0x510938, 1), (register, 0x108, 1) | inferred |
| 473 | 0x510680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f0, 8) | exact |
| 474 | 0x510680 | (unique, 0x100004f0, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 475 | 0x510688 | (unique, 0x1000097d, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x1000097d, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 476 | 0x510688 | (register, 0x4000, 8) = cast((unique, 0x1000097d, 8)) | (register, 0x4000, 8) | (unique, 0x1000097d, 8) | inferred |
| 477 | 0x51068c | branch((ram, 0x51093c, 1)) |  | (ram, 0x51093c, 1) | inferred |
| 478 | 0x510698 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 479 | 0x510698 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x25d, 4) | inferred |
| 480 | 0x510698 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x25d, 4) | inferred |
| 481 | 0x510698 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x25d, 4) | inferred |
| 482 | 0x510698 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x25d, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x25d, 4) | inferred |
| 483 | 0x510698 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x25d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x25d, 4) | inferred |
| 484 | 0x510698 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x25d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x25d, 4) | inferred |
| 485 | 0x510698 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x25d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x25d, 4) | inferred |
| 486 | 0x510698 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x25d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x25d, 4) | inferred |
| 487 | 0x510698 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x25d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x25d, 4) | inferred |
| 488 | 0x510698 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x25d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x25d, 4) | inferred |
| 489 | 0x510698 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x25d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x25d, 4) | inferred |
| 490 | 0x510698 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x25d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x25d, 4) | inferred |
| 491 | 0x510698 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x25d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x25d, 4) | inferred |
| 492 | 0x5106a8 | (unique, 0x31500, 1) = int_equal((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 493 | 0x5106a8 | if ((unique, 0x31500, 1)) goto (ram, 0x510980, 1) |  | (ram, 0x510980, 1), (unique, 0x31500, 1) | inferred |
| 494 | 0x5106b4 | (ram, 0x329a70, 8)((unique, 0x100002f8, 8)) |  | (ram, 0x329a70, 8), (unique, 0x100002f8, 8) | inferred |
| 495 | 0x5106b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x26a, 4) | inferred |
| 496 | 0x5106b4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x26a, 4) | inferred |
| 497 | 0x5106b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x26a, 4) | inferred |
| 498 | 0x5106b4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x26a, 4) | inferred |
| 499 | 0x5106b4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x26a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x26a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x5103bc\n0x510410"]
    BB1["Block 1\n0x510910\n0x51092c"]
    BB2["Block 2\n0x510930\n0x510934"]
    BB3["Block 3\n0x510870\n0x51088c"]
    BB4["Block 4\n0x51084c\n0x51086c"]
    BB5["Block 5\n0x510890\n0x5108bc"]
    BB6["Block 6\n0x5108bc\n0x5108bc"]
    BB7["Block 7\n0x5108bc\n0x5108d0"]
    BB8["Block 8\n0x5108d0\n0x5108d0"]
    BB9["Block 9\n0x5108d0\n0x5108e4"]
    BB10["Block 10\n0x5108e4\n0x5108e4"]
    BB11["Block 11\n0x5108e4\n0x5108f4"]
    BB12["Block 12\n0x5108f4\n0x5108f4"]
    BB13["Block 13\n0x5108f4\n0x510904"]
    BB14["Block 14\n0x510904\n0x510904"]
    BB15["Block 15\n0x510904\n0x51090c"]
    BB16["Block 16\n0x5107f4\n0x510810"]
    BB17["Block 17\n0x5107d0\n0x5107f0"]
    BB18["Block 18\n0x510814\n0x510840"]
    BB19["Block 19\n0x510840\n0x510840"]
    BB20["Block 20\n0x510840\n0x510848"]
    BB21["Block 21\n0x510714\n0x51073c"]
    BB22["Block 22\n0x510740\n0x51074c"]
    BB23["Block 23\n0x510750\n0x510764"]
    BB24["Block 24\n0x5106bc\n0x5106e4"]
    BB25["Block 25\n0x5106e8\n0x5106f4"]
    BB26["Block 26\n0x5106f8\n0x510710"]
    BB27["Block 27\n0x510768\n0x510788"]
    BB28["Block 28\n0x510690\n0x5106a8"]
    BB29["Block 29\n0x510980\n0x51098c"]
    BB30["Block 30\n0x5106ac\n0x5106b8"]
    BB31["Block 31\n0x510644\n0x51065c"]
    BB32["Block 32\n0x510660\n0x51067c"]
    BB33["Block 33\n0x510938\n0x510938"]
    BB34["Block 34\n0x510680\n0x51068c"]
    BB35["Block 35\n0x51093c\n0x510950"]
    BB36["Block 36\n0x510540\n0x510558"]
    BB37["Block 37\n0x51055c\n0x510570"]
    BB38["Block 38\n0x510574\n0x51059c"]
    BB39["Block 39\n0x5105a0\n0x5105ac"]
    BB40["Block 40\n0x5105ac\n0x5105ac"]
    BB41["Block 41\n0x5105b0\n0x5105c8"]
    BB42["Block 42\n0x5105cc\n0x5105d8"]
    BB43["Block 43\n0x5105dc\n0x5105e0"]
    BB44["Block 44\n0x510954\n0x510958"]
    BB45["Block 45\n0x5105e4\n0x5105fc"]
    BB46["Block 46\n0x51095c\n0x510964"]
    BB47["Block 47\n0x510600\n0x51063c"]
    BB48["Block 48\n0x510964\n0x510964"]
    BB49["Block 49\n0x510968\n0x510974"]
    BB50["Block 50\n0x510990\n0x510994"]
    BB51["Block 51\n0x510978\n0x51097c"]
    BB52["Block 52\n0x510998\n0x5109b0"]
    BB53["Block 53\n0x5109b4\n0x5109b8"]
    BB54["Block 54\n0x5109bc\n0x510a18"]
    BB55["Block 55\n0x510a1c\n0x510a30"]
    BB56["Block 56\n0x510518\n0x510534"]
    BB57["Block 57\n0x510538\n0x51053c"]
    BB58["Block 58\n0x5104f0\n0x510514"]
    BB59["Block 59\n0x5104d0\n0x5104ec"]
    BB60["Block 60\n0x510484\n0x5104c0"]
    BB61["Block 61\n0x5104c4\n0x5104cc"]
    BB62["Block 62\n0x51047c\n0x510480"]
    BB63["Block 63\n0x510424\n0x510470"]
    BB64["Block 64\n0x510470\n0x510470"]
    BB65["Block 65\n0x510470\n0x510478"]
    BB66["Block 66\n0x510414\n0x510420"]
    BB67["Block 67\n0x51078c\n0x510794"]
    BB68["Block 68\n0x510798\n0x510798"]
    BB69["Block 69\n0x51079c\n0x5107a8"]
    BB70["Block 70\n0x510a34\n0x510a34"]
    BB71["Block 71\n0x5107ac\n0x5107cc"]
    BB0 -->|"switch case"| BB66
    BB0 -->|"switch case"| BB63
    BB0 -->|"switch case"| BB62
    BB0 -->|"switch case"| BB60
    BB0 -->|"switch case"| BB59
    BB0 -->|"switch case"| BB58
    BB0 -->|"switch case"| BB56
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB69
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB68
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB68
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB69
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB69
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB67
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB68
    BB30 -->|"fallthrough"| BB68
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB68
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB68
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB68
    BB56 -->|"branch false"| BB68
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB68
    BB58 -->|"fallthrough"| BB67
    BB59 -->|"fallthrough"| BB68
    BB60 -->|"branch false"| BB68
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB68
    BB62 -->|"fallthrough"| BB69
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB69
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5103bc | 0x510410 | 0 | 18 |
| 1 | 0x510910 | 0x51092c | 1 | 2 |
| 2 | 0x510930 | 0x510934 | 1 | 1 |
| 3 | 0x510870 | 0x51088c | 1 | 1 |
| 4 | 0x51084c | 0x51086c | 1 | 1 |
| 5 | 0x510890 | 0x5108bc | 2 | 2 |
| 6 | 0x5108bc | 0x5108bc | 1 | 1 |
| 7 | 0x5108bc | 0x5108d0 | 2 | 2 |
| 8 | 0x5108d0 | 0x5108d0 | 1 | 1 |
| 9 | 0x5108d0 | 0x5108e4 | 2 | 2 |
| 10 | 0x5108e4 | 0x5108e4 | 1 | 1 |
| 11 | 0x5108e4 | 0x5108f4 | 2 | 2 |
| 12 | 0x5108f4 | 0x5108f4 | 1 | 1 |
| 13 | 0x5108f4 | 0x510904 | 2 | 2 |
| 14 | 0x510904 | 0x510904 | 1 | 1 |
| 15 | 0x510904 | 0x51090c | 2 | 1 |
| 16 | 0x5107f4 | 0x510810 | 1 | 1 |
| 17 | 0x5107d0 | 0x5107f0 | 1 | 1 |
| 18 | 0x510814 | 0x510840 | 2 | 2 |
| 19 | 0x510840 | 0x510840 | 1 | 1 |
| 20 | 0x510840 | 0x510848 | 2 | 1 |
| 21 | 0x510714 | 0x51073c | 1 | 2 |
| 22 | 0x510740 | 0x51074c | 1 | 1 |
| 23 | 0x510750 | 0x510764 | 2 | 1 |
| 24 | 0x5106bc | 0x5106e4 | 1 | 2 |
| 25 | 0x5106e8 | 0x5106f4 | 1 | 1 |
| 26 | 0x5106f8 | 0x510710 | 2 | 1 |
| 27 | 0x510768 | 0x510788 | 2 | 1 |
| 28 | 0x510690 | 0x5106a8 | 1 | 2 |
| 29 | 0x510980 | 0x51098c | 1 | 1 |
| 30 | 0x5106ac | 0x5106b8 | 1 | 1 |
| 31 | 0x510644 | 0x51065c | 1 | 2 |
| 32 | 0x510660 | 0x51067c | 1 | 2 |
| 33 | 0x510938 | 0x510938 | 2 | 1 |
| 34 | 0x510680 | 0x51068c | 1 | 1 |
| 35 | 0x51093c | 0x510950 | 2 | 1 |
| 36 | 0x510540 | 0x510558 | 1 | 2 |
| 37 | 0x51055c | 0x510570 | 1 | 1 |
| 38 | 0x510574 | 0x51059c | 2 | 2 |
| 39 | 0x5105a0 | 0x5105ac | 1 | 2 |
| 40 | 0x5105ac | 0x5105ac | 1 | 1 |
| 41 | 0x5105b0 | 0x5105c8 | 3 | 2 |
| 42 | 0x5105cc | 0x5105d8 | 1 | 1 |
| 43 | 0x5105dc | 0x5105e0 | 2 | 2 |
| 44 | 0x510954 | 0x510958 | 1 | 1 |
| 45 | 0x5105e4 | 0x5105fc | 1 | 2 |
| 46 | 0x51095c | 0x510964 | 2 | 1 |
| 47 | 0x510600 | 0x51063c | 1 | 1 |
| 48 | 0x510964 | 0x510964 | 2 | 2 |
| 49 | 0x510968 | 0x510974 | 1 | 2 |
| 50 | 0x510990 | 0x510994 | 1 | 1 |
| 51 | 0x510978 | 0x51097c | 1 | 1 |
| 52 | 0x510998 | 0x5109b0 | 3 | 2 |
| 53 | 0x5109b4 | 0x5109b8 | 1 | 1 |
| 54 | 0x5109bc | 0x510a18 | 2 | 2 |
| 55 | 0x510a1c | 0x510a30 | 1 | 1 |
| 56 | 0x510518 | 0x510534 | 1 | 2 |
| 57 | 0x510538 | 0x51053c | 1 | 1 |
| 58 | 0x5104f0 | 0x510514 | 1 | 1 |
| 59 | 0x5104d0 | 0x5104ec | 1 | 1 |
| 60 | 0x510484 | 0x5104c0 | 1 | 2 |
| 61 | 0x5104c4 | 0x5104cc | 1 | 1 |
| 62 | 0x51047c | 0x510480 | 1 | 1 |
| 63 | 0x510424 | 0x510470 | 1 | 2 |
| 64 | 0x510470 | 0x510470 | 1 | 1 |
| 65 | 0x510470 | 0x510478 | 2 | 1 |
| 66 | 0x510414 | 0x510420 | 1 | 1 |
| 67 | 0x51078c | 0x510794 | 3 | 1 |
| 68 | 0x510798 | 0x510798 | 13 | 1 |
| 69 | 0x51079c | 0x5107a8 | 6 | 2 |
| 70 | 0x510a34 | 0x510a34 | 1 | 0 |
| 71 | 0x5107ac | 0x5107cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x5103bc\n0x5103fb"]
    BB1["Block 1\n0x5103fc\n0x51040f"]
    BB2["Block 2\n0x510410\n0x510413"]
    BB3["Block 3\n0x510414\n0x510423"]
    BB4["Block 4\n0x510424\n0x51047b"]
    BB5["Block 5\n0x51047c\n0x510483"]
    BB6["Block 6\n0x510484\n0x5104c3"]
    BB7["Block 7\n0x5104c4\n0x5104cf"]
    BB8["Block 8\n0x5104d0\n0x5104ef"]
    BB9["Block 9\n0x5104f0\n0x510517"]
    BB10["Block 10\n0x510518\n0x510537"]
    BB11["Block 11\n0x510538\n0x51053f"]
    BB12["Block 12\n0x510540\n0x51055b"]
    BB13["Block 13\n0x51055c\n0x510573"]
    BB14["Block 14\n0x510574\n0x51059f"]
    BB15["Block 15\n0x5105a0\n0x5105af"]
    BB16["Block 16\n0x5105b0\n0x5105cb"]
    BB17["Block 17\n0x5105cc\n0x5105db"]
    BB18["Block 18\n0x5105dc\n0x5105e3"]
    BB19["Block 19\n0x5105e4\n0x5105ff"]
    BB20["Block 20\n0x510600\n0x51063f"]
    BB21["Block 21\n0x510640\n0x510643"]
    BB22["Block 22\n0x510644\n0x51065f"]
    BB23["Block 23\n0x510660\n0x51067f"]
    BB24["Block 24\n0x510680\n0x51068f"]
    BB25["Block 25\n0x510690\n0x5106ab"]
    BB26["Block 26\n0x5106ac\n0x5106bb"]
    BB27["Block 27\n0x5106bc\n0x5106e7"]
    BB28["Block 28\n0x5106e8\n0x5106f7"]
    BB29["Block 29\n0x5106f8\n0x510713"]
    BB30["Block 30\n0x510714\n0x51073f"]
    BB31["Block 31\n0x510740\n0x51074f"]
    BB32["Block 32\n0x510750\n0x510767"]
    BB33["Block 33\n0x510768\n0x51078b"]
    BB34["Block 34\n0x51078c\n0x510797"]
    BB35["Block 35\n0x510798\n0x51079b"]
    BB36["Block 36\n0x51079c\n0x5107ab"]
    BB37["Block 37\n0x5107ac\n0x5107cf"]
    BB38["Block 38\n0x5107d0\n0x5107f3"]
    BB39["Block 39\n0x5107f4\n0x510813"]
    BB40["Block 40\n0x510814\n0x51084b"]
    BB41["Block 41\n0x51084c\n0x51086f"]
    BB42["Block 42\n0x510870\n0x51088f"]
    BB43["Block 43\n0x510890\n0x51090f"]
    BB44["Block 44\n0x510910\n0x51092f"]
    BB45["Block 45\n0x510930\n0x510937"]
    BB46["Block 46\n0x510938\n0x51093b"]
    BB47["Block 47\n0x51093c\n0x510953"]
    BB48["Block 48\n0x510954\n0x51095b"]
    BB49["Block 49\n0x51095c\n0x510967"]
    BB50["Block 50\n0x510968\n0x510977"]
    BB51["Block 51\n0x510978\n0x51097f"]
    BB52["Block 52\n0x510980\n0x51098f"]
    BB53["Block 53\n0x510990\n0x510997"]
    BB54["Block 54\n0x510998\n0x5109b3"]
    BB55["Block 55\n0x5109b4\n0x5109bb"]
    BB56["Block 56\n0x5109bc\n0x510a1b"]
    BB57["Block 57\n0x510a1c\n0x510a33"]
    BB58["Block 58\n0x510a34\n0x510a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB36
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB38
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB41
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB44
    BB3 -->|"UNCONDITIONAL JUMP"| BB34
    BB4 -->|"UNCONDITIONAL JUMP"| BB36
    BB5 -->|"UNCONDITIONAL JUMP"| BB36
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB35
    BB8 -->|"UNCONDITIONAL JUMP"| BB35
    BB9 -->|"UNCONDITIONAL JUMP"| BB34
    BB10 -->|"CONDITIONAL JUMP"| BB35
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB35
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB48
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB49
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB50
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB54
    BB22 -->|"CONDITIONAL JUMP"| BB46
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB46
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB47
    BB25 -->|"CONDITIONAL JUMP"| BB52
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB58
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB36
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB36
    BB44 -->|"CONDITIONAL JUMP"| BB35
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB35
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB35
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"UNCONDITIONAL JUMP"| BB35
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB35
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5103bc | 0x5103fb | 16 |
| 1 | 0x5103fc | 0x51040f | 5 |
| 2 | 0x510410 | 0x510413 | 1 |
| 3 | 0x510414 | 0x510423 | 4 |
| 4 | 0x510424 | 0x51047b | 22 |
| 5 | 0x51047c | 0x510483 | 2 |
| 6 | 0x510484 | 0x5104c3 | 16 |
| 7 | 0x5104c4 | 0x5104cf | 3 |
| 8 | 0x5104d0 | 0x5104ef | 8 |
| 9 | 0x5104f0 | 0x510517 | 10 |
| 10 | 0x510518 | 0x510537 | 8 |
| 11 | 0x510538 | 0x51053f | 2 |
| 12 | 0x510540 | 0x51055b | 7 |
| 13 | 0x51055c | 0x510573 | 6 |
| 14 | 0x510574 | 0x51059f | 11 |
| 15 | 0x5105a0 | 0x5105af | 4 |
| 16 | 0x5105b0 | 0x5105cb | 7 |
| 17 | 0x5105cc | 0x5105db | 4 |
| 18 | 0x5105dc | 0x5105e3 | 2 |
| 19 | 0x5105e4 | 0x5105ff | 7 |
| 20 | 0x510600 | 0x51063f | 16 |
| 21 | 0x510640 | 0x510643 | 1 |
| 22 | 0x510644 | 0x51065f | 7 |
| 23 | 0x510660 | 0x51067f | 8 |
| 24 | 0x510680 | 0x51068f | 4 |
| 25 | 0x510690 | 0x5106ab | 7 |
| 26 | 0x5106ac | 0x5106bb | 4 |
| 27 | 0x5106bc | 0x5106e7 | 11 |
| 28 | 0x5106e8 | 0x5106f7 | 4 |
| 29 | 0x5106f8 | 0x510713 | 7 |
| 30 | 0x510714 | 0x51073f | 11 |
| 31 | 0x510740 | 0x51074f | 4 |
| 32 | 0x510750 | 0x510767 | 6 |
| 33 | 0x510768 | 0x51078b | 9 |
| 34 | 0x51078c | 0x510797 | 3 |
| 35 | 0x510798 | 0x51079b | 1 |
| 36 | 0x51079c | 0x5107ab | 4 |
| 37 | 0x5107ac | 0x5107cf | 9 |
| 38 | 0x5107d0 | 0x5107f3 | 9 |
| 39 | 0x5107f4 | 0x510813 | 8 |
| 40 | 0x510814 | 0x51084b | 14 |
| 41 | 0x51084c | 0x51086f | 9 |
| 42 | 0x510870 | 0x51088f | 8 |
| 43 | 0x510890 | 0x51090f | 32 |
| 44 | 0x510910 | 0x51092f | 8 |
| 45 | 0x510930 | 0x510937 | 2 |
| 46 | 0x510938 | 0x51093b | 1 |
| 47 | 0x51093c | 0x510953 | 6 |
| 48 | 0x510954 | 0x51095b | 2 |
| 49 | 0x51095c | 0x510967 | 3 |
| 50 | 0x510968 | 0x510977 | 4 |
| 51 | 0x510978 | 0x51097f | 2 |
| 52 | 0x510980 | 0x51098f | 4 |
| 53 | 0x510990 | 0x510997 | 2 |
| 54 | 0x510998 | 0x5109b3 | 7 |
| 55 | 0x5109b4 | 0x5109bb | 2 |
| 56 | 0x5109bc | 0x510a1b | 24 |
| 57 | 0x510a1c | 0x510a33 | 6 |
| 58 | 0x510a34 | 0x510a37 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 21 |
| 21 | 22 |
| 21 | 23 |
| 0 | 24 |
| 24 | 25 |
| 24 | 26 |
| 0 | 27 |
| 0 | 28 |
| 28 | 29 |
| 28 | 30 |
| 0 | 31 |
| 31 | 32 |
| 31 | 33 |
| 32 | 34 |
| 31 | 35 |
| 0 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 45 | 47 |
| 43 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 48 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 0 | 56 |
| 56 | 57 |
| 0 | 58 |
| 0 | 59 |
| 0 | 60 |
| 60 | 61 |
| 0 | 62 |
| 0 | 63 |
| 0 | 66 |
| 0 | 67 |
| 0 | 68 |
| 69 | 70 |
| 69 | 71 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 18 | 0..17 | 66, 63, 62, 60, 59, 58, 56, 36, 31, 28, 69, 24, 21, 17, 16, 4, 3, 1 | out_edges=18 |
| jump_table_candidate | 0 | 0x510410 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | CurrCommand | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32caf0, 8) |
| call_arg | callee: (ram, 0x31fd00, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x3245c0, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32aac0, 8) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x330140, 8) |
| call_arg | callee: (ram, 0x328aa0, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32a380, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x329a70, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCommands600To699["ProcessCommands600To699"]
    None_callee[""]
    ProcessCommands600To699 -->|"call"| None_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    RemoveFromResourceManager_callee["RemoveFromResourceManager"]
    ProcessCommands600To699 -->|"call"| RemoveFromResourceManager_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    ProcessCommands600To699 -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    ResetModelsKilledByPlayer_callee["ResetModelsKilledByPlayer"]
    ProcessCommands600To699 -->|"call"| ResetModelsKilledByPlayer_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    QueryModelsKilledByPlayer_callee["QueryModelsKilledByPlayer"]
    ProcessCommands600To699 -->|"call"| QueryModelsKilledByPlayer_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands600To699 -->|"call"| ReadTextLabelFromScript_callee
    FindGarageIndex_callee["FindGarageIndex"]
    ProcessCommands600To699 -->|"call"| FindGarageIndex_callee
    ActivateGarage_callee["ActivateGarage"]
    ProcessCommands600To699 -->|"call"| ActivateGarage_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    Create_callee["Create"]
    ProcessCommands600To699 -->|"call"| Create_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands600To699 -->|"call"| FindGroundZForCoord_callee
    SetRotate_callee["SetRotate"]
    ProcessCommands600To699 -->|"call"| SetRotate_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    SetWideScreenOn_callee["SetWideScreenOn"]
    ProcessCommands600To699 -->|"call"| SetWideScreenOn_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands600To699 -->|"call"| FindGroundZForCoord_callee
    CollectNextParameterWithoutIncreasingPC_callee["CollectNextParameterWithoutIncreasingPC"]
    ProcessCommands600To699 -->|"call"| CollectNextParameterWithoutIncreasingPC_callee
    GetActualBlipArrayIndex_callee["GetActualBlipArrayIndex"]
    ProcessCommands600To699 -->|"call"| GetActualBlipArrayIndex_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands600To699 -->|"call"| FindGroundZForCoord_callee
    CollectNextParameterWithoutIncreasingPC_callee["CollectNextParameterWithoutIncreasingPC"]
    ProcessCommands600To699 -->|"call"| CollectNextParameterWithoutIncreasingPC_callee
    GetActualBlipArrayIndex_callee["GetActualBlipArrayIndex"]
    ProcessCommands600To699 -->|"call"| GetActualBlipArrayIndex_callee
    SetCoordBlip_callee["SetCoordBlip"]
    ProcessCommands600To699 -->|"call"| SetCoordBlip_callee
    SetBlipSprite_callee["SetBlipSprite"]
    ProcessCommands600To699 -->|"call"| SetBlipSprite_callee
    StoreParameters_callee["StoreParameters"]
    ProcessCommands600To699 -->|"call"| StoreParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands600To699 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands600To699 -->|"call"| ReadTextLabelFromScript_callee
    FindGarageIndex_callee["FindGarageIndex"]
    ProcessCommands600To699 -->|"call"| FindGarageIndex_callee
    DeActivateGarage_callee["DeActivateGarage"]
    ProcessCommands600To699 -->|"call"| DeActivateGarage_callee
    IsPedStopped_callee["IsPedStopped"]
    ProcessCommands600To699 -->|"call"| IsPedStopped_callee
    UpdateCompareFlag_callee["UpdateCompareFlag"]
    ProcessCommands600To699 -->|"call"| UpdateCompareFlag_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessCommands600To699 -->|"call"| UpdateRwMatrix_callee
    SetWideScreenOff_callee["SetWideScreenOff"]
    ProcessCommands600To699 -->|"call"| SetWideScreenOff_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessCommands600To699 -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessCommands600To699 -->|"call"| UpdateRwFrame_callee
    None_callee[""]
    ProcessCommands600To699 --->|"indirect"| None_callee
    SetupBigBuilding_callee["SetupBigBuilding"]
    ProcessCommands600To699 -->|"call"| SetupBigBuilding_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    ProcessCommands600To699 -->|"call"| ClearSpaceForMissionEntity_callee
    Add_callee["Add"]
    ProcessCommands600To699 -->|"call"| Add_callee
    StoreParameters_callee["StoreParameters"]
    ProcessCommands600To699 -->|"call"| StoreParameters_callee
    AddEntityToList_callee["AddEntityToList"]
    ProcessCommands600To699 -->|"call"| AddEntityToList_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ProcessCommands600To699 -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5103e0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51042c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51048c` | No | Yes | CollectParameters |
| `RemoveFromResourceManager` | `CScriptResourceManager` | `0x32caf0` | `0x5104b8` | No | Yes | RemoveFromResourceManager |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x5104c8` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5104d8` | No | Yes | CollectParameters |
| `ResetModelsKilledByPlayer` | `CDarkel` | `0x3245c0` | `0x5104e8` | No | Yes | ResetModelsKilledByPlayer |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5104f8` | No | Yes | CollectParameters |
| `QueryModelsKilledByPlayer` | `CDarkel` | `0x32aac0` | `0x510508` | No | Yes | QueryModelsKilledByPlayer |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x510524` | No | Yes | ReadTextLabelFromScript |
| `FindGarageIndex` | `CGarages` | `0x330140` | `0x51052c` | No | Yes | FindGarageIndex |
| `ActivateGarage` | `CGarages` | `0x328aa0` | `0x510538` | No | Yes | ActivateGarage |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510548` | No | Yes | CollectParameters |
| `Create` | `CObject` | `0x32a380` | `0x51058c` | No | Yes | Create |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x5105d4` | No | Yes | FindGroundZForCoord |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x510614` | No | Yes | SetRotate |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51064c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510698` | No | Yes | CollectParameters |
| `SetWideScreenOn` | `CCamera` | `0x329a70` | `0x5106b4` | No | Yes | SetWideScreenOn |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5106c4` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x5106f0` | No | Yes | FindGroundZForCoord |
| `CollectNextParameterWithoutIncreasingPC` | `CRunningScript` | `0x31ecd0` | `0x5106fc` | No | Yes | CollectNextParameterWithoutIncreasingPC |
| `GetActualBlipArrayIndex` | `CRadar` | `0x31c8c0` | `0x510700` | No | Yes | GetActualBlipArrayIndex |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51071c` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x510748` | No | Yes | FindGroundZForCoord |
| `CollectNextParameterWithoutIncreasingPC` | `CRunningScript` | `0x31ecd0` | `0x510754` | No | Yes | CollectNextParameterWithoutIncreasingPC |
| `GetActualBlipArrayIndex` | `CRadar` | `0x31c8c0` | `0x510758` | No | Yes | GetActualBlipArrayIndex |
| `SetCoordBlip` | `CRadar` | `0x330800` | `0x510778` | No | Yes | SetCoordBlip |
| `SetBlipSprite` | `CRadar` | `0x330170` | `0x510784` | No | Yes | SetBlipSprite |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x510794` | No | Yes | StoreParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5107d8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5107fc` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510854` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x510878` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x51091c` | No | Yes | ReadTextLabelFromScript |
| `FindGarageIndex` | `CGarages` | `0x330140` | `0x510924` | No | Yes | FindGarageIndex |
| `DeActivateGarage` | `CGarages` | `0x31c1b0` | `0x510930` | No | Yes | DeActivateGarage |
| `IsPedStopped` | `CTheScripts` | `0x324af0` | `0x51093c` | No | Yes | IsPedStopped |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x51094c` | No | Yes | UpdateCompareFlag |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x510978` | No | Yes | UpdateRwMatrix |
| `SetWideScreenOff` | `CCamera` | `0x325570` | `0x510988` | No | Yes | SetWideScreenOff |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x510994` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x51099c` | No | Yes | UpdateRwFrame |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5109ac` | Yes | No |  |
| `SetupBigBuilding` | `CEntity` | `0x323390` | `0x5109b8` | No | Yes | SetupBigBuilding |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x5109cc` | No | Yes | ClearSpaceForMissionEntity |
| `Add` | `CWorld` | `0x32b1e0` | `0x5109d4` | No | Yes | Add |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x510a10` | No | Yes | StoreParameters |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x510a2c` | No | Yes | AddEntityToList |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x510a34` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872d88` | — | — | INDIRECTION | No | Yes |
| `0x8b99c0` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

