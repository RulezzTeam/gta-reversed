# Function: `CreateWaitingCoppers`

> **Qualified Name:** `CPopulation::CreateWaitingCoppers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cfb14` |
| **Signature** | `void CreateWaitingCoppers(CVector SpawnCoors, float SpawnOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 349 |
| **Body Range** | `0x6cfb14` .. `0x6d0087` |

## Function Metadata

**Comment:**

Population.cpp:2721
DWARF DIE: e459a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cfb14
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void CreateWaitingCoppers(CVector SpawnCoors, float SpawnOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetDefaultCopCarModel @ 0x319d60 | CStreaming
 * CALLEE: FindNthNodeClosestToCoors @ 0x31b040 | CPathFind
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: UsesSiren @ 0x3199a0 | CVehicle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: operator_new @ 0x322f20 | CPed
 * CALLEE: CCopPed @ 0x327000 | CCopPed
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: Process @ 0x32e6e0 | CPedIntelligence
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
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
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: RwObject * | RwObject
 * TYPE: CPathNode * | CPathNode
 * TYPE: CCopPed * | CCopPed
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: /DWARF/Events.h/CEventScriptCommand
pack()
Structure CEventScriptCommand {
   0   CEvent   16   supe | /DWARF/Events.h/CEventScriptCommand
pack()
Structure CEventScriptCommand {
   0   CEvent   16   super_CEvent   ""
   16   int   4   m_iTaskPriority   ""
   24   CTask *   8   m_pTask   ""
   32   bool   1   m_bAcceptWhenDead   ""
}
Length: 40 Alignment: 8
 * TYPE: bool[4] | bool[4
 * TYPE: short[2] | short[2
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:2721
   DWARF DIE: e459a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::CreateWaitingCoppers(CVector SpawnCoors,float SpawnOrientation)

{
  RwMatrix *pMatrix;
  CSimpleTransform *pCVar1;
  Bool8 BVar2;
  bool bVar3;
  int32 nModelIndex;
  uint uVar4;
  int iVar5;
  CPlayerPed *pCVar6;
  CAutomobile *this;
  CCopPed *this_00;
  CTaskComplexKillPedOnFoot *this_01;
  RwObject *pRVar7;
  CPathNode *pCVar8;
  CMatrix *pCVar9;
  eWantedLevel eVar10;
  CSimpleTransform *this_02;
  eWantedLevel eVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  CVector SearchCoors;
  CEventScriptCommand local_108;
  CVector local_e0;
  bool local_d4 [4];
  CEntity *pCStack_d0;
  short local_c4 [2];
  RwV3d local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: Int32 NumberCopCars@[???]
                       Unresolved local var: Int32 NumberCopPeds@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float Random@[???]
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: CVector PedCoors@[???]
                       Unresolved local var: float PedOrientation@[???] */
  local_b0.super_RwV3d.y = SpawnCoors.super_RwV3d.y;
  local_b0.super_RwV3d.x = SpawnCoors.super_RwV3d.x;
  fVar16 = SpawnCoors.super_RwV3d.z + 1.0;
  local_b0.super_RwV3d.z = fVar16;
  pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  eVar10 = ((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel;
  iVar13 = 1;
  eVar11 = WANTED_LEVEL4;
  switch(eVar10) {
  case WANTED_LEVEL1:
  case WANTED_LEVEL2:
    goto switchD_006cfb98_caseD_1;
  case WANTED_LEVEL3:
    break;
  case WANTED_LEVEL4:
    iVar13 = 1;
    eVar11 = WANTED_LEVEL5;
    break;
  case WANTED_LEVEL5:
    eVar11 = WANTED_LEVEL6;
    goto LAB_006cfbbc;
  case WANTED_LEVEL6:
    eVar11 = WANTED_LEVEL6|WANTED_LEVEL1;
LAB_006cfbbc:
    iVar13 = 2;
    break;
  default:
    eVar10 = WANTED_CLEAN;
    goto switchD_006cfb98_caseD_1;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 ModelIndex@[???] */
  eVar10 = eVar11;
  nModelIndex = CStreaming::GetDefaultCopCarModel(1);
  if (0 < nModelIndex) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CNodeAddress[3] Nodes@[DW_OP_breg31(sp): +24]
                       Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    local_108.super_CEvent._vptr_CEvent._0_4_ =
         (CNodeAddress)CONCAT22(local_108.super_CEvent._vptr_CEvent._2_2_,0xffff);
    local_108.super_CEvent._vptr_CEvent._4_2_ = 0xffff;
    local_108.super_CEvent.m_iAccumulatedTime._0_2_ = 0xffff;
    SearchCoors.super_RwV3d.z = fVar16;
    SearchCoors.super_RwV3d.x = (RwReal)(int)SpawnCoors.super_RwV3d._0_8_;
    SearchCoors.super_RwV3d.y = (RwReal)(int)((ulong)SpawnCoors.super_RwV3d._0_8_ >> 0x20);
    local_108.super_CEvent._vptr_CEvent._0_4_ =
         CPathFind::FindNthNodeClosestToCoors
                   (&ThePaths,SearchCoors,'\0',30.0,false,false,3,false,true,
                    (CNodeAddress *)((ulong)&local_108 | 4));
    lVar14 = 0;
    do {
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: Int32 Attempts@[???] */
      if ((iVar13 != 0) && (*(short *)((long)&local_108.super_CEvent._vptr_CEvent + lVar14) != -1))
      {
                    /* Begin: lexical_block_1_0_1_1
                       Unresolved local var: CAutomobile * pNewCar@[???]
                       Unresolved local var: CVector Facing@[???] */
        this = CVehicle::operator_new(0xbc8);
        CAutomobile::CAutomobile(this,nModelIndex,'\x01','\x01');
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
             (CEntityInfo)
             ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7 | 0x20);
        uVar4 = *(uint *)((long)&local_108.super_CEvent._vptr_CEvent + lVar14);
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
        pCVar8 = ThePaths.pNodes[(ushort)uVar4];
        uVar4 = uVar4 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        fVar17 = (float)(int)pCVar8[uVar4].CoorsX * 0.125;
        fVar15 = (float)(int)pCVar8[uVar4].CoorsY * 0.125;
        fVar16 = (float)(int)pCVar8[uVar4].CoorsZ * 0.125;
        if (pCVar9 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
          m_translate.super_RwV3d.x = fVar17;
          (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
          m_translate.super_RwV3d.y = fVar15;
          (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
          m_translate.super_RwV3d.z = fVar16;
          pCVar9 = (CMatrix *)0x0;
        }
        else {
          pCVar9->tx = fVar17;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
               fVar15;
          ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
               fVar16;
          pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        }
        this_02 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
        ;
        pCVar1 = this_02;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_c0.z = 0.0;
        local_c0.y = local_b0.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
        local_c0.x = local_b0.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
        CVector::Normalise((CVector *)&local_c0);
        pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar9->zy = local_c0.z;
        pCVar9->xy = local_c0.x;
        pCVar9->yy = local_c0.y;
        pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar9->xx = -local_c0.y;
        pCVar9->yx = local_c0.x;
        pCVar9->zx = 0.0;
        CAutomobile::PlaceOnRoadProperly(this);
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[5])
                  (this,0);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        pRVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
        if (pRVar7 != (RwObject *)0x0) {
                    /* Begin: lexical_block_1_0_1_1_8_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          pMatrix = (RwMatrix *)((long)pRVar7->parent + 0x20);
          if (pCVar9 == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix(this_02,pMatrix);
          }
          else {
            CMatrix::UpdateRwMatrix(pCVar9,pMatrix);
          }
        }
        CCarCtrl::JoinCarWithRoadSystem(&this->super_CVehicle);
        BVar2 = CVehicle::UsesSiren(&this->super_CVehicle);
        if ((BVar2 != '\0') && (uVar4 = rand(), (uVar4 & 1) != 0)) {
          (this->super_CVehicle).m_nVehicleFlags =
               (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x800000000000);
        }
        CWorld::Add((CEntity *)this);
        iVar13 = iVar13 + -1;
      }
      lVar14 = lVar14 + 4;
    } while (lVar14 != 0xc);
  }
switchD_006cfb98_caseD_1:
  iVar12 = 0;
  iVar13 = 0;
  do {
    if (eVar10 != WANTED_CLEAN) {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 Attempts@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar5 = rand();
      fVar17 = (float)iVar5 * 4.656613e-10 * 2.0 + 8.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar5 = rand();
      local_c0.x = local_b0.super_RwV3d.x;
      local_c0.y = local_b0.super_RwV3d.y;
      fVar15 = (float)iVar12 * 0.2 +
               (float)iVar5 * 4.656613e-10 * ((float)iVar13 * 0.2 - (float)iVar12 * 0.2) +
               SpawnOrientation;
                    /* Begin: inline float Sin(float f) */
      local_c0.z = local_b0.super_RwV3d.z;
      fVar16 = sinf(fVar15);
      local_c0.x = local_c0.x + fVar17 * fVar16;
                    /* Begin: inline float Cos(float f) */
      fVar16 = cosf(fVar15);
      local_c0.y = local_c0.y + fVar16 * fVar17;
      bVar3 = CWorld::GetIsLineOfSightClear
                        (&local_b0,(CVector *)&local_c0,true,true,false,true,false,false,false);
                    /* Begin: lexical_block_2_4
                       Unresolved local var: CEntity * pDummy@[???]
                       Unresolved local var: Int16 Num@[???] */
      if ((bVar3) &&
         (CWorld::FindObjectsInRange
                    ((CVector *)&local_c0,1.0,true,local_c4,1,&pCStack_d0,false,true,true,false,
                     false), local_c4[0] == 0)) {
                    /* Begin: lexical_block_2_4_0
                       Unresolved local var: bool bGround@[???] */
        local_c0.z = CWorld::FindGroundZFor3DCoord
                               (local_c0.x,local_c0.y,local_c0.z,local_d4,(CEntity **)0x0);
        local_c0.z = local_c0.z + 1.0;
        if (local_d4[0] != false) {
                    /* Begin: lexical_block_2_4_0_0 - Disjoint
                       Unresolved local var: CCopPed * pPed@[???]
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CPed * pTargetPed@[???]
                       Unresolved local var: CTaskComplexKillPedOnFoot * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
          this_00 = CPed::operator_new(0x9c8);
          CCopPed::CCopPed(this_00,COPTYPE_NORMAL);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
          pCVar9 = (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar9 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
            (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.x = local_c0.x;
            (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.y = local_c0.y;
            (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.z = local_c0.z;
          }
          else {
            pCVar9->tx = local_c0.x;
            ((this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
                 local_c0.y;
            ((this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
                 local_c0.z;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_e0.super_RwV3d.x = local_b0.super_RwV3d.x - local_c0.x;
          local_e0.super_RwV3d.y = local_b0.super_RwV3d.y - local_c0.y;
          local_e0.super_RwV3d.z = local_b0.super_RwV3d.z - local_c0.z;
          CVector::Normalise(&local_e0);
          fVar16 = atan2f(-local_e0.super_RwV3d.x,local_e0.super_RwV3d.y);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
          pCVar9 = (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          (this_00->super_CPed).m_fDesiredHeading = fVar16;
          (this_00->super_CPed).m_fCurrentHeading = fVar16;
          if (pCVar9 == (CMatrix *)0x0) {
            (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_heading = fVar16;
          }
          else {
            CMatrix::SetRotateZOnly(pCVar9,fVar16);
          }
          CWorld::Add((CEntity *)this_00);
          pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
          if (1 < (int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel) {
            CPed::GiveWeapon(&this_00->super_CPed,WEAPONTYPE_PISTOL,30000,true);
            CPed::SetCurrentWeapon(&this_00->super_CPed,WEAPONTYPE_PISTOL);
          }
          pCVar6 = FindPlayerPed(-1);
          this_01 = CTask::operator_new(0x50);
          CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                    (this_01,&pCVar6->super_CPed,-1,0,0,0,2);
                    /* Begin: inline void SetWaitForPlayerToBeSafe(CTaskComplexKillPedOnFoot * this,
                       bool b) */
          this_01->field_0x18 = this_01->field_0x18 | 0x30;
          CEventScriptCommand::CEventScriptCommand(&local_108,3,(CTask *)this_01,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&((this_00->super_CPed).m_pPedIntelligence)->m_eventGroup,
                           &local_108.super_CEvent,false);
          CPedIntelligence::Process((this_00->super_CPed).m_pPedIntelligence);
          eVar10 = eVar10 - WANTED_LEVEL1;
          CEventScriptCommand::~CEventScriptCommand(&local_108);
        }
      }
    }
    iVar12 = iVar12 + -1;
    iVar13 = iVar13 + 1;
  } while (iVar12 != -0x14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cfb14` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6cfb14` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6cfb14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6cfb50` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 4 | `0x6cfb64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x6cfb64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6cfb64` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6cfb64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c29, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6cfb64` | **COPY** | `(unique, 0x10000c29, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 19 | `0x6cfb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6cfb68` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6cfb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6cfb6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 23 | `0x6cfb6c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6cfb70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6cfb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6cfb8c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 27 | `0x6cfb90` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x6cfb98` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 29 | `0x6cfb98` | **COPY** | `(unique, 0x10000c19, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 30 | `0x6cfb9c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 31 | `0x6cfba0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x6cfba4` | **BRANCH** | `` | `(ram, 0x6cfbc0, 1)` | Unconditional jump to target address |
| 33 | `0x6cfba4` | **COPY** | `(unique, 0x10000c21, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 34 | `0x6cfba8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x6cfbac` | **BRANCH** | `` | `(ram, 0x6cfdcc, 1)` | Unconditional jump to target address |
| 36 | `0x6cfbb0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 37 | `0x6cfbb4` | **BRANCH** | `` | `(ram, 0x6cfbbc, 1)` | Unconditional jump to target address |
| 38 | `0x6cfbb8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 39 | `0x6cfbbc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6cfbbc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 41 | `0x6cfbbc` | **COPY** | `(unique, 0x10000c1d, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 42 | `0x6cfbc0` | **MULTIEQUAL** | `(unique, 0x10000c25, 4)` | `(unique, 0x10000c19, 4), (unique, 0x10000c1d, 4), (unique, 0x10000c21...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6cfbc0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6cfbc0` | **COPY** | `(register, 0x40b8, 4)` | `(unique, 0x10000c25, 4)` | Direct copy/assignment of a value |
| 45 | `0x6cfbc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319d60, 8), (const, 0x1, 4)` | Direct function call |
| 46 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6cfbc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6cfbd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 60 | `0x6cfbd0` | **CBRANCH** | `` | `(ram, 0x6cfdc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6cfbd8` | **SUBPIECE** | `(stack, 0xfffffffffffffefa, 2)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x6cfbd8` | **PIECE** | `(unique, 0x10000c2d, 4)` | `(stack, 0xfffffffffffffefa, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 63 | `0x6cfbd8` | **CAST** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000c2d, 4)` | Type cast without changing bit representation |
| 64 | `0x6cfbdc` | **COPY** | `(stack, 0xfffffffffffffefc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 65 | `0x6cfbe0` | **COPY** | `(stack, 0xffffffffffffff00, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 66 | `0x6cfbec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6cfbf0` | **INT_OR** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000c31, 8), (const, 0x4, 8)` | Bitwise OR |
| 68 | `0x6cfbf0` | **CAST** | `(unique, 0x10000c31, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x6cfbf0` | **CAST** | `(register, 0x4038, 8)` | `(unique, 0x10000c39, 8)` | Type cast without changing bit representation |
| 70 | `0x6cfc20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b040, 8), (unique, 0x100001e1, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 71 | `0x6cfc20` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 72 | `0x6cfc20` | **SUBPIECE** | `(unique, 0x1000015e, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x6cfc20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6cfc20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6cfc20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6cfc20` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6cfc20` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 88 | `0x6cfc20` | **SUBPIECE** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x6cfc20` | **SUBPIECE** | `(unique, 0x10000162, 4)` | `(unique, 0x10000bf1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x6cfc20` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 91 | `0x6cfc20` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000c49, 4)` | Direct copy/assignment of a value |
| 92 | `0x6cfc20` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000c4d, 4)` | Direct copy/assignment of a value |
| 93 | `0x6cfc20` | **INT_RIGHT** | `(unique, 0x10000bf1, 8)` | `(unique, 0x10000c41, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x6cfc20` | **CAST** | `(unique, 0x10000c41, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 95 | `0x6cfc20` | **CAST** | `(unique, 0x10000c49, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| 96 | `0x6cfc20` | **CAST** | `(unique, 0x10000c4d, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| 97 | `0x6cfc24` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x6cfc30` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 99 | `0x6cfc34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x6cfc34` | **CBRANCH** | `` | `(ram, 0x6cfdbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6cfc34` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6cfc34` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6cfc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6cfc38` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x6cfc38` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6cfc38` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6cfc38` | **INT_ADD** | `(unique, 0x10000c59, 8)` | `(unique, 0x10000c51, 8), (register, 0x40d0, 8)` | Integer addition |
| 120 | `0x6cfc38` | **CAST** | `(unique, 0x10000c51, 8)` | `(unique, 0x10000b01, 8)` | Type cast without changing bit representation |
| 121 | `0x6cfc38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c59, 8)` | Type cast without changing bit representation |
| 122 | `0x6cfc3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 123 | `0x6cfc40` | **CBRANCH** | `` | `(ram, 0x6cfdbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6cfc48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 125 | `0x6cfc48` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6cfc48` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6cfc48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6cfc5c` | **CALL** | `` | `(ram, 0x31cdc0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 139 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6cfc5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6cfc60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 153 | `0x6cfc60` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6cfc60` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6cfc60` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6cfc60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000241, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6cfc68` | **INT_AND** | `(unique, 0x100001b3, 1)` | `(unique, 0x10000c61, 1), (const, 0x7, 1)` | Bitwise AND |
| 158 | `0x6cfc68` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001b3, 1), (const, 0x20, 1)` | Bitwise OR |
| 159 | `0x6cfc68` | **CAST** | `(unique, 0x10000c61, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 160 | `0x6cfc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c62, 1)` | Store value to memory address |
| 161 | `0x6cfc6c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6cfc6c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6cfc6c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6cfc6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000279, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6cfc6c` | **CAST** | `(unique, 0x10000c62, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 166 | `0x6cfc70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x6cfc70` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6cfc70` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6cfc70` | **INT_ADD** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000c63, 8), (register, 0x40d0, 8)` | Integer addition |
| 170 | `0x6cfc70` | **CAST** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000b21, 8)` | Type cast without changing bit representation |
| 171 | `0x6cfc70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c6b, 8)` | Type cast without changing bit representation |
| 172 | `0x6cfc74` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 173 | `0x6cfc74` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x6cfc78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x6cfc78` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6cfc78` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x100001e9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6cfc78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6cfc7c` | **INT_RIGHT** | `(unique, 0x1000018e, 4)` | `(unique, 0x49a00, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 179 | `0x6cfc7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000018e, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x6cfc7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000018e, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x6cfc7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000018e, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x6cfc84` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 183 | `0x6cfc84` | **PTRADD** | `(unique, 0x10000b61, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6cfc84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b61, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6cfc88` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 186 | `0x6cfc88` | **PTRADD** | `(unique, 0x10000b71, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6cfc88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b71, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6cfc8c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 189 | `0x6cfc8c` | **PTRADD** | `(unique, 0x10000b81, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6cfc8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b81, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6cfc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6cfc90` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6cfc90` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6cfc90` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6cfc90` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6cfc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6cfc94` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x6cfc98` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 199 | `0x6cfc9c` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 200 | `0x6cfca0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 201 | `0x6cfca4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 202 | `0x6cfca8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 203 | `0x6cfcac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 204 | `0x6cfcb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 205 | `0x6cfcb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 206 | `0x6cfcb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x6cfcb8` | **CBRANCH** | `` | `(ram, 0x6cfcdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6cfcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 209 | `0x6cfcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6cfcc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x6cfcc0` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6cfcc0` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6cfcc0` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6cfcc0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6cfcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000319, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6cfcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 217 | `0x6cfcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6cfccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x6cfccc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6cfccc` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6cfccc` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6cfccc` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6cfccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6cfcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 225 | `0x6cfcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6cfcd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x6cfcd4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6cfcd4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6cfcd4` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6cfcd4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6cfcd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6cfcd8` | **BRANCH** | `` | `(ram, 0x6cfce8, 1)` | Unconditional jump to target address |
| 233 | `0x6cfce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb9, 8), (register, 0x5040, 4)` | Store value to memory address |
| 234 | `0x6cfce0` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6cfce0` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6cfce0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6cfce0` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6cfce0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6cfce0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000409, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6cfce0` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6cfce0` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x10000b91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6cfce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 243 | `0x6cfce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 244 | `0x6cfce4` | **COPY** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 245 | `0x6cfce4` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6cfce4` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6cfce4` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6cfce4` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6cfce4` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6cfce4` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6cfce4` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6cfce4` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6cfce4` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000481, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6cfce4` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000491, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6cfce4` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6cfce4` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6cfce4` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6cfce4` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6cfce4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6cfce4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6cfce8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100001d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6cfce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6cfce8` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6cfce8` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6cfce8` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6cfce8` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6cfce8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000549, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6cfcec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x6cfcf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6cfcf0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c09, 8), (unique, 0x10000c11, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6cfcf0` | **COPY** | `(unique, 0x10000c09, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 272 | `0x6cfcf0` | **COPY** | `(unique, 0x10000c11, 8)` | `(unique, 0x10000c73, 8)` | Direct copy/assignment of a value |
| 273 | `0x6cfcf0` | **CAST** | `(unique, 0x10000c73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x6cfcf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc1, 8)` | Load value from memory address |
| 275 | `0x6cfcf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 276 | `0x6cfcf8` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6cfcf8` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6cfcf8` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6cfcf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000579, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6cfcf8` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6cfcf8` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0x10000b99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6cfcfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6cfd00` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x6cfd04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 285 | `0x6cfd08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 286 | `0x6cfd0c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 287 | `0x6cfd0c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 288 | `0x6cfd0c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 289 | `0x6cfd10` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000c7b, 8)` | Direct function call |
| 290 | `0x6cfd10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6cfd10` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6cfd10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6cfd10` | **CAST** | `(unique, 0x10000c7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 304 | `0x6cfd14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x6cfd14` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6cfd14` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6cfd14` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6cfd14` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6cfd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6cfd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 311 | `0x6cfd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6cfd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf9, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 313 | `0x6cfd28` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x6cfd28` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x6cfd28` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6cfd28` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6cfd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c01, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 318 | `0x6cfd2c` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x6cfd30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x6cfd30` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6cfd30` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6cfd30` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6cfd30` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6cfd30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000621, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6cfd34` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x6cfd38` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4)` | Floating-point negation (unary minus) |
| 327 | `0x6cfd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000639, 8), (register, 0x5000, 4)` | Store value to memory address |
| 328 | `0x6cfd3c` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6cfd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff40, 4)` | Store value to memory address |
| 330 | `0x6cfd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 331 | `0x6cfd40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6cfd40` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6cfd44` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 334 | `0x6cfd44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6cfd44` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6cfd44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6cfd48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000be1, 8)` | Load value from memory address |
| 348 | `0x6cfd48` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6cfd48` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6cfd48` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0x10000ba1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6cfd48` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000bc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6cfd48` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000bd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6cfd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x6cfd54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x6cfd58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 356 | `0x6cfd58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6cfd58` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6cfd58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6cfd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x6cfd5c` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6cfd5c` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6cfd5c` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6cfd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000679, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6cfd60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 375 | `0x6cfd60` | **CBRANCH** | `` | `(ram, 0x6cfd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 376 | `0x6cfd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x6cfd64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6cfd68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x6cfd68` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6cfd68` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6cfd68` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6cfd68` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6cfd68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6cfd6c` | **INT_ADD** | `(unique, 0x10000c8b, 8)` | `(unique, 0x10000c83, 8), (const, 0x20, 8)` | Integer addition |
| 385 | `0x6cfd6c` | **CAST** | `(unique, 0x10000c83, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 386 | `0x6cfd6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c8b, 8)` | Type cast without changing bit representation |
| 387 | `0x6cfd70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 388 | `0x6cfd70` | **CBRANCH** | `` | `(ram, 0x6cfd7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6cfd74` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 390 | `0x6cfd74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6cfd74` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6cfd74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6cfd78` | **BRANCH** | `` | `(ram, 0x6cfd84, 1)` | Unconditional jump to target address |
| 404 | `0x6cfd80` | **CALL** | `` | `(ram, 0x326c20, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 405 | `0x6cfd80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6cfd80` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6cfd80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6cfd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x6cfd88` | **CALL** | `` | `(ram, 0x32df30, 8), (unique, 0x10000c93, 8)` | Direct function call |
| 432 | `0x6cfd88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6cfd88` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6cfd88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6cfd88` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x6cfd90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199a0, 8), (unique, 0x10000c9b, 8)` | Direct function call |
| 447 | `0x6cfd90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6cfd90` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6cfd90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6cfd90` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x6cfd98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 462 | `0x6cfd98` | **CBRANCH** | `` | `(ram, 0x6cfdb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 463 | `0x6cfd9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 464 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6cfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6cfda0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 478 | `0x6cfda0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 479 | `0x6cfda0` | **CBRANCH** | `` | `(ram, 0x6cfdb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 480 | `0x6cfda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x6cfda4` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6cfda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6cfda8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000ca3, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 484 | `0x6cfda8` | **CAST** | `(unique, 0x10000ca3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 485 | `0x6cfdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cab, 8)` | Store value to memory address |
| 486 | `0x6cfdac` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6cfdac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6cfdac` | **CAST** | `(unique, 0x10000cab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 489 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6cfdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6cfdb4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000cb3, 8)` | Direct function call |
| 503 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6cfdb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6cfdb4` | **CAST** | `(unique, 0x10000cb3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 517 | `0x6cfdb8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 518 | `0x6cfdbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 519 | `0x6cfdbc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x6cfdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6cfdc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 534 | `0x6cfdc4` | **CBRANCH** | `` | `(ram, 0x6cfc34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 535 | `0x6cfdcc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4), (register, 0x40b8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6cfdcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6cfddc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 550 | `0x6cfde0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 551 | `0x6cfdec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 552 | `0x6cfdec` | **CBRANCH** | `` | `(ram, 0x6d0048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 553 | `0x6cfdec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x6cfdec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6cfdec` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x6cfdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6cfdf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 570 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6cfdf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6cfdf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 584 | `0x6cfdf8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 585 | `0x6cfdfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 586 | `0x6cfe00` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 587 | `0x6cfe04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 588 | `0x6cfe04` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 589 | `0x6cfe08` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 590 | `0x6cfe0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 591 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6cfe0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6cfe10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 605 | `0x6cfe14` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 606 | `0x6cfe14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 607 | `0x6cfe18` | **COPY** | `(unique, 0x100001cd, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 608 | `0x6cfe18` | **COPY** | `(unique, 0x100001d1, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 609 | `0x6cfe20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 610 | `0x6cfe24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 611 | `0x6cfe24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 612 | `0x6cfe28` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 613 | `0x6cfe34` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 614 | `0x6cfe38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 615 | `0x6cfe38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6cfe38` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100001cd, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6cfe38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001d1, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6cfe40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 630 | `0x6cfe40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 631 | `0x6cfe4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 632 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6cfe4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6cfe54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6cfe58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x6cfe60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 649 | `0x6cfe60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 650 | `0x6cfe78` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 651 | `0x6cfe78` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 652 | `0x6cfe80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10000cbb, 8), (c...` | Direct function call |
| 653 | `0x6cfe80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6cfe80` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6cfe80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6cfe80` | **CAST** | `(unique, 0x10000cbb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 667 | `0x6cfe84` | **CBRANCH** | `` | `(ram, 0x6d0048, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 668 | `0x6cfe8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x6cfe94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x6cfe9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6cfeb8` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x10000cc3, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 672 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6cfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6cfeb8` | **CAST** | `(unique, 0x10000cc3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 686 | `0x6cfec0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 687 | `0x6cfec0` | **CBRANCH** | `` | `(ram, 0x6d0048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 688 | `0x6cfec4` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 689 | `0x6cfec4` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 690 | `0x6cfecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6cfed4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (stack, 0xffffffffffffff40, 4), (stack, 0xfffffff...` | Direct function call |
| 692 | `0x6cfed4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6cfed4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6cfed4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6cfedc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 706 | `0x6cfee4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 707 | `0x6cfee4` | **CBRANCH** | `` | `(ram, 0x6d0048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 708 | `0x6cfeec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x9c8, 8)` | Direct function call |
| 709 | `0x6cfeec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6cfeec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6cfeec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6cfef8` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 723 | `0x6cfef8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6cfef8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6cfef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6cfefc` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 737 | `0x6cfefc` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 738 | `0x6cff00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x6cff00` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x6cff00` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6cff00` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x6cff00` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6cff00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000771, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6cff10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 745 | `0x6cff10` | **CBRANCH** | `` | `(ram, 0x6cff30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 746 | `0x6cff14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4)` | Store value to memory address |
| 747 | `0x6cff14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x6cff18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 749 | `0x6cff18` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x6cff18` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x6cff18` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6cff18` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x6cff18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6cff20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 755 | `0x6cff20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x6cff24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 757 | `0x6cff24` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6cff24` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x6cff24` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6cff24` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x6cff24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000811, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x6cff28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 763 | `0x6cff28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x6cff2c` | **BRANCH** | `` | `(ram, 0x6cff3c, 1)` | Unconditional jump to target address |
| 765 | `0x6cff30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd1, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 766 | `0x6cff30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 767 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000859, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x6cff30` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x10000889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x6cff30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000899, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6cff30` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x100008a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x6cff30` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6cff30` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6cff30` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100008e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6cff30` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6cff34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 784 | `0x6cff34` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x6cff34` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x100008f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x6cff34` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x6cff34` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x6cff34` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000929, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x6cff34` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x6cff34` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x6cff34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000959, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x6cff44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x6cff48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 794 | `0x6cff4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 795 | `0x6cff50` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 796 | `0x6cff5c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 797 | `0x6cff5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6cff5c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6cff5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6cff64` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 4)` | Floating-point negation (unary minus) |
| 811 | `0x6cff68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff24...` | Direct function call |
| 812 | `0x6cff68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6cff68` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6cff68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6cff6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 826 | `0x6cff6c` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6cff6c` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6cff6c` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x10000989, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x6cff6c` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x10000999, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x6cff6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x6cff70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 832 | `0x6cff70` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x6cff70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c1, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6cff74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 835 | `0x6cff74` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x6cff74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d9, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x6cff78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 838 | `0x6cff78` | **CBRANCH** | `` | `(ram, 0x6cff84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 839 | `0x6cff7c` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 840 | `0x6cff7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6cff7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6cff7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6cff80` | **BRANCH** | `` | `(ram, 0x6cff88, 1)` | Unconditional jump to target address |
| 854 | `0x6cff84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 855 | `0x6cff84` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x6cff84` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x100009f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x6cff84` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000a01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x6cff84` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x10000a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x6cff84` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000a21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x6cff84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a31, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x6cff88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x6cff8c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000ccb, 8)` | Direct function call |
| 875 | `0x6cff8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6cff8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6cff8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6cff8c` | **CAST** | `(unique, 0x10000ccb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 889 | `0x6cff94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 890 | `0x6cff94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6cff94` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6cff94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6cff98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 904 | `0x6cff98` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6cff98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a49, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x6cff9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a61, 8)` | Load value from memory address |
| 907 | `0x6cff9c` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x6cffa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 909 | `0x6cffa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x6cffa8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000cd3, 4)` | Signed integer less-than (<) |
| 911 | `0x6cffa8` | **CBRANCH** | `` | `(ram, 0x6cffcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 912 | `0x6cffa8` | **CAST** | `(unique, 0x10000cd3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 913 | `0x6cffbc` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000cd7, 8), (const, 0x16, 4), (const...` | Direct function call |
| 914 | `0x6cffbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6cffbc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6cffbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6cffbc` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 928 | `0x6cffc8` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10000cdf, 8), (const, 0x16, 4)` | Direct function call |
| 929 | `0x6cffc8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6cffc8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6cffc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6cffc8` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 943 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x6cffcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6cffd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 957 | `0x6cffd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6cffd0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6cffd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6cffdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 971 | `0x6cffdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6cffdc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6cffdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x6cfffc` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x10000ce7, 8), (...` | Direct function call |
| 985 | `0x6cfffc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6cfffc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6cfffc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6cfffc` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 999 | `0x6d0000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1000 | `0x6d0000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x6d0004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x6d0010` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x30, 1)` | Bitwise OR |
| 1003 | `0x6d0018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1004 | `0x6d0018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x6d001c` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 1006 | `0x6d001c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x6d001c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6d001c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x6d001c` | **CAST** | `(unique, 0x10000cef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1020 | `0x6d0020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1021 | `0x6d0020` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x6d0020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a81, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x6d0024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x6d002c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x6d0030` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000cf7, 8), (c...` | Direct function call |
| 1026 | `0x6d0030` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6d0030` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6d0030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6d0030` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1040 | `0x6d0034` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1041 | `0x6d0034` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x6d0034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa9, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x6d0038` | **CALL** | `` | `(ram, 0x32e6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1044 | `0x6d0038` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6d0038` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6d0038` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6d003c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x6d0040` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1059 | `0x6d0044` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1060 | `0x6d0044` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x6d0044` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x6d0044` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x6d0048` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1074 | `0x6d0048` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 1)` | `(stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x6d0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x6d004c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0xffffffec, 4)` | Integer inequality comparison (!=) |
| 1089 | `0x6d0050` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 1090 | `0x6d0054` | **CBRANCH** | `` | `(ram, 0x6cfdec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x6d0084` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1155 | 2789 | 1634 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 1155 | 7859 | 6704 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 818 | 2789 | 1971 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 817 | 1278 | 461 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 624 | 5692 | 5068 |
| iVar12 | (register, 0x40b8, 4) | ? | — | 175 | 5692 | 5517 |
| iVar12 | (register, 0x40b8, 4) | ? | — | 5691 | 5692 | 1 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 639 | 5695 | 5056 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 1150 | 5632 | 4482 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 827 | 5632 | 4805 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 5631 | 5634 | 3 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 5631 | 5632 | 1 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 5634 | 5637 | 3 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 5634 | 5636 | 2 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 5634 | 5635 | 1 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 192 | 5695 | 5503 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 5694 | 5695 | 1 |
| fVar17 | (register, 0x5040, 4) | ? | — | 948 | 1177 | 229 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 191 | 272 | 81 |
| fVar15 | (register, 0x5020, 4) | ? | — | 953 | 1179 | 226 |
| fVar15 | (register, 0x5140, 4) | ? | — | 222 | 250 | 28 |
| fVar16 | (register, 0x5000, 4) | ? | — | 958 | 1181 | 223 |
| fVar16 | (register, 0x5000, 4) | ? | — | 235 | 242 | 7 |
| fVar16 | (register, 0x5000, 4) | ? | — | 250 | 272 | 22 |
| fVar16 | (register, 0x5000, 4) | ? | — | 500 | 731 | 231 |
| fVar16 | (register, 0x5180, 4) | ? | — | 71 | 7909 | 7838 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 1106 | 7712 | 6606 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 888 | 7873 | 6985 |
| this_00 | (register, 0x4000, 8) | ? | — | 387 | 7936 | 7549 |
| this_01 | (register, 0x4000, 8) | ? | — | 553 | 7938 | 7385 |
| this_02 | (register, 0x40b0, 8) | ? | — | 1174 | 7903 | 6729 |
| eVar11 | (unique, 0x10000c19, 4) | ? | — | 5615 | 7905 | 2290 |
| eVar11 | (unique, 0x10000c1d, 4) | ? | — | 5615 | 7906 | 2291 |
| eVar11 | (unique, 0x10000c21, 4) | ? | — | 5615 | 7907 | 2292 |
| eVar11 | (unique, 0x10000c25, 4) | ? | — | 5615 | 7908 | 2293 |
| eVar11 | (register, 0x40b8, 4) | ? | — | 5614 | 7906 | 2292 |
| eVar11 | (register, 0x40b8, 4) | ? | — | 5614 | 5618 | 4 |
| eVar11 | (register, 0x40b8, 4) | ? | — | 5613 | 5614 | 1 |
| pCVar9 | (unique, 0x100001d9, 8) | ? | — | 2579 | 7561 | 4982 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1112 | 1123 | 11 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 502 | 510 | 8 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 911 | 7594 | 6683 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 997 | 7664 | 6667 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 983 | 2579 | 1596 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1057 | 7900 | 6843 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1075 | 7703 | 6628 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 402 | 7743 | 7341 |
| eVar10 | (unique, 0x48f00, 4) | ? | — | 93 | 5605 | 5512 |
| eVar10 | (unique, 0x78c00, 4) | ? | — | 620 | 5607 | 4987 |
| eVar10 | (register, 0x40b0, 4) | ? | — | 166 | 5607 | 5441 |
| eVar10 | (register, 0x40b0, 4) | ? | — | 5605 | 5606 | 1 |
| eVar10 | (register, 0x40b0, 4) | ? | — | 5605 | 5610 | 5 |
| eVar10 | (register, 0x40b0, 4) | ? | — | 5606 | 5607 | 1 |
| eVar10 | (register, 0x40b8, 4) | ? | — | 5605 | 7908 | 2303 |
| bVar3 | (register, 0x4000, 1) | ? | — | 289 | 294 | 5 |
| nModelIndex | (register, 0x4000, 4) | ? | — | 752 | 854 | 102 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1531 | 7675 | 6144 |
| pCVar1 | (unique, 0x10000c09, 8) | ? | — | 1531 | 7903 | 6372 |
| pCVar1 | (unique, 0x10000c11, 8) | ? | — | 1531 | 7904 | 6373 |
| BVar2 | (register, 0x4000, 1) | ? | — | 1130 | 1133 | 3 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 87 | 7565 | 7478 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 517 | 7831 | 7314 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 549 | 7937 | 7388 |
| this | (register, 0x4000, 8) | ? | — | 848 | 7930 | 7082 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 874 | 5640 | 4766 |
| uVar4 | (unique, 0x1000018e, 4) | ? | — | 5640 | 7868 | 2228 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1136 | 1138 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 169 | 170 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 198 | 199 | 1 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 1123 | 7925 | 6802 |
| local_108 | (register, 0x4000, 4) | ? | — | 817 | 826 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5902 | 5902 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5902 | 5949 | 47 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5900 | 5949 | 49 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5904 | 7910 | 2006 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5904 | 5904 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 826 | 5948 | 5122 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5905 | 5948 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5905 | 5906 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5906 | 5907 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5907 | 5908 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5908 | 5909 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5909 | 5943 | 34 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5911 | 5943 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5910 | 5943 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5912 | 5943 | 31 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5912 | 5913 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5913 | 5942 | 29 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5914 | 5942 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5915 | 5942 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5915 | 5941 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5941 | 5949 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5949 | 5950 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5916 | 5950 | 34 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5916 | 5917 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5917 | 5918 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5918 | 5919 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5919 | 5920 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5920 | 5944 | 24 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5921 | 5944 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5922 | 5944 | 22 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5923 | 5924 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5924 | 5925 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5925 | 5926 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5926 | 5946 | 20 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5927 | 5946 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5928 | 5946 | 18 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5928 | 5929 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5929 | 5945 | 16 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5930 | 5931 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5931 | 5945 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5932 | 5945 | 13 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5932 | 5933 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5933 | 5934 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5934 | 5935 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5935 | 5936 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5936 | 5937 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5937 | 5938 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5938 | 5944 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5944 | 5950 | 6 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6196 | 6196 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6196 | 6243 | 47 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6197 | 6243 | 46 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6198 | 6242 | 44 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6199 | 6242 | 43 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6199 | 6200 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6200 | 6201 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6201 | 6202 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6202 | 6203 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6203 | 6237 | 34 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6205 | 6237 | 32 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6204 | 6237 | 33 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6206 | 6237 | 31 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6206 | 6207 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6207 | 6236 | 29 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6208 | 6236 | 28 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6209 | 6236 | 27 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6209 | 6235 | 26 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6235 | 6243 | 8 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6243 | 6244 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6210 | 6244 | 34 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6210 | 6211 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6211 | 6212 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6212 | 6213 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6213 | 6214 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6214 | 6238 | 24 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6215 | 6238 | 23 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 383 | 6238 | 5855 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6217 | 6218 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6218 | 6219 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6219 | 6220 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6220 | 6240 | 20 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6221 | 6240 | 19 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6222 | 6240 | 18 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6222 | 6223 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6223 | 6239 | 16 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6224 | 6225 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6225 | 6239 | 14 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6226 | 6239 | 13 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6226 | 6227 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6227 | 6228 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6228 | 6229 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6229 | 6230 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6230 | 6231 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6231 | 6232 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6232 | 6238 | 6 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | ? | — | 6238 | 6244 | 6 |
| local_e0 | (register, 0x5000, 4) | ? | — | 459 | 6072 | 5613 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6049 | 6049 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6049 | 6096 | 47 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6050 | 6096 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6051 | 6095 | 44 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6052 | 6095 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6052 | 6053 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6053 | 6054 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6054 | 6055 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6055 | 6056 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6056 | 6090 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6058 | 6090 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6057 | 6090 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6059 | 6090 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6059 | 6060 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6060 | 6089 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6061 | 6089 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6062 | 6089 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6062 | 6088 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6088 | 6096 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6096 | 6097 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6063 | 6097 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6063 | 6064 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6064 | 6065 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6065 | 6066 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6066 | 6067 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6067 | 6091 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6068 | 6091 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6069 | 6091 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6070 | 6071 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6071 | 6071 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 494 | 6073 | 5579 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6073 | 6093 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6074 | 6093 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6075 | 6093 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6075 | 6076 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6076 | 6092 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6077 | 6078 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6078 | 6092 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6079 | 6092 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6079 | 6080 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6080 | 6081 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6081 | 6082 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6082 | 6083 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6083 | 6084 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6084 | 6085 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6085 | 6091 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6091 | 6097 | 6 |
| local_b0 | (unique, 0x10000c29, 4) | ? | — | 6507 | 7909 | 1402 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6507 | 6554 | 47 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6508 | 6554 | 46 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6509 | 6553 | 44 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6510 | 6553 | 43 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6510 | 6511 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6511 | 6512 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6512 | 6513 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6513 | 6514 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6514 | 6548 | 34 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6516 | 6548 | 32 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6515 | 6548 | 33 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6517 | 6548 | 31 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6517 | 6518 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6518 | 6547 | 29 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6519 | 6547 | 28 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6520 | 6547 | 27 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6520 | 6546 | 26 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6546 | 6554 | 8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6554 | 6555 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6521 | 6555 | 34 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6521 | 6522 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 233 | 6523 | 6290 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6523 | 6524 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6524 | 6525 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6525 | 6549 | 24 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6526 | 6549 | 23 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6527 | 6549 | 22 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6528 | 6529 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 469 | 6530 | 6061 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6530 | 6531 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6531 | 6551 | 20 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6532 | 6551 | 19 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6533 | 6551 | 18 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6533 | 6534 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6534 | 6550 | 16 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6535 | 6536 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6536 | 6550 | 14 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6537 | 6550 | 13 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6537 | 6538 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6538 | 6539 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6539 | 6540 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6540 | 6541 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6541 | 6542 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6542 | 6543 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6543 | 6549 | 6 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6549 | 6555 | 6 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6245 | 6245 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6245 | 6292 | 47 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6246 | 6292 | 46 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6247 | 6291 | 44 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6248 | 6291 | 43 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6248 | 6249 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6249 | 6250 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6250 | 6251 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6251 | 6252 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6252 | 6286 | 34 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6254 | 6286 | 32 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6253 | 6286 | 33 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6255 | 6286 | 31 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6255 | 6256 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6256 | 6285 | 29 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6257 | 6285 | 28 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6258 | 6285 | 27 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6258 | 6284 | 26 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6284 | 6292 | 8 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6292 | 6293 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6259 | 6293 | 34 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6259 | 6260 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6260 | 6261 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6261 | 6262 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6262 | 6263 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6263 | 6287 | 24 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 343 | 6287 | 5944 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6265 | 6287 | 22 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6266 | 6267 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6267 | 6268 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6268 | 6269 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6269 | 6289 | 20 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6270 | 6289 | 19 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6271 | 6289 | 18 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6271 | 6272 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6272 | 6288 | 16 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6273 | 6274 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6274 | 6288 | 14 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6275 | 6288 | 13 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6275 | 6276 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6276 | 6277 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6277 | 6278 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6278 | 6279 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6279 | 6280 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6280 | 6281 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6281 | 6287 | 6 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 6287 | 6293 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6310 | 6310 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6310 | 6357 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6311 | 6357 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6312 | 6356 | 44 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6313 | 6356 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6313 | 6314 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6314 | 6314 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6307 | 6315 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6294 | 7898 | 1604 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6316 | 6317 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6317 | 6351 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6319 | 6351 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6318 | 6351 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6320 | 6351 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6320 | 6321 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6321 | 6350 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6322 | 6350 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6323 | 6350 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6323 | 6349 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6349 | 6357 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6357 | 6358 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6324 | 6358 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6324 | 6325 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6325 | 6325 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6309 | 6328 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6328 | 6352 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6296 | 6352 | 56 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6330 | 6352 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6331 | 6332 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6297 | 6333 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6333 | 6334 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6334 | 6354 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6335 | 6354 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6336 | 6354 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6336 | 6337 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6337 | 6353 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6338 | 6339 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6339 | 6353 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6340 | 6353 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6340 | 6341 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6341 | 6342 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6342 | 6343 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6343 | 6344 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6344 | 6345 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6345 | 6346 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6346 | 6352 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6352 | 6358 | 6 |
| SpawnOrientation | (register, 0x5060, 4) | ? | — | 222 | 222 | 0 |
| SpawnCoors | (VARIABLE, 0x0, 12) | ? | — | 1274 | 1279 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SpawnOrientation | float | 1 |
| SpawnCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar14 | (register, 0x40d0, 8) | 0x6cfc34 | INT_ADD@0x6cfc38, INT_ADD@0x6cfc70, INT_ADD@0x6cfdbc |
| iVar12 | (register, 0x40b8, 4) | 0x6cfdec | INT2FLOAT@0x6cfdf8, INT_ADD@0x6d0048 |
| iVar13 | (register, 0x40c0, 4) | 0x6cfc34 | INT_NOTEQUAL@0x6cfc34, INT_ADD@0x6cfdb8, MULTIEQUAL@0x6cfdbc, MULTIEQUAL@0x6cfdbc |
| iVar13 | (register, 0x40c0, 4) | 0x6cfbc0 | MULTIEQUAL@0x6cfc34 |
| iVar13 | (register, 0x40c0, 4) | 0x6cfdbc | MULTIEQUAL@0x6cfc34 |
| iVar13 | (register, 0x40c0, 4) | 0x6cfdec | INT2FLOAT@0x6cfe08, INT_ADD@0x6d0050 |
| eVar11 | (unique, 0x10000c25, 4) | 0x6cfbc0 | COPY@0x6cfbc0 |
| eVar11 | (register, 0x40b8, 4) | 0x6cfbbc | COPY@0x6cfbbc |
| pCVar9 | (register, 0x4040, 8) | 0x6cfce8 | PTRSUB@0x6cfce8, INT_NOTEQUAL@0x6cfcec |
| eVar10 | (register, 0x40b0, 4) | 0x6cfdec | INT_NOTEQUAL@0x6cfdec, INT_SUB@0x6d0040, MULTIEQUAL@0x6d0048, MULTIEQUAL@0x6d0048, MULT... |
| eVar10 | (register, 0x40b0, 4) | 0x6cfdcc | MULTIEQUAL@0x6cfdec |
| eVar10 | (register, 0x40b0, 4) | 0x6d0048 | MULTIEQUAL@0x6cfdec |
| pCVar1 | (unique, 0x3b500, 8) | 0x6cfcf0 | PTRSUB@0x6cfcf8, PTRSUB@0x6cfcf8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6cfc34 | INDIRECT@0x6cfc48, MULTIEQUAL@0x6cfdbc, MULTIEQUAL@0x6cfdbc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6cfd84 | INDIRECT@0x6cfd88 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6cfdb0 | INDIRECT@0x6cfdb4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6cfdbc | MULTIEQUAL@0x6cfc34, MULTIEQUAL@0x6cfdcc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6cfdcc | MULTIEQUAL@0x6cfdec |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6cfdec | INDIRECT@0x6cfdf0, MULTIEQUAL@0x6d0048 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6cff88 | INDIRECT@0x6cff8c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6cffcc | INDIRECT@0x6cffd0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6d0048 | MULTIEQUAL@0x6cfdec |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6cfc34 | INDIRECT@0x6cfc48, MULTIEQUAL@0x6cfdbc, MULTIEQUAL@0x6cfdbc |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6cfd84 | INDIRECT@0x6cfd88 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6cfdb0 | INDIRECT@0x6cfdb4 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6cfdbc | MULTIEQUAL@0x6cfc34, MULTIEQUAL@0x6cfdcc |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6cfdcc | MULTIEQUAL@0x6cfdec |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6cfdec | INDIRECT@0x6cfdf0, MULTIEQUAL@0x6d0048 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6cff88 | INDIRECT@0x6cff8c |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6cffcc | INDIRECT@0x6cffd0 |
| local_d4 | (stack, 0xffffffffffffff2c, 1) | 0x6d0048 | MULTIEQUAL@0x6cfdec |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6cfc34 | INDIRECT@0x6cfc48, MULTIEQUAL@0x6cfdbc, MULTIEQUAL@0x6cfdbc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6cfd84 | INDIRECT@0x6cfd88 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6cfdb0 | INDIRECT@0x6cfdb4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6cfdbc | MULTIEQUAL@0x6cfc34, MULTIEQUAL@0x6cfdcc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6cfdcc | MULTIEQUAL@0x6cfdec |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6cfdec | INDIRECT@0x6cfdf0, MULTIEQUAL@0x6d0048 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6cff88 | INDIRECT@0x6cff8c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6cffcc | INDIRECT@0x6cffd0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6d0048 | MULTIEQUAL@0x6cfdec |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6cfc34 | INDIRECT@0x6cfc48, MULTIEQUAL@0x6cfdbc, MULTIEQUAL@0x6cfdbc |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6cfd84 | INDIRECT@0x6cfd88 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6cfdb0 | INDIRECT@0x6cfdb4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6cfdbc | MULTIEQUAL@0x6cfc34, MULTIEQUAL@0x6cfdcc |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6cfdcc | MULTIEQUAL@0x6cfdec |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6cfdec | INDIRECT@0x6cfdf0, MULTIEQUAL@0x6d0048 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6cff88 | INDIRECT@0x6cff8c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6cffcc | INDIRECT@0x6cffd0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x6d0048 | MULTIEQUAL@0x6cfdec |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6cfc34 | INDIRECT@0x6cfc48, MULTIEQUAL@0x6cfdbc, MULTIEQUAL@0x6cfdbc |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6cfd84 | INDIRECT@0x6cfd88 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6cfdb0 | INDIRECT@0x6cfdb4 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6cfdbc | MULTIEQUAL@0x6cfc34, MULTIEQUAL@0x6cfdcc |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6cfdcc | MULTIEQUAL@0x6cfdec |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6cfdec | INDIRECT@0x6cfdf0, MULTIEQUAL@0x6d0048 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6cff88 | INDIRECT@0x6cff8c |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6cffcc | INDIRECT@0x6cffd0 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x6d0048 | MULTIEQUAL@0x6cfdec |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6cfc34 | INDIRECT@0x6cfc48, MULTIEQUAL@0x6cfdbc, MULTIEQUAL@0x6cfdbc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6cfd84 | INDIRECT@0x6cfd88 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6cfdb0 | INDIRECT@0x6cfdb4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6cfdbc | MULTIEQUAL@0x6cfc34, MULTIEQUAL@0x6cfdcc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6cfdcc | MULTIEQUAL@0x6cfdec |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6cfdec | INDIRECT@0x6cfdf0, MULTIEQUAL@0x6d0048 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6cff88 | INDIRECT@0x6cff8c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6cffcc | INDIRECT@0x6cffd0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6d0048 | MULTIEQUAL@0x6cfdec |

### SSA Def-Use Graph

Nodes: 358 | Edges: 901

## Decompiler AST

Nodes: 2225 | Edges: 2224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cfb14 | — |
| block_1 | BlockNode | B1 | 0x6cfba8 | — |
| block_2 | BlockNode | B2 | 0x6cfbb8 | — |
| block_3 | BlockNode | B3 | 0x6cfbb0 | — |
| block_4 | BlockNode | B4 | 0x6cfbbc | — |
| block_5 | BlockNode | B5 | 0x6cfb9c | — |
| block_6 | BlockNode | B6 | 0x6cfbc0 | — |
| block_7 | BlockNode | B7 | 0x6cfbd4 | — |
| block_8 | BlockNode | B8 | 0x6cfc34 | — |
| block_9 | BlockNode | B9 | 0x6cfc38 | — |
| block_10 | BlockNode | B10 | 0x6cfc44 | — |
| block_11 | BlockNode | B11 | 0x6cfcdc | — |
| block_12 | BlockNode | B12 | 0x6cfcbc | — |
| block_13 | BlockNode | B13 | 0x6cfce8 | — |
| block_14 | BlockNode | B14 | 0x6cfcf0 | — |
| block_15 | BlockNode | B15 | 0x6cfcf0 | — |
| block_16 | BlockNode | B16 | 0x6cfd64 | — |
| block_17 | BlockNode | B17 | 0x6cfd7c | — |
| block_18 | BlockNode | B18 | 0x6cfd74 | — |
| block_19 | BlockNode | B19 | 0x6cfd84 | — |
| block_20 | BlockNode | B20 | 0x6cfd9c | — |
| block_21 | BlockNode | B21 | 0x6cfda4 | — |
| block_22 | BlockNode | B22 | 0x6cfdb0 | — |
| block_23 | BlockNode | B23 | 0x6cfdbc | — |
| block_24 | BlockNode | B24 | 0x6cfdcc | — |
| block_25 | BlockNode | B25 | 0x6cfdec | — |
| block_26 | BlockNode | B26 | 0x6cfdf0 | — |
| block_27 | BlockNode | B27 | 0x6cfe88 | — |
| block_28 | BlockNode | B28 | 0x6cfec4 | — |
| block_29 | BlockNode | B29 | 0x6cfee8 | — |
| block_30 | BlockNode | B30 | 0x6cff30 | — |
| block_31 | BlockNode | B31 | 0x6cff14 | — |
| block_32 | BlockNode | B32 | 0x6cff3c | — |
| block_33 | BlockNode | B33 | 0x6cff84 | — |
| block_34 | BlockNode | B34 | 0x6cff7c | — |
| block_35 | BlockNode | B35 | 0x6cff88 | — |
| block_36 | BlockNode | B36 | 0x6cffac | — |
| block_37 | BlockNode | B37 | 0x6cffcc | — |
| block_38 | BlockNode | B38 | 0x6d0048 | — |
| block_39 | BlockNode | B39 | 0x6d0058 | — |
| stmt_0 | StmtNode | assignment | 0x6cfb14 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cfb14 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cfb14 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cfb50 | 3 |
| expr_7 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x6cfb64 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cfb64 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x57, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cfb64 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffefc, 2) (stack, 0xfffffffffffffefc, 2), (const, 0x57, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cfb64 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff00, 2) (stack, 0xffffffffffffff00, 2), (const, 0x57, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cfb64 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x57, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cfb64 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x57, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cfb64 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x57, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cfb64 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff2c, 1) (stack, 0xffffffffffffff2c, 1), (const, 0x57, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cfb64 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cfb64 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x57, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cfb64 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cfb64 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cfb64 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cfb64 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000c29, 4), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cfb64 | 18 |
| expr_37 | ExprNode | (unique, 0x10000c29, 4) (register, 0x5180, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6cfb68 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cfb68 | 20 |
| expr_41 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cfb68 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f9, 8), (const, 0x540, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6cfb6c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cfb6c | 23 |
| expr_47 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6cfb70 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cfb70 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cfb8c | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 4) (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cfb90 | 27 |
| expr_55 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6cfb98 | 28 |
| expr_57 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cfb98 | 29 |
| expr_59 | ExprNode | (unique, 0x10000c19, 4) (register, 0x40b8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cfb9c | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 4) (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cfba0 | 31 |
| expr_63 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6cfba4 | 32 |
| expr_65 | ExprNode | None (ram, 0x6cfbc0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cfba4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000c21, 4) (register, 0x40b8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cfba8 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6cfbac | 35 |
| expr_71 | ExprNode | None (ram, 0x6cfdcc, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cfbb0 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 4) (const, 0x6, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6cfbb4 | 37 |
| expr_75 | ExprNode | None (ram, 0x6cfbbc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cfbb8 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 4) (const, 0x7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cfbbc | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cfbbc | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 4) (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cfbbc | 41 |
| expr_83 | ExprNode | (unique, 0x10000c1d, 4) (register, 0x40b8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cfbc0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000c25, 4) (unique, 0x10000c19, 4), (unique, 0x10000c1d, 4), (un... | — | — |
| stmt_86 | StmtNode | assignment | 0x6cfbc0 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x6cfbc0 | 44 |
| expr_89 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000c25, 4) | — | — |
| stmt_90 | StmtNode | call | 0x6cfbc4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x319d60, 8), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cfbc4 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x2f0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cfbc4 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffefc, 2) (stack, 0xfffffffffffffefc, 2), (const, 0x2f0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cfbc4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff00, 2) (stack, 0xffffffffffffff00, 2), (const, 0x2f0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cfbc4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x2f0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cfbc4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x2f0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cfbc4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x2f0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cfbc4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff2c, 1) (stack, 0xffffffffffffff2c, 1), (const, 0x2f0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cfbc4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x2f0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cfbc4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x2f0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cfbc4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x2f0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cfbc4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2f0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cfbc4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2f0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cfbc4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2f0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cfbd0 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6cfbd0 | 60 |
| expr_121 | ExprNode | None (ram, 0x6cfdc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cfbd8 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffefa, 2) (stack, 0xfffffffffffffef8, 4), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cfbd8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000c2d, 4) (stack, 0xfffffffffffffefa, 2), (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cfbd8 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffef8, 4) (unique, 0x10000c2d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cfbdc | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffefc, 2) (const, 0xffff, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cfbe0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff00, 2) (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cfbec | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cfbf0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000c39, 8) (unique, 0x10000c31, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cfbf0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000c31, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cfbf0 | 69 |
| expr_139 | ExprNode | (register, 0x4038, 8) (unique, 0x10000c39, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6cfc20 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x31b040, 8), (unique, 0x100001e1, 8), (VARIABLE,... | — | — |
| stmt_142 | StmtNode | assignment | 0x6cfc20 | 71 |
| expr_143 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cfc20 | 72 |
| expr_145 | ExprNode | (unique, 0x1000015e, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cfc20 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x331, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cfc20 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffefc, 2) (stack, 0xfffffffffffffefc, 2), (const, 0x331, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cfc20 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff00, 2) (stack, 0xffffffffffffff00, 2), (const, 0x331, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cfc20 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x331, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cfc20 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x331, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cfc20 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x331, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cfc20 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff2c, 1) (stack, 0xffffffffffffff2c, 1), (const, 0x331, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cfc20 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x331, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cfc20 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x331, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cfc20 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x331, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cfc20 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x331, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cfc20 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x331, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cfc20 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x331, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cfc20 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e1, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cfc20 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cfc20 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015e, 4) (unique, 0x1000015e, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cfc20 | 89 |
| expr_179 | ExprNode | (unique, 0x10000162, 4) (unique, 0x10000bf1, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cfc20 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cfc20 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c49, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cfc20 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (unique, 0x10000c4d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cfc20 | 93 |
| expr_187 | ExprNode | (unique, 0x10000bf1, 8) (unique, 0x10000c41, 8), (const, 0x20, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cfc20 | 94 |
| expr_189 | ExprNode | (unique, 0x10000c41, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cfc20 | 95 |
| expr_191 | ExprNode | (unique, 0x10000c49, 4) (unique, 0x1000015e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cfc20 | 96 |
| expr_193 | ExprNode | (unique, 0x10000c4d, 4) (unique, 0x10000162, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cfc24 | 97 |
| expr_195 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cfc30 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cfc34 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6cfc34 | 100 |
| expr_201 | ExprNode | None (ram, 0x6cfdbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cfc34 | 101 |
| expr_203 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cfc34 | 102 |
| expr_205 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cfc34 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6cfc34 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffefc, 2) (stack, 0xfffffffffffffefc, 2), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x6cfc34 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff00, 2) (stack, 0xffffffffffffff00, 2), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x6cfc34 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6cfc34 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6cfc34 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6cfc34 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff2c, 1) (stack, 0xffffffffffffff2c, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6cfc34 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x6cfc34 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x6cfc34 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x6cfc34 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x6cfc34 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x6cfc34 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | load | 0x6cfc38 | 116 |
| expr_233 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cfc38 | 117 |
| expr_235 | ExprNode | (unique, 0x10000af1, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cfc38 | 118 |
| expr_237 | ExprNode | (unique, 0x10000b01, 8) (unique, 0x10000af1, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cfc38 | 119 |
| expr_239 | ExprNode | (unique, 0x10000c59, 8) (unique, 0x10000c51, 8), (register, 0x40d0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cfc38 | 120 |
| expr_241 | ExprNode | (unique, 0x10000c51, 8) (unique, 0x10000b01, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cfc38 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000c59, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cfc3c | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x6cfc40 | 123 |
| expr_247 | ExprNode | None (ram, 0x6cfdbc, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | call | 0x6cfc48 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xbc8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cfc48 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x350, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cfc48 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffefc, 2) (stack, 0xfffffffffffffefc, 2), (const, 0x350, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cfc48 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff00, 2) (stack, 0xffffffffffffff00, 2), (const, 0x350, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cfc48 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x350, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cfc48 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x350, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cfc48 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x350, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cfc48 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff2c, 1) (stack, 0xffffffffffffff2c, 1), (const, 0x350, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cfc48 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x350, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cfc48 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x350, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cfc48 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x350, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cfc48 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x350, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cfc48 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x350, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cfc48 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x350, 4) | — | — |
| stmt_276 | StmtNode | call | 0x6cfc5c | 138 |
| expr_277 | ExprNode | None (ram, 0x31cdc0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (const... | — | — |
| stmt_278 | StmtNode | assignment | 0x6cfc5c | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x356, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cfc5c | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffefc, 2) (stack, 0xfffffffffffffefc, 2), (const, 0x356, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cfc5c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff00, 2) (stack, 0xffffffffffffff00, 2), (const, 0x356, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cfc5c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x356, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cfc5c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x356, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cfc5c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x356, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cfc5c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff2c, 1) (stack, 0xffffffffffffff2c, 1), (const, 0x356, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cfc5c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x356, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cfc5c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x356, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cfc5c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x356, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cfc5c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x356, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cfc5c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x356, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cfc5c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x356, 4) | — | — |
| stmt_304 | StmtNode | load | 0x6cfc60 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cfc60 | 153 |
| expr_307 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cfc60 | 154 |
| expr_309 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cfc60 | 155 |
| expr_311 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cfc60 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000241, 8), (const, 0x5a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cfc68 | 157 |
| expr_315 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x10000c61, 1), (const, 0x7, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cfc68 | 158 |
| expr_317 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001b3, 1), (const, 0x20, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cfc68 | 159 |
| expr_319 | ExprNode | (unique, 0x10000c61, 1) (unique, 0x4a100, 1) | — | — |
| stmt_320 | StmtNode | store | 0x6cfc6c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c62, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cfc6c | 161 |
| expr_323 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cfc6c | 162 |
| expr_325 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cfc6c | 163 |
| expr_327 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cfc6c | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000279, 8), (const, 0x5a, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cfc6c | 165 |
| expr_331 | ExprNode | (unique, 0x10000c62, 1) (unique, 0x74700, 1) | — | — |
| stmt_332 | StmtNode | load | 0x6cfc70 | 166 |
| expr_333 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cfc70 | 167 |
| expr_335 | ExprNode | (unique, 0x10000b11, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cfc70 | 168 |
| expr_337 | ExprNode | (unique, 0x10000b21, 8) (unique, 0x10000b11, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cfc70 | 169 |
| expr_339 | ExprNode | (unique, 0x10000c6b, 8) (unique, 0x10000c63, 8), (register, 0x40d0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6cfc70 | 170 |
| expr_341 | ExprNode | (unique, 0x10000c63, 8) (unique, 0x10000b21, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cfc70 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000c6b, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cfc74 | 172 |
| expr_345 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x6cfc74 | 173 |
| expr_347 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | load | 0x6cfc78 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cfc78 | 175 |
| expr_351 | ExprNode | (unique, 0x100001e9, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cfc78 | 176 |
| expr_353 | ExprNode | (unique, 0x10000ad1, 8) (unique, 0x100001e9, 8), (const, 0x1008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cfc78 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ad1, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_356 | StmtNode | assignment | 0x6cfc7c | 178 |
| expr_357 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x49a00, 4), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cfc7c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (unique, 0x1000018e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6cfc7c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x1000018e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cfc7c | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (unique, 0x1000018e, 4) | — | — |
| stmt_364 | StmtNode | load | 0x6cfc84 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cfc84 | 183 |
| expr_367 | ExprNode | (unique, 0x10000b61, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_368 | StmtNode | assignment | 0x6cfc84 | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b61, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6cfc88 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6cfc88 | 186 |
| expr_373 | ExprNode | (unique, 0x10000b71, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x6cfc88 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b71, 8), (const, 0x12, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6cfc8c | 188 |
| expr_377 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cfc8c | 189 |
| expr_379 | ExprNode | (unique, 0x10000b81, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_380 | StmtNode | assignment | 0x6cfc8c | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b81, 8), (const, 0x14, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6cfc90 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cfc90 | 192 |
| expr_385 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cfc90 | 193 |
| expr_387 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6cfc90 | 194 |
| expr_389 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cfc90 | 195 |
| expr_391 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cfc90 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cfc94 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cfc98 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cfc9c | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cfca0 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cfca4 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cfca8 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6cfcac | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cfcb0 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cfcb4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3e000000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cfcb8 | 206 |
| expr_413 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x6cfcb8 | 207 |
| expr_415 | ExprNode | None (ram, 0x6cfcdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_416 | StmtNode | store | 0x6cfcbc | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cfcbc | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6cfcc0 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cfcc0 | 211 |
| expr_423 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cfcc0 | 212 |
| expr_425 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cfcc0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cfcc0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cfcc0 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000319, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | store | 0x6cfcc8 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cfcc8 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_436 | StmtNode | load | 0x6cfccc | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cfccc | 219 |
| expr_439 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cfccc | 220 |
| expr_441 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6cfccc | 221 |
| expr_443 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cfccc | 222 |
| expr_445 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6cfccc | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000369, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | store | 0x6cfcd0 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cfcd0 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_452 | StmtNode | load | 0x6cfcd4 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6cfcd4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6cfcd4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6cfcd4 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cfb14 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6cfb14 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6cfb14 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6cfb50 | (register, 0x5180, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 4 | 0x6cfb64 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x6cfb64 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x57, 4) | inferred |
| 6 | 0x6cfb64 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x57, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x57, 4) | inferred |
| 7 | 0x6cfb64 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x57, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x57, 4) | inferred |
| 8 | 0x6cfb64 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x57, 4) | inferred |
| 9 | 0x6cfb64 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x57, 4) | inferred |
| 10 | 0x6cfb64 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x57, 4) | inferred |
| 11 | 0x6cfb64 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x57, 4) | inferred |
| 12 | 0x6cfb64 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x57, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x57, 4) | inferred |
| 13 | 0x6cfb64 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x57, 4) | inferred |
| 14 | 0x6cfb64 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | inferred |
| 15 | 0x6cfb64 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x57, 4) | inferred |
| 16 | 0x6cfb64 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x57, 4) | inferred |
| 17 | 0x6cfb64 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000c29, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000c29, 4), (const, 0x57, 4) | inferred |
| 18 | 0x6cfb64 | (unique, 0x10000c29, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000c29, 4) | (register, 0x5180, 4) | inferred |
| 19 | 0x6cfb68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6cfb68 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6cfb68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8), (const, 0x540, 8) | inferred |
| 22 | 0x6cfb6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 23 | 0x6cfb6c | (unique, 0x10000211, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6cfb70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6cfb70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x6cfb8c | (register, 0x40b8, 4) = copy((const, 0x4, 4)) | (register, 0x40b8, 4) | (const, 0x4, 4) | inferred |
| 27 | 0x6cfb90 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x6cfb98 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 29 | 0x6cfb98 | (unique, 0x10000c19, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000c19, 4) | (register, 0x40b8, 4) | inferred |
| 30 | 0x6cfb9c | (register, 0x40b8, 4) = copy((const, 0x5, 4)) | (register, 0x40b8, 4) | (const, 0x5, 4) | inferred |
| 31 | 0x6cfba0 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x6cfba4 | branch((ram, 0x6cfbc0, 1)) |  | (ram, 0x6cfbc0, 1) | inferred |
| 33 | 0x6cfba4 | (unique, 0x10000c21, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000c21, 4) | (register, 0x40b8, 4) | inferred |
| 34 | 0x6cfba8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x6cfbac | branch((ram, 0x6cfdcc, 1)) |  | (ram, 0x6cfdcc, 1) | inferred |
| 36 | 0x6cfbb0 | (register, 0x40b8, 4) = copy((const, 0x6, 4)) | (register, 0x40b8, 4) | (const, 0x6, 4) | inferred |
| 37 | 0x6cfbb4 | branch((ram, 0x6cfbbc, 1)) |  | (ram, 0x6cfbbc, 1) | inferred |
| 38 | 0x6cfbb8 | (register, 0x40b8, 4) = copy((const, 0x7, 4)) | (register, 0x40b8, 4) | (const, 0x7, 4) | inferred |
| 39 | 0x6cfbbc | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 40 | 0x6cfbbc | (register, 0x40c0, 4) = copy((const, 0x2, 4)) | (register, 0x40c0, 4) | (const, 0x2, 4) | inferred |
| 41 | 0x6cfbbc | (unique, 0x10000c1d, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000c1d, 4) | (register, 0x40b8, 4) | inferred |
| 42 | 0x6cfbc0 | (unique, 0x10000c25, 4) = phi((unique, 0x10000c19, 4), (unique, 0x10000c1d, 4), (unique, 0x10000c21, 4)) | (unique, 0x10000c25, 4) | (unique, 0x10000c19, 4), (unique, 0x10000c1d, 4), (unique, 0x10000c... | inferred |
| 43 | 0x6cfbc0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 44 | 0x6cfbc0 | (register, 0x40b8, 4) = copy((unique, 0x10000c25, 4)) | (register, 0x40b8, 4) | (unique, 0x10000c25, 4) | inferred |
| 45 | 0x6cfbc4 | (register, 0x4000, 4) = (ram, 0x319d60, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x319d60, 8), (const, 0x1, 4) | inferred |
| 46 | 0x6cfbc4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2f0, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2f0, 4) | inferred |
| 47 | 0x6cfbc4 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x2f0, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x2f0, 4) | inferred |
| 48 | 0x6cfbc4 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x2f0, 4) | inferred |
| 49 | 0x6cfbc4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2f0, 4) | inferred |
| 50 | 0x6cfbc4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2f0, 4) | inferred |
| 51 | 0x6cfbc4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2f0, 4) | inferred |
| 52 | 0x6cfbc4 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x2f0, 4) | inferred |
| 53 | 0x6cfbc4 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x2f0, 4) | inferred |
| 54 | 0x6cfbc4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2f0, 4) | inferred |
| 55 | 0x6cfbc4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2f0, 4) | inferred |
| 56 | 0x6cfbc4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2f0, 4) | inferred |
| 57 | 0x6cfbc4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2f0, 4) | inferred |
| 58 | 0x6cfbc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2f0, 4) | inferred |
| 59 | 0x6cfbd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 60 | 0x6cfbd0 | if ((unique, 0x2400, 1)) goto (ram, 0x6cfdc8, 1) |  | (ram, 0x6cfdc8, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x6cfbd8 | (stack, 0xfffffffffffffefa, 2) = subpiece((stack, 0xfffffffffffffef8, 4), (const, 0x2, 8)) | (stack, 0xfffffffffffffefa, 2) | (stack, 0xfffffffffffffef8, 4), (const, 0x2, 8) | inferred |
| 62 | 0x6cfbd8 | (unique, 0x10000c2d, 4) = piece((stack, 0xfffffffffffffefa, 2), (const, 0xffff, 2)) | (unique, 0x10000c2d, 4) | (stack, 0xfffffffffffffefa, 2), (const, 0xffff, 2) | inferred |
| 63 | 0x6cfbd8 | (stack, 0xfffffffffffffef8, 4) = cast((unique, 0x10000c2d, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x10000c2d, 4) | inferred |
| 64 | 0x6cfbdc | (stack, 0xfffffffffffffefc, 2) = copy((const, 0xffff, 2)) | (stack, 0xfffffffffffffefc, 2) | (const, 0xffff, 2) | inferred |
| 65 | 0x6cfbe0 | (stack, 0xffffffffffffff00, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff00, 2) | (const, 0xffff, 2) | inferred |
| 66 | 0x6cfbec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 67 | 0x6cfbf0 | (unique, 0x10000c39, 8) = int_or((unique, 0x10000c31, 8), (const, 0x4, 8)) | (unique, 0x10000c39, 8) | (unique, 0x10000c31, 8), (const, 0x4, 8) | inferred |
| 68 | 0x6cfbf0 | (unique, 0x10000c31, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c31, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6cfbf0 | (register, 0x4038, 8) = cast((unique, 0x10000c39, 8)) | (register, 0x4038, 8) | (unique, 0x10000c39, 8) | inferred |
| 70 | 0x6cfc20 | (register, 0x4000, 4) = (ram, 0x31b040, 8)((unique, 0x100001e1, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x41f00000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x3, 4), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4038, 8)) | (register, 0x4000, 4) | (ram, 0x31b040, 8), (unique, 0x100001e1, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 71 | 0x6cfc20 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 72 | 0x6cfc20 | (unique, 0x1000015e, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x1000015e, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 73 | 0x6cfc20 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x331, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x331, 4) | inferred |
| 74 | 0x6cfc20 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x331, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x331, 4) | inferred |
| 75 | 0x6cfc20 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x331, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x331, 4) | inferred |
| 76 | 0x6cfc20 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x331, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x331, 4) | inferred |
| 77 | 0x6cfc20 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x331, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x331, 4) | inferred |
| 78 | 0x6cfc20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x331, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x331, 4) | inferred |
| 79 | 0x6cfc20 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x331, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x331, 4) | inferred |
| 80 | 0x6cfc20 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x331, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x331, 4) | inferred |
| 81 | 0x6cfc20 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x331, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x331, 4) | inferred |
| 82 | 0x6cfc20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x331, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x331, 4) | inferred |
| 83 | 0x6cfc20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x331, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x331, 4) | inferred |
| 84 | 0x6cfc20 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x331, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x331, 4) | inferred |
| 85 | 0x6cfc20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x331, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x331, 4) | inferred |
| 86 | 0x6cfc20 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 87 | 0x6cfc20 | (register, 0x5040, 4) = copy((register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4) | inferred |
| 88 | 0x6cfc20 | (unique, 0x1000015e, 4) = subpiece((unique, 0x1000015e, 8), (const, 0x0, 4)) | (unique, 0x1000015e, 4) | (unique, 0x1000015e, 8), (const, 0x0, 4) | inferred |
| 89 | 0x6cfc20 | (unique, 0x10000162, 4) = subpiece((unique, 0x10000bf1, 8), (const, 0x0, 4)) | (unique, 0x10000162, 4) | (unique, 0x10000bf1, 8), (const, 0x0, 4) | inferred |
| 90 | 0x6cfc20 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x6cfc20 | (register, 0x5000, 4) = copy((unique, 0x10000c49, 4)) | (register, 0x5000, 4) | (unique, 0x10000c49, 4) | inferred |
| 92 | 0x6cfc20 | (register, 0x5020, 4) = copy((unique, 0x10000c4d, 4)) | (register, 0x5020, 4) | (unique, 0x10000c4d, 4) | inferred |
| 93 | 0x6cfc20 | (unique, 0x10000bf1, 8) = int_right((unique, 0x10000c41, 8), (const, 0x20, 4)) | (unique, 0x10000bf1, 8) | (unique, 0x10000c41, 8), (const, 0x20, 4) | inferred |
| 94 | 0x6cfc20 | (unique, 0x10000c41, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x10000c41, 8) | (unique, 0x1000015e, 8) | inferred |
| 95 | 0x6cfc20 | (unique, 0x10000c49, 4) = cast((unique, 0x1000015e, 4)) | (unique, 0x10000c49, 4) | (unique, 0x1000015e, 4) | inferred |
| 96 | 0x6cfc20 | (unique, 0x10000c4d, 4) = cast((unique, 0x10000162, 4)) | (unique, 0x10000c4d, 4) | (unique, 0x10000162, 4) | inferred |
| 97 | 0x6cfc24 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x6cfc30 | (stack, 0xfffffffffffffef8, 4) = copy((register, 0x4000, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x4000, 4) | inferred |
| 99 | 0x6cfc34 | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 100 | 0x6cfc34 | if ((unique, 0x31500, 1)) goto (ram, 0x6cfdbc, 1) |  | (ram, 0x6cfdbc, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x6cfc34 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x6cfc34 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 103 | 0x6cfc34 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 104 | 0x6cfc34 | (stack, 0xfffffffffffffefc, 2) = phi((stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2) | inferred |
| 105 | 0x6cfc34 | (stack, 0xffffffffffffff00, 2) = phi((stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2) | inferred |
| 106 | 0x6cfc34 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 107 | 0x6cfc34 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 108 | 0x6cfc34 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 109 | 0x6cfc34 | (stack, 0xffffffffffffff2c, 1) = phi((stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1) | inferred |
| 110 | 0x6cfc34 | (stack, 0xffffffffffffff3c, 2) = phi((stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2) | inferred |
| 111 | 0x6cfc34 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 112 | 0x6cfc34 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 113 | 0x6cfc34 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 114 | 0x6cfc34 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 115 | 0x6cfc34 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 116 | 0x6cfc38 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x6cfc38 | (unique, 0x10000af1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000af1, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6cfc38 | (unique, 0x10000b01, 8) = ptrsub((unique, 0x10000af1, 8), (const, 0x0, 8)) | (unique, 0x10000b01, 8) | (unique, 0x10000af1, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6cfc38 | (unique, 0x10000c59, 8) = (unique, 0x10000c51, 8) + (register, 0x40d0, 8) | (unique, 0x10000c59, 8) | (unique, 0x10000c51, 8), (register, 0x40d0, 8) | exact |
| 120 | 0x6cfc38 | (unique, 0x10000c51, 8) = cast((unique, 0x10000b01, 8)) | (unique, 0x10000c51, 8) | (unique, 0x10000b01, 8) | inferred |
| 121 | 0x6cfc38 | (unique, 0xe300, 8) = cast((unique, 0x10000c59, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c59, 8) | inferred |
| 122 | 0x6cfc3c | (register, 0x108, 1) = int_notequal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 123 | 0x6cfc40 | if ((register, 0x108, 1)) goto (ram, 0x6cfdbc, 1) |  | (ram, 0x6cfdbc, 1), (register, 0x108, 1) | inferred |
| 124 | 0x6cfc48 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbc8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbc8, 8) | inferred |
| 125 | 0x6cfc48 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x350, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x350, 4) | inferred |
| 126 | 0x6cfc48 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x350, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x350, 4) | inferred |
| 127 | 0x6cfc48 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x350, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x350, 4) | inferred |
| 128 | 0x6cfc48 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x350, 4) | inferred |
| 129 | 0x6cfc48 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x350, 4) | inferred |
| 130 | 0x6cfc48 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x350, 4) | inferred |
| 131 | 0x6cfc48 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x350, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x350, 4) | inferred |
| 132 | 0x6cfc48 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x350, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x350, 4) | inferred |
| 133 | 0x6cfc48 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x350, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x350, 4) | inferred |
| 134 | 0x6cfc48 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x350, 4) | inferred |
| 135 | 0x6cfc48 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x350, 4) | inferred |
| 136 | 0x6cfc48 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x350, 4) | inferred |
| 137 | 0x6cfc48 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x350, 4) | inferred |
| 138 | 0x6cfc5c | (ram, 0x31cdc0, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31cdc0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 139 | 0x6cfc5c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x356, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x356, 4) | inferred |
| 140 | 0x6cfc5c | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x356, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x356, 4) | inferred |
| 141 | 0x6cfc5c | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x356, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x356, 4) | inferred |
| 142 | 0x6cfc5c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x356, 4) | inferred |
| 143 | 0x6cfc5c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x356, 4) | inferred |
| 144 | 0x6cfc5c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x356, 4) | inferred |
| 145 | 0x6cfc5c | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x356, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x356, 4) | inferred |
| 146 | 0x6cfc5c | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x356, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x356, 4) | inferred |
| 147 | 0x6cfc5c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x356, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x356, 4) | inferred |
| 148 | 0x6cfc5c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x356, 4) | inferred |
| 149 | 0x6cfc5c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x356, 4) | inferred |
| 150 | 0x6cfc5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x356, 4) | inferred |
| 151 | 0x6cfc5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x356, 4) | inferred |
| 152 | 0x6cfc60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 153 | 0x6cfc60 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6cfc60 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6cfc60 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6cfc60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000241, 8), (const, 0x5a, 8) | inferred |
| 157 | 0x6cfc68 | (unique, 0x100001b3, 1) = int_and((unique, 0x10000c61, 1), (const, 0x7, 1)) | (unique, 0x100001b3, 1) | (unique, 0x10000c61, 1), (const, 0x7, 1) | inferred |
| 158 | 0x6cfc68 | (unique, 0x74700, 1) = int_or((unique, 0x100001b3, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x100001b3, 1), (const, 0x20, 1) | inferred |
| 159 | 0x6cfc68 | (unique, 0x10000c61, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c61, 1) | (unique, 0x4a100, 1) | inferred |
| 160 | 0x6cfc6c | *((unique, 0xbc00, 8)) = (unique, 0x10000c62, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c62, 1) | exact |
| 161 | 0x6cfc6c | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6cfc6c | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6cfc6c | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6cfc6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000279, 8), (const, 0x5a, 8) | inferred |
| 165 | 0x6cfc6c | (unique, 0x10000c62, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000c62, 1) | (unique, 0x74700, 1) | inferred |
| 166 | 0x6cfc70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x6cfc70 | (unique, 0x10000b11, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b11, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6cfc70 | (unique, 0x10000b21, 8) = ptrsub((unique, 0x10000b11, 8), (const, 0x0, 8)) | (unique, 0x10000b21, 8) | (unique, 0x10000b11, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6cfc70 | (unique, 0x10000c6b, 8) = (unique, 0x10000c63, 8) + (register, 0x40d0, 8) | (unique, 0x10000c6b, 8) | (unique, 0x10000c63, 8), (register, 0x40d0, 8) | exact |
| 170 | 0x6cfc70 | (unique, 0x10000c63, 8) = cast((unique, 0x10000b21, 8)) | (unique, 0x10000c63, 8) | (unique, 0x10000b21, 8) | inferred |
| 171 | 0x6cfc70 | (unique, 0xe300, 8) = cast((unique, 0x10000c6b, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c6b, 8) | inferred |
| 172 | 0x6cfc74 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 173 | 0x6cfc74 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 174 | 0x6cfc78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x6cfc78 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 176 | 0x6cfc78 | (unique, 0x10000ad1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x1008, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x100001e9, 8), (const, 0x1008, 8) | inferred |
| 177 | 0x6cfc78 | (unique, 0xc200, 8) = ptradd((unique, 0x10000ad1, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ad1, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 178 | 0x6cfc7c | (unique, 0x1000018e, 4) = int_right((unique, 0x49a00, 4), (const, 0x10, 8)) | (unique, 0x1000018e, 4) | (unique, 0x49a00, 4), (const, 0x10, 8) | inferred |
| 179 | 0x6cfc7c | (register, 0x4040, 8) = int_zext((unique, 0x1000018e, 4)) | (register, 0x4040, 8) | (unique, 0x1000018e, 4) | inferred |
| 180 | 0x6cfc7c | (register, 0x4040, 8) = int_zext((unique, 0x1000018e, 4)) | (register, 0x4040, 8) | (unique, 0x1000018e, 4) | inferred |
| 181 | 0x6cfc7c | (register, 0x4040, 8) = int_zext((unique, 0x1000018e, 4)) | (register, 0x4040, 8) | (unique, 0x1000018e, 4) | inferred |
| 182 | 0x6cfc84 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 183 | 0x6cfc84 | (unique, 0x10000b61, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000b61, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 184 | 0x6cfc84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b61, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b61, 8), (const, 0x10, 8) | inferred |
| 185 | 0x6cfc88 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 186 | 0x6cfc88 | (unique, 0x10000b71, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000b71, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 187 | 0x6cfc88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b71, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b71, 8), (const, 0x12, 8) | inferred |
| 188 | 0x6cfc8c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 189 | 0x6cfc8c | (unique, 0x10000b81, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000b81, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 190 | 0x6cfc8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b81, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b81, 8), (const, 0x14, 8) | inferred |
| 191 | 0x6cfc90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6cfc90 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6cfc90 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6cfc90 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6cfc90 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6cfc90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x18, 8) | inferred |
| 197 | 0x6cfc94 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 198 | 0x6cfc98 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 199 | 0x6cfc9c | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 200 | 0x6cfca0 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 201 | 0x6cfca4 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 202 | 0x6cfca8 | (register, 0x5060, 4) = int2float((register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4) | inferred |
| 203 | 0x6cfcac | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 204 | 0x6cfcb0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 205 | 0x6cfcb4 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 206 | 0x6cfcb8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6cfcb8 | if ((unique, 0x31600, 1)) goto (ram, 0x6cfcdc, 1) |  | (ram, 0x6cfcdc, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x6cfcbc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 209 | 0x6cfcbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 210 | 0x6cfcc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x6cfcc0 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6cfcc0 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6cfcc0 | (unique, 0x10000309, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6cfcc0 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6cfcc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000319, 8), (const, 0x18, 8) | inferred |
| 216 | 0x6cfcc8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 217 | 0x6cfcc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 218 | 0x6cfccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x6cfccc | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6cfccc | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6cfccc | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6cfccc | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6cfccc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8), (const, 0x18, 8) | inferred |
| 224 | 0x6cfcd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 225 | 0x6cfcd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 226 | 0x6cfcd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x6cfcd4 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6cfcd4 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6cfcd4 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6cfcd4 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6cfcd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b9, 8), (const, 0x18, 8) | inferred |
| 232 | 0x6cfcd8 | branch((ram, 0x6cfce8, 1)) |  | (ram, 0x6cfce8, 1) | inferred |
| 233 | 0x6cfce0 | *((unique, 0x10000bb9, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bb9, 8), (register, 0x5040, 4) | exact |
| 234 | 0x6cfce0 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6cfce0 | (unique, 0x100003e1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6cfce0 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6cfce0 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6cfce0 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6cfce0 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x10000409, 8), (const, 0x8, 8) | inferred |
| 240 | 0x6cfce0 | (unique, 0x10000b91, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000b91, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6cfce0 | (unique, 0x10000bb9, 8) = ptrsub((unique, 0x10000b91, 8), (const, 0x0, 8)) | (unique, 0x10000bb9, 8) | (unique, 0x10000b91, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6cfce4 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 243 | 0x6cfce4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 244 | 0x6cfce4 | (unique, 0x100001d9, 8) = copy((const, 0x0, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8) | inferred |
| 245 | 0x6cfce4 | (unique, 0x10000421, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6cfce4 | (unique, 0x10000431, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6cfce4 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6cfce4 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6cfce4 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6cfce4 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6cfce4 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6cfce4 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6cfce4 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x8, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000481, 8), (const, 0x8, 8) | inferred |
| 254 | 0x6cfce4 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x8, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000491, 8), (const, 0x8, 8) | inferred |
| 255 | 0x6cfce4 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6cfce4 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6cfce4 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6cfce4 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6cfce4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100004e1, 8), (const, 0x4, 8) | inferred |
| 260 | 0x6cfce4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100004f1, 8), (const, 0x8, 8) | inferred |
| 261 | 0x6cfce8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x100001d9, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x100001d9, 8) | inferred |
| 262 | 0x6cfce8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 263 | 0x6cfce8 | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6cfce8 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6cfce8 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000529, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6cfce8 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6cfce8 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x10000549, 8), (const, 0x8, 8) | inferred |
| 268 | 0x6cfcec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6cfcf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 270 | 0x6cfcf0 | (unique, 0x3b500, 8) = phi((unique, 0x10000c09, 8), (unique, 0x10000c11, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c09, 8), (unique, 0x10000c11, 8) | inferred |
| 271 | 0x6cfcf0 | (unique, 0x10000c09, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000c09, 8) | (register, 0x40b0, 8) | inferred |
| 272 | 0x6cfcf0 | (unique, 0x10000c11, 8) = copy((unique, 0x10000c73, 8)) | (unique, 0x10000c11, 8) | (unique, 0x10000c73, 8) | inferred |
| 273 | 0x6cfcf0 | (unique, 0x10000c73, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c73, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x6cfcf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000bc1, 8) | exact |
| 275 | 0x6cfcf8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 276 | 0x6cfcf8 | (unique, 0x10000561, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6cfcf8 | (unique, 0x10000569, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6cfcf8 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6cfcf8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000579, 8), (const, 0x4, 8) | inferred |
| 280 | 0x6cfcf8 | (unique, 0x10000b99, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000b99, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6cfcf8 | (unique, 0x10000bc1, 8) = ptrsub((unique, 0x10000b99, 8), (const, 0x0, 8)) | (unique, 0x10000bc1, 8) | (unique, 0x10000b99, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6cfcfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 283 | 0x6cfd00 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x6cfd04 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5040, 4) | inferred |
| 285 | 0x6cfd08 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5060, 4) | inferred |
| 286 | 0x6cfd0c | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 287 | 0x6cfd0c | (stack, 0xffffffffffffff44, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4) | inferred |
| 288 | 0x6cfd0c | (stack, 0xffffffffffffff40, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4) | inferred |
| 289 | 0x6cfd10 | (ram, 0x32b8a0, 8)((unique, 0x10000c7b, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000c7b, 8) | inferred |
| 290 | 0x6cfd10 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x41f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x41f, 4) | inferred |
| 291 | 0x6cfd10 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x41f, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x41f, 4) | inferred |
| 292 | 0x6cfd10 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x41f, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x41f, 4) | inferred |
| 293 | 0x6cfd10 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x41f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x41f, 4) | inferred |
| 294 | 0x6cfd10 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x41f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x41f, 4) | inferred |
| 295 | 0x6cfd10 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x41f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x41f, 4) | inferred |
| 296 | 0x6cfd10 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x41f, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x41f, 4) | inferred |
| 297 | 0x6cfd10 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x41f, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x41f, 4) | inferred |
| 298 | 0x6cfd10 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x41f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x41f, 4) | inferred |
| 299 | 0x6cfd10 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x41f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x41f, 4) | inferred |
| 300 | 0x6cfd10 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x41f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x41f, 4) | inferred |
| 301 | 0x6cfd10 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x41f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x41f, 4) | inferred |
| 302 | 0x6cfd10 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x41f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x41f, 4) | inferred |
| 303 | 0x6cfd10 | (unique, 0x10000c7b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x23700, 8) | inferred |
| 304 | 0x6cfd14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x6cfd14 | (unique, 0x10000599, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6cfd14 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000599, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6cfd14 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 308 | 0x6cfd14 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6cfd14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c9, 8), (const, 0x18, 8) | inferred |
| 310 | 0x6cfd20 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | exact |
| 311 | 0x6cfd20 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 312 | 0x6cfd28 | *((unique, 0x10000bf9, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bf9, 8), (stack, 0xfffffffffffff... | exact |
| 313 | 0x6cfd28 | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | inferred |
| 314 | 0x6cfd28 | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | inferred |
| 315 | 0x6cfd28 | (unique, 0x10000bf9, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000bf9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 316 | 0x6cfd28 | (unique, 0x10000c01, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000c01, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 317 | 0x6cfd28 | *((unique, 0x10000c01, 8)) = (stack, 0xffffffffffffff44, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c01, 8), (stack, 0xfffffffffffff... | exact |
| 318 | 0x6cfd2c | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | inferred |
| 319 | 0x6cfd30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x6cfd30 | (unique, 0x100005f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6cfd30 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x100005f1, 8), (const, 0x0, 8) | inferred |
| 322 | 0x6cfd30 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6cfd30 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6cfd30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000621, 8), (const, 0x18, 8) | inferred |
| 325 | 0x6cfd34 | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6cfd38 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffff44, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 327 | 0x6cfd3c | *((unique, 0x10000639, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000639, 8), (register, 0x5000, 4) | exact |
| 328 | 0x6cfd3c | (unique, 0x10000639, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6cfd40 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff40, 4) | exact |
| 330 | 0x6cfd40 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 331 | 0x6cfd40 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 332 | 0x6cfd40 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 333 | 0x6cfd44 | (ram, 0x32f7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4000, 8) | inferred |
| 334 | 0x6cfd44 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x446, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x446, 4) | inferred |
| 335 | 0x6cfd44 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x446, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x446, 4) | inferred |
| 336 | 0x6cfd44 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x446, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x446, 4) | inferred |
| 337 | 0x6cfd44 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x446, 4) | inferred |
| 338 | 0x6cfd44 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x446, 4) | inferred |
| 339 | 0x6cfd44 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x446, 4) | inferred |
| 340 | 0x6cfd44 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x446, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x446, 4) | inferred |
| 341 | 0x6cfd44 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x446, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x446, 4) | inferred |
| 342 | 0x6cfd44 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x446, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x446, 4) | inferred |
| 343 | 0x6cfd44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x446, 4) | inferred |
| 344 | 0x6cfd44 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x446, 4) | inferred |
| 345 | 0x6cfd44 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x446, 4) | inferred |
| 346 | 0x6cfd44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x446, 4) | inferred |
| 347 | 0x6cfd48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000be1, 8) | exact |
| 348 | 0x6cfd48 | (unique, 0x10000651, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6cfd48 | (unique, 0x10000ba1, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000ba1, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6cfd48 | (unique, 0x10000bc9, 8) = ptrsub((unique, 0x10000ba1, 8), (const, 0x0, 8)) | (unique, 0x10000bc9, 8) | (unique, 0x10000ba1, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6cfd48 | (unique, 0x10000bd9, 8) = ptrsub((unique, 0x10000bc9, 8), (const, 0x0, 8)) | (unique, 0x10000bd9, 8) | (unique, 0x10000bc9, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6cfd48 | (unique, 0x10000be1, 8) = ptrsub((unique, 0x10000bd9, 8), (const, 0x0, 8)) | (unique, 0x10000be1, 8) | (unique, 0x10000bd9, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6cfd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x6cfd54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 355 | 0x6cfd58 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6cfd58 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x450, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x450, 4) | inferred |
| 357 | 0x6cfd58 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x450, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x450, 4) | inferred |
| 358 | 0x6cfd58 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x450, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x450, 4) | inferred |
| 359 | 0x6cfd58 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x450, 4) | inferred |
| 360 | 0x6cfd58 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x450, 4) | inferred |
| 361 | 0x6cfd58 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x450, 4) | inferred |
| 362 | 0x6cfd58 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x450, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x450, 4) | inferred |
| 363 | 0x6cfd58 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x450, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x450, 4) | inferred |
| 364 | 0x6cfd58 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x450, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x450, 4) | inferred |
| 365 | 0x6cfd58 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x450, 4) | inferred |
| 366 | 0x6cfd58 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x450, 4) | inferred |
| 367 | 0x6cfd58 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x450, 4) | inferred |
| 368 | 0x6cfd58 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x450, 4) | inferred |
| 369 | 0x6cfd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x6cfd5c | (unique, 0x10000659, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6cfd5c | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 372 | 0x6cfd5c | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6cfd5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000679, 8), (const, 0x20, 8) | inferred |
| 374 | 0x6cfd60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6cfd60 | if ((unique, 0x31600, 1)) goto (ram, 0x6cfd84, 1) |  | (ram, 0x6cfd84, 1), (unique, 0x31600, 1) | inferred |
| 376 | 0x6cfd64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x6cfd64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 378 | 0x6cfd68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x6cfd68 | (unique, 0x10000699, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6cfd68 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x10000699, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6cfd68 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 382 | 0x6cfd68 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x100006b9, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6cfd68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c9, 8), (const, 0x18, 8) | inferred |
| 384 | 0x6cfd6c | (unique, 0x10000c8b, 8) = (unique, 0x10000c83, 8) + (const, 0x20, 8) | (unique, 0x10000c8b, 8) | (unique, 0x10000c83, 8), (const, 0x20, 8) | exact |
| 385 | 0x6cfd6c | (unique, 0x10000c83, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c83, 8) | (register, 0x4040, 8) | inferred |
| 386 | 0x6cfd6c | (unique, 0x23700, 8) = cast((unique, 0x10000c8b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c8b, 8) | inferred |
| 387 | 0x6cfd70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6cfd70 | if ((unique, 0x31600, 1)) goto (ram, 0x6cfd7c, 1) |  | (ram, 0x6cfd7c, 1), (unique, 0x31600, 1) | inferred |
| 389 | 0x6cfd74 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 390 | 0x6cfd74 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x463, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x463, 4) | inferred |
| 391 | 0x6cfd74 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x463, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x463, 4) | inferred |
| 392 | 0x6cfd74 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x463, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x463, 4) | inferred |
| 393 | 0x6cfd74 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x463, 4) | inferred |
| 394 | 0x6cfd74 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x463, 4) | inferred |
| 395 | 0x6cfd74 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x463, 4) | inferred |
| 396 | 0x6cfd74 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x463, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x463, 4) | inferred |
| 397 | 0x6cfd74 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x463, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x463, 4) | inferred |
| 398 | 0x6cfd74 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x463, 4) | inferred |
| 399 | 0x6cfd74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x463, 4) | inferred |
| 400 | 0x6cfd74 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x463, 4) | inferred |
| 401 | 0x6cfd74 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x463, 4) | inferred |
| 402 | 0x6cfd74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x463, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x463, 4) | inferred |
| 403 | 0x6cfd78 | branch((ram, 0x6cfd84, 1)) |  | (ram, 0x6cfd84, 1) | inferred |
| 404 | 0x6cfd80 | (ram, 0x326c20, 8)((register, 0x40b0, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 405 | 0x6cfd80 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x496, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x496, 4) | inferred |
| 406 | 0x6cfd80 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x496, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x496, 4) | inferred |
| 407 | 0x6cfd80 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x496, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x496, 4) | inferred |
| 408 | 0x6cfd80 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x496, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x496, 4) | inferred |
| 409 | 0x6cfd80 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x496, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x496, 4) | inferred |
| 410 | 0x6cfd80 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x496, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x496, 4) | inferred |
| 411 | 0x6cfd80 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x496, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x496, 4) | inferred |
| 412 | 0x6cfd80 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x496, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x496, 4) | inferred |
| 413 | 0x6cfd80 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x496, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x496, 4) | inferred |
| 414 | 0x6cfd80 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x496, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x496, 4) | inferred |
| 415 | 0x6cfd80 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x496, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x496, 4) | inferred |
| 416 | 0x6cfd80 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x496, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x496, 4) | inferred |
| 417 | 0x6cfd80 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x496, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x496, 4) | inferred |
| 418 | 0x6cfd84 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 419 | 0x6cfd84 | (stack, 0xfffffffffffffefc, 2) = phi((stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (st... | inferred |
| 420 | 0x6cfd84 | (stack, 0xffffffffffffff00, 2) = phi((stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (st... | inferred |
| 421 | 0x6cfd84 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 422 | 0x6cfd84 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 423 | 0x6cfd84 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 424 | 0x6cfd84 | (stack, 0xffffffffffffff2c, 1) = phi((stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (st... | inferred |
| 425 | 0x6cfd84 | (stack, 0xffffffffffffff3c, 2) = phi((stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (st... | inferred |
| 426 | 0x6cfd84 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 427 | 0x6cfd84 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 428 | 0x6cfd84 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 429 | 0x6cfd84 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 430 | 0x6cfd84 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 431 | 0x6cfd88 | (ram, 0x32df30, 8)((unique, 0x10000c93, 8)) |  | (ram, 0x32df30, 8), (unique, 0x10000c93, 8) | inferred |
| 432 | 0x6cfd88 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x467, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x467, 4) | inferred |
| 433 | 0x6cfd88 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x467, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x467, 4) | inferred |
| 434 | 0x6cfd88 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x467, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x467, 4) | inferred |
| 435 | 0x6cfd88 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x467, 4) | inferred |
| 436 | 0x6cfd88 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x467, 4) | inferred |
| 437 | 0x6cfd88 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x467, 4) | inferred |
| 438 | 0x6cfd88 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x467, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x467, 4) | inferred |
| 439 | 0x6cfd88 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x467, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x467, 4) | inferred |
| 440 | 0x6cfd88 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x467, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x467, 4) | inferred |
| 441 | 0x6cfd88 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x467, 4) | inferred |
| 442 | 0x6cfd88 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x467, 4) | inferred |
| 443 | 0x6cfd88 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x467, 4) | inferred |
| 444 | 0x6cfd88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x467, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x467, 4) | inferred |
| 445 | 0x6cfd88 | (unique, 0x10000c93, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c93, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 446 | 0x6cfd90 | (register, 0x4000, 1) = (ram, 0x3199a0, 8)((unique, 0x10000c9b, 8)) | (register, 0x4000, 1) | (ram, 0x3199a0, 8), (unique, 0x10000c9b, 8) | inferred |
| 447 | 0x6cfd90 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x46a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x46a, 4) | inferred |
| 448 | 0x6cfd90 | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x46a, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x46a, 4) | inferred |
| 449 | 0x6cfd90 | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x46a, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x46a, 4) | inferred |
| 450 | 0x6cfd90 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x46a, 4) | inferred |
| 451 | 0x6cfd90 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x46a, 4) | inferred |
| 452 | 0x6cfd90 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x46a, 4) | inferred |
| 453 | 0x6cfd90 | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x46a, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x46a, 4) | inferred |
| 454 | 0x6cfd90 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x46a, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x46a, 4) | inferred |
| 455 | 0x6cfd90 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x46a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x46a, 4) | inferred |
| 456 | 0x6cfd90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x46a, 4) | inferred |
| 457 | 0x6cfd90 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x46a, 4) | inferred |
| 458 | 0x6cfd90 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x46a, 4) | inferred |
| 459 | 0x6cfd90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x46a, 4) | inferred |
| 460 | 0x6cfd90 | (unique, 0x10000c9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c9b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 461 | 0x6cfd98 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 462 | 0x6cfd98 | if ((unique, 0x31500, 1)) goto (ram, 0x6cfdb0, 1) |  | (ram, 0x6cfdb0, 1), (unique, 0x31500, 1) | inferred |
| 463 | 0x6cfd9c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 464 | 0x6cfd9c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x470, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x470, 4) | inferred |
| 465 | 0x6cfd9c | (stack, 0xfffffffffffffefc, 2) = indirect((stack, 0xfffffffffffffefc, 2), (const, 0x470, 4)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (const, 0x470, 4) | inferred |
| 466 | 0x6cfd9c | (stack, 0xffffffffffffff00, 2) = indirect((stack, 0xffffffffffffff00, 2), (const, 0x470, 4)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (const, 0x470, 4) | inferred |
| 467 | 0x6cfd9c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x470, 4) | inferred |
| 468 | 0x6cfd9c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x470, 4) | inferred |
| 469 | 0x6cfd9c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x470, 4) | inferred |
| 470 | 0x6cfd9c | (stack, 0xffffffffffffff2c, 1) = indirect((stack, 0xffffffffffffff2c, 1), (const, 0x470, 4)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (const, 0x470, 4) | inferred |
| 471 | 0x6cfd9c | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x470, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x470, 4) | inferred |
| 472 | 0x6cfd9c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x470, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x470, 4) | inferred |
| 473 | 0x6cfd9c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x470, 4) | inferred |
| 474 | 0x6cfd9c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x470, 4) | inferred |
| 475 | 0x6cfd9c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x470, 4) | inferred |
| 476 | 0x6cfd9c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x470, 4) | inferred |
| 477 | 0x6cfda0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 478 | 0x6cfda0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 479 | 0x6cfda0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cfdb0, 1) |  | (ram, 0x6cfdb0, 1), (unique, 0x30c00, 1) | inferred |
| 480 | 0x6cfda4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x6cfda4 | (unique, 0x100006e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x6cfda4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e1, 8), (const, 0x568, 8) | inferred |
| 483 | 0x6cfda8 | (register, 0x4040, 8) = int_or((unique, 0x10000ca3, 8), (const, 0x800000000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000ca3, 8), (const, 0x800000000000, 8) | inferred |
| 484 | 0x6cfda8 | (unique, 0x10000ca3, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ca3, 8) | (register, 0x4040, 8) | inferred |
| 485 | 0x6cfdac | *((unique, 0xc200, 8)) = (unique, 0x10000cab, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cab, 8) | exact |
| 486 | 0x6cfdac | (unique, 0x100006f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x6cfdac | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f9, 8), (const, 0x568, 8) | inferred |
| 488 | 0x6cfdac | (unique, 0x10000cab, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000cab, 8) | (register, 0x4040, 8) | inferred |
| 489 | 0x6cfdb0 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 490 | 0x6cfdb0 | (stack, 0xfffffffffffffefc, 2) = phi((stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)) | (stack, 0xfffffffffffffefc, 2) | (stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (st... | inferred |
| 491 | 0x6cfdb0 | (stack, 0xffffffffffffff00, 2) = phi((stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)) | (stack, 0xffffffffffffff00, 2) | (stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (st... | inferred |
| 492 | 0x6cfdb0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 493 | 0x6cfdb0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 494 | 0x6cfdb0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 495 | 0x6cfdb0 | (stack, 0xffffffffffffff2c, 1) = phi((stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1)) | (stack, 0xffffffffffffff2c, 1) | (stack, 0xffffffffffffff2c, 1), (stack, 0xffffffffffffff2c, 1), (st... | inferred |
| 496 | 0x6cfdb0 | (stack, 0xffffffffffffff3c, 2) = phi((stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (st... | inferred |
| 497 | 0x6cfdb0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 498 | 0x6cfdb0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 499 | 0x6cfdb0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined2 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined2 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined1 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined2 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x6cfb14\n0x6cfb98"]
    BB1["Block 1\n0x6cfba8\n0x6cfbac"]
    BB2["Block 2\n0x6cfbb8\n0x6cfbb8"]
    BB3["Block 3\n0x6cfbb0\n0x6cfbb4"]
    BB4["Block 4\n0x6cfbbc\n0x6cfbbc"]
    BB5["Block 5\n0x6cfb9c\n0x6cfba4"]
    BB6["Block 6\n0x6cfbc0\n0x6cfbd0"]
    BB7["Block 7\n0x6cfbd4\n0x6cfc30"]
    BB8["Block 8\n0x6cfc34\n0x6cfc34"]
    BB9["Block 9\n0x6cfc38\n0x6cfc40"]
    BB10["Block 10\n0x6cfc44\n0x6cfcb8"]
    BB11["Block 11\n0x6cfcdc\n0x6cfce4"]
    BB12["Block 12\n0x6cfcbc\n0x6cfcd8"]
    BB13["Block 13\n0x6cfce8\n0x6cfcf0"]
    BB14["Block 14\n0x6cfcf0\n0x6cfcf0"]
    BB15["Block 15\n0x6cfcf0\n0x6cfd60"]
    BB16["Block 16\n0x6cfd64\n0x6cfd70"]
    BB17["Block 17\n0x6cfd7c\n0x6cfd80"]
    BB18["Block 18\n0x6cfd74\n0x6cfd78"]
    BB19["Block 19\n0x6cfd84\n0x6cfd98"]
    BB20["Block 20\n0x6cfd9c\n0x6cfda0"]
    BB21["Block 21\n0x6cfda4\n0x6cfdac"]
    BB22["Block 22\n0x6cfdb0\n0x6cfdb8"]
    BB23["Block 23\n0x6cfdbc\n0x6cfdc4"]
    BB24["Block 24\n0x6cfdcc\n0x6cfde8"]
    BB25["Block 25\n0x6cfdec\n0x6cfdec"]
    BB26["Block 26\n0x6cfdf0\n0x6cfe84"]
    BB27["Block 27\n0x6cfe88\n0x6cfec0"]
    BB28["Block 28\n0x6cfec4\n0x6cfee4"]
    BB29["Block 29\n0x6cfee8\n0x6cff10"]
    BB30["Block 30\n0x6cff30\n0x6cff38"]
    BB31["Block 31\n0x6cff14\n0x6cff2c"]
    BB32["Block 32\n0x6cff3c\n0x6cff78"]
    BB33["Block 33\n0x6cff84\n0x6cff84"]
    BB34["Block 34\n0x6cff7c\n0x6cff80"]
    BB35["Block 35\n0x6cff88\n0x6cffa8"]
    BB36["Block 36\n0x6cffac\n0x6cffc8"]
    BB37["Block 37\n0x6cffcc\n0x6d0044"]
    BB38["Block 38\n0x6d0048\n0x6d0054"]
    BB39["Block 39\n0x6d0058\n0x6d0084"]
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB24
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB8
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cfb14 | 0x6cfb98 | 0 | 6 |
| 1 | 0x6cfba8 | 0x6cfbac | 1 | 1 |
| 2 | 0x6cfbb8 | 0x6cfbb8 | 1 | 1 |
| 3 | 0x6cfbb0 | 0x6cfbb4 | 1 | 1 |
| 4 | 0x6cfbbc | 0x6cfbbc | 2 | 1 |
| 5 | 0x6cfb9c | 0x6cfba4 | 1 | 1 |
| 6 | 0x6cfbc0 | 0x6cfbd0 | 3 | 2 |
| 7 | 0x6cfbd4 | 0x6cfc30 | 1 | 1 |
| 8 | 0x6cfc34 | 0x6cfc34 | 2 | 2 |
| 9 | 0x6cfc38 | 0x6cfc40 | 1 | 2 |
| 10 | 0x6cfc44 | 0x6cfcb8 | 1 | 2 |
| 11 | 0x6cfcdc | 0x6cfce4 | 1 | 1 |
| 12 | 0x6cfcbc | 0x6cfcd8 | 1 | 1 |
| 13 | 0x6cfce8 | 0x6cfcf0 | 2 | 2 |
| 14 | 0x6cfcf0 | 0x6cfcf0 | 1 | 1 |
| 15 | 0x6cfcf0 | 0x6cfd60 | 2 | 2 |
| 16 | 0x6cfd64 | 0x6cfd70 | 1 | 2 |
| 17 | 0x6cfd7c | 0x6cfd80 | 1 | 1 |
| 18 | 0x6cfd74 | 0x6cfd78 | 1 | 1 |
| 19 | 0x6cfd84 | 0x6cfd98 | 3 | 2 |
| 20 | 0x6cfd9c | 0x6cfda0 | 1 | 2 |
| 21 | 0x6cfda4 | 0x6cfdac | 1 | 1 |
| 22 | 0x6cfdb0 | 0x6cfdb8 | 3 | 1 |
| 23 | 0x6cfdbc | 0x6cfdc4 | 3 | 2 |
| 24 | 0x6cfdcc | 0x6cfde8 | 4 | 1 |
| 25 | 0x6cfdec | 0x6cfdec | 2 | 2 |
| 26 | 0x6cfdf0 | 0x6cfe84 | 1 | 2 |
| 27 | 0x6cfe88 | 0x6cfec0 | 1 | 2 |
| 28 | 0x6cfec4 | 0x6cfee4 | 1 | 2 |
| 29 | 0x6cfee8 | 0x6cff10 | 1 | 2 |
| 30 | 0x6cff30 | 0x6cff38 | 1 | 1 |
| 31 | 0x6cff14 | 0x6cff2c | 1 | 1 |
| 32 | 0x6cff3c | 0x6cff78 | 2 | 2 |
| 33 | 0x6cff84 | 0x6cff84 | 1 | 1 |
| 34 | 0x6cff7c | 0x6cff80 | 1 | 1 |
| 35 | 0x6cff88 | 0x6cffa8 | 2 | 2 |
| 36 | 0x6cffac | 0x6cffc8 | 1 | 1 |
| 37 | 0x6cffcc | 0x6d0044 | 2 | 1 |
| 38 | 0x6d0048 | 0x6d0054 | 5 | 2 |
| 39 | 0x6d0058 | 0x6d0084 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x6cfb14\n0x6cfb7f"]
    BB1["Block 1\n0x6cfb80\n0x6cfb97"]
    BB2["Block 2\n0x6cfb98\n0x6cfb9b"]
    BB3["Block 3\n0x6cfb9c\n0x6cfba7"]
    BB4["Block 4\n0x6cfba8\n0x6cfbaf"]
    BB5["Block 5\n0x6cfbb0\n0x6cfbb7"]
    BB6["Block 6\n0x6cfbb8\n0x6cfbbb"]
    BB7["Block 7\n0x6cfbbc\n0x6cfbbf"]
    BB8["Block 8\n0x6cfbc0\n0x6cfbd3"]
    BB9["Block 9\n0x6cfbd4\n0x6cfc33"]
    BB10["Block 10\n0x6cfc34\n0x6cfc37"]
    BB11["Block 11\n0x6cfc38\n0x6cfc43"]
    BB12["Block 12\n0x6cfc44\n0x6cfcbb"]
    BB13["Block 13\n0x6cfcbc\n0x6cfcdb"]
    BB14["Block 14\n0x6cfcdc\n0x6cfce7"]
    BB15["Block 15\n0x6cfce8\n0x6cfd63"]
    BB16["Block 16\n0x6cfd64\n0x6cfd73"]
    BB17["Block 17\n0x6cfd74\n0x6cfd7b"]
    BB18["Block 18\n0x6cfd7c\n0x6cfd83"]
    BB19["Block 19\n0x6cfd84\n0x6cfd9b"]
    BB20["Block 20\n0x6cfd9c\n0x6cfda3"]
    BB21["Block 21\n0x6cfda4\n0x6cfdaf"]
    BB22["Block 22\n0x6cfdb0\n0x6cfdbb"]
    BB23["Block 23\n0x6cfdbc\n0x6cfdc7"]
    BB24["Block 24\n0x6cfdc8\n0x6cfdcb"]
    BB25["Block 25\n0x6cfdcc\n0x6cfdeb"]
    BB26["Block 26\n0x6cfdec\n0x6cfdef"]
    BB27["Block 27\n0x6cfdf0\n0x6cfe87"]
    BB28["Block 28\n0x6cfe88\n0x6cfec3"]
    BB29["Block 29\n0x6cfec4\n0x6cfee7"]
    BB30["Block 30\n0x6cfee8\n0x6cff13"]
    BB31["Block 31\n0x6cff14\n0x6cff2f"]
    BB32["Block 32\n0x6cff30\n0x6cff3b"]
    BB33["Block 33\n0x6cff3c\n0x6cff7b"]
    BB34["Block 34\n0x6cff7c\n0x6cff83"]
    BB35["Block 35\n0x6cff84\n0x6cff87"]
    BB36["Block 36\n0x6cff88\n0x6cffab"]
    BB37["Block 37\n0x6cffac\n0x6cffcb"]
    BB38["Block 38\n0x6cffcc\n0x6d0047"]
    BB39["Block 39\n0x6d0048\n0x6d0057"]
    BB40["Block 40\n0x6d0058\n0x6d0087"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB25
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB10
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB26
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cfb14 | 0x6cfb7f | 27 |
| 1 | 0x6cfb80 | 0x6cfb97 | 6 |
| 2 | 0x6cfb98 | 0x6cfb9b | 1 |
| 3 | 0x6cfb9c | 0x6cfba7 | 3 |
| 4 | 0x6cfba8 | 0x6cfbaf | 2 |
| 5 | 0x6cfbb0 | 0x6cfbb7 | 2 |
| 6 | 0x6cfbb8 | 0x6cfbbb | 1 |
| 7 | 0x6cfbbc | 0x6cfbbf | 1 |
| 8 | 0x6cfbc0 | 0x6cfbd3 | 5 |
| 9 | 0x6cfbd4 | 0x6cfc33 | 24 |
| 10 | 0x6cfc34 | 0x6cfc37 | 1 |
| 11 | 0x6cfc38 | 0x6cfc43 | 3 |
| 12 | 0x6cfc44 | 0x6cfcbb | 30 |
| 13 | 0x6cfcbc | 0x6cfcdb | 8 |
| 14 | 0x6cfcdc | 0x6cfce7 | 3 |
| 15 | 0x6cfce8 | 0x6cfd63 | 31 |
| 16 | 0x6cfd64 | 0x6cfd73 | 4 |
| 17 | 0x6cfd74 | 0x6cfd7b | 2 |
| 18 | 0x6cfd7c | 0x6cfd83 | 2 |
| 19 | 0x6cfd84 | 0x6cfd9b | 6 |
| 20 | 0x6cfd9c | 0x6cfda3 | 2 |
| 21 | 0x6cfda4 | 0x6cfdaf | 3 |
| 22 | 0x6cfdb0 | 0x6cfdbb | 3 |
| 23 | 0x6cfdbc | 0x6cfdc7 | 3 |
| 24 | 0x6cfdc8 | 0x6cfdcb | 1 |
| 25 | 0x6cfdcc | 0x6cfdeb | 8 |
| 26 | 0x6cfdec | 0x6cfdef | 1 |
| 27 | 0x6cfdf0 | 0x6cfe87 | 38 |
| 28 | 0x6cfe88 | 0x6cfec3 | 15 |
| 29 | 0x6cfec4 | 0x6cfee7 | 9 |
| 30 | 0x6cfee8 | 0x6cff13 | 11 |
| 31 | 0x6cff14 | 0x6cff2f | 7 |
| 32 | 0x6cff30 | 0x6cff3b | 3 |
| 33 | 0x6cff3c | 0x6cff7b | 16 |
| 34 | 0x6cff7c | 0x6cff83 | 2 |
| 35 | 0x6cff84 | 0x6cff87 | 1 |
| 36 | 0x6cff88 | 0x6cffab | 9 |
| 37 | 0x6cffac | 0x6cffcb | 8 |
| 38 | 0x6cffcc | 0x6d0047 | 31 |
| 39 | 0x6d0048 | 0x6d0057 | 4 |
| 40 | 0x6d0058 | 0x6d0087 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 35 | 36 |
| 35 | 37 |
| 25 | 38 |
| 38 | 39 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 24, 6, 5, 3, 2, 1 | out_edges=6 |
| jump_table_candidate | 0 | 0x6cfb98 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SpawnOrientation | float |
| parameter | SpawnCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x319d60, 8) |
| call_arg | callee: (ram, 0x31b040, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31cdc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bb9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bf9, 8) |
| global_write | addr: (unique, 0x10000c01, 8) |
| global_write | addr: (unique, 0x10000639, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32f7f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x32df30, 8) |
| call_arg | callee: (ram, 0x3199a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateWaitingCoppers["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> CreateWaitingCoppers
    FindPlayerPed_callee["FindPlayerPed"]
    CreateWaitingCoppers -->|"call"| FindPlayerPed_callee
    GetDefaultCopCarModel_callee["GetDefaultCopCarModel"]
    CreateWaitingCoppers -->|"call"| GetDefaultCopCarModel_callee
    FindNthNodeClosestToCoors_callee["FindNthNodeClosestToCoors"]
    CreateWaitingCoppers -->|"call"| FindNthNodeClosestToCoors_callee
    operator_new_callee["operator_new"]
    CreateWaitingCoppers -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    CreateWaitingCoppers -->|"call"| CAutomobile_callee
    Normalise_callee["Normalise"]
    CreateWaitingCoppers -->|"call"| Normalise_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CreateWaitingCoppers -->|"call"| PlaceOnRoadProperly_callee
    None_callee[""]
    CreateWaitingCoppers --->|"indirect"| None_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    CreateWaitingCoppers -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    CreateWaitingCoppers -->|"call"| UpdateRwMatrix_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    CreateWaitingCoppers -->|"call"| JoinCarWithRoadSystem_callee
    UsesSiren_callee["UsesSiren"]
    CreateWaitingCoppers -->|"call"| UsesSiren_callee
    rand_callee["rand"]
    CreateWaitingCoppers -->|"call"| rand_callee
    Add_callee["Add"]
    CreateWaitingCoppers -->|"call"| Add_callee
    rand_callee["rand"]
    CreateWaitingCoppers -->|"call"| rand_callee
    rand_callee["rand"]
    CreateWaitingCoppers -->|"call"| rand_callee
    sinf_callee["sinf"]
    CreateWaitingCoppers -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CreateWaitingCoppers -->|"call"| cosf_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CreateWaitingCoppers -->|"call"| GetIsLineOfSightClear_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    CreateWaitingCoppers -->|"call"| FindObjectsInRange_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    CreateWaitingCoppers -->|"call"| FindGroundZFor3DCoord_callee
    operator_new_callee["operator_new"]
    CreateWaitingCoppers -->|"call"| operator_new_callee
    CCopPed_callee["CCopPed"]
    CreateWaitingCoppers -->|"call"| CCopPed_callee
    Normalise_callee["Normalise"]
    CreateWaitingCoppers -->|"call"| Normalise_callee
    atan2f_callee["atan2f"]
    CreateWaitingCoppers -->|"call"| atan2f_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    CreateWaitingCoppers -->|"call"| SetRotateZOnly_callee
    Add_callee["Add"]
    CreateWaitingCoppers -->|"call"| Add_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateWaitingCoppers -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateWaitingCoppers -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateWaitingCoppers -->|"call"| SetCurrentWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateWaitingCoppers -->|"call"| FindPlayerPed_callee
    operator_new_callee["operator_new"]
    CreateWaitingCoppers -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CreateWaitingCoppers -->|"call"| CTaskComplexKillPedOnFoot_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    CreateWaitingCoppers -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    CreateWaitingCoppers -->|"call"| Add_callee
    Process_callee["Process"]
    CreateWaitingCoppers -->|"call"| Process_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    CreateWaitingCoppers -->|"call"| _CEventScriptCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateWaitingCoppers` | `CPopulation` | `0x322240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6cfb64` | No | Yes | FindPlayerPed |
| `GetDefaultCopCarModel` | `CStreaming` | `0x319d60` | `0x6cfbc4` | No | Yes | GetDefaultCopCarModel |
| `FindNthNodeClosestToCoors` | `CPathFind` | `0x31b040` | `0x6cfc20` | No | Yes | FindNthNodeClosestToCoors |
| `operator_new` | `CVehicle` | `0x329490` | `0x6cfc48` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x6cfc5c` | No | Yes | CAutomobile |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6cfd10` | No | Yes | Normalise |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x6cfd44` | No | Yes | PlaceOnRoadProperly |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6cfd58` | Yes | No |  |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x6cfd74` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x6cfd80` | No | Yes | UpdateRwMatrix |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x6cfd88` | No | Yes | JoinCarWithRoadSystem |
| `UsesSiren` | `CVehicle` | `0x3199a0` | `0x6cfd90` | No | Yes | UsesSiren |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cfd9c` | No | Yes | rand |
| `Add` | `CWorld` | `0x32b1e0` | `0x6cfdb4` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cfdf0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cfe0c` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6cfe38` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6cfe4c` | No | Yes | cosf |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6cfe80` | No | Yes | GetIsLineOfSightClear |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x6cfeb8` | No | Yes | FindObjectsInRange |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6cfed4` | No | Yes | FindGroundZFor3DCoord |
| `operator_new` | `CPed` | `0x322f20` | `0x6cfeec` | No | Yes | operator_new |
| `CCopPed` | `CCopPed` | `0x327000` | `0x6cfef8` | No | Yes | CCopPed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6cff5c` | No | Yes | Normalise |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6cff68` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x6cff7c` | No | Yes | SetRotateZOnly |
| `Add` | `CWorld` | `0x32b1e0` | `0x6cff8c` | No | Yes | Add |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6cff94` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x6cffbc` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6cffc8` | No | Yes | SetCurrentWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6cffd0` | No | Yes | FindPlayerPed |
| `operator_new` | `CTask` | `0x32c460` | `0x6cffdc` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x6cfffc` | No | Yes | CTaskComplexKillPedOnFoot |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x6d001c` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6d0030` | No | Yes | Add |
| `Process` | `CPedIntelligence` | `0x32e6e0` | `0x6d0038` | No | Yes | Process |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x6d0044` | No | Yes | ~CEventScriptCommand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421d0` | — | — | DATA | No | Yes |
| `0x32224c` | CPopulation::CreateWaitingCoppers | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e4a8` | — | — | INDIRECTION | No | Yes |
| `0x8e8af0` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

