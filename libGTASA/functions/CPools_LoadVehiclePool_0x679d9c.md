# Function: `LoadVehiclePool`

> **Qualified Name:** `CPools::LoadVehiclePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x679d9c` |
| **Signature** | `bool LoadVehiclePool(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 368 |
| **Body Range** | `0x679d9c` .. `0x67a35b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1346
DWARF DIE: ce9b7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x679d9c
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool LoadVehiclePool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: operator_new @ 0x325500 | CVehicle
 * CALLEE: CMonsterTruck @ 0x3313a0 | CMonsterTruck
 * CALLEE: CQuadBike @ 0x329100 | CQuadBike
 * CALLEE: CHeli @ 0x31c800 | CHeli
 * CALLEE: CPlane @ 0x31b6e0 | CPlane
 * CALLEE: CBoat @ 0x329570 | CBoat
 * CALLEE: CTrain @ 0x31a050 | CTrain
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: CBike @ 0x330b80 | CBike
 * CALLEE: CBmx @ 0x32f510 | CBmx
 * CALLEE: CTrailer @ 0x322230 | CTrailer
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateCarCount @ 0x31e240 | CCarCtrl
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: FlushImmediately @ 0x3309a0 | CPedIntelligence
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x31e640 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: ProcessPed @ 0x3232a0 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: ~CTaskSimpleCarSetPedInAsDriver @ 0x31b070 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: ComputeTargetDoorToEnterAsPassenger @ 0x32fc30 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetPedInAsPassenger @ 0x32fa10 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedInAsDriver
pack()
Structure CTaskSimpleCarSetPedInAs | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedInAsDriver
pack()
Structure CTaskSimpleCarSetPedInAsDriver {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   bool   1   m_bIsFinished   ""
   24   CAnimBlendAssociation *   8   m_pAnim   ""
   32   CVehicle *   8   m_pTargetVehicle   ""
   40   CTaskUtilityLineUpPedWithCar *   8   m_pUtility   ""
   48   bool   1   m_bWarpingInToCar   ""
   49   uint8   1   m_nDoorFlagsToClear   ""
   50   uint8   1   m_nNumGettingInToClear   ""
}
Length: 56 Alignment: 8
 * TYPE: CVehicle * | CVehicle
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: _func_int * * | _func_int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlane * | CPlane
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1346
   DWARF DIE: ce9b7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::LoadVehiclePool(void)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  int iTargetDoor;
  CPlane *this;
  CPed *pCVar5;
  CTaskSimpleCarSetPedInAsPassenger *this_00;
  CVehicle *pCVar6;
  CBaseModelInfo *pCVar7;
  _func_int **pp_Var8;
  CVehicle *pCVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  int local_ac;
  CTaskSimpleCarSetPedInAsDriver local_a8;
  int local_70;
  int32 local_6c;
  int32 local_68;
  int local_64;
  
                    /* Unresolved local var: int NumOfVehiclesLoaded@[???]
                       Unresolved local var: int NumOfVehiclesToLoad@[???]
                       Unresolved local var: int32 PoolIndex@[???]
                       Unresolved local var: int32 ModelIndex@[???]
                       Unresolved local var: CVehicle * pNewVehicle@[???]
                       Unresolved local var: int slot@[???]
                       Unresolved local var: CVehicle * veh@[???]
                       Unresolved local var: int enttype@[???]
                       Unresolved local var: int tslot@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_64,4);
  if (0 < local_64) {
    iVar13 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int IndexNo@[???]
                       Unresolved local var: uint driverInCar@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_6c,4);
      CStreaming::RequestModel(local_6c,8);
      CStreaming::LoadAllRequestedModels(false);
      pCVar1 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags;
      uVar12 = *(ulong *)pCVar1;
      *(ulong *)pCVar1 = uVar12 & 0xfffffffffffffeff;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar7 = CModelInfo::ms_modelInfoPtrs[local_6c];
      uVar3._0_2_ = pCVar7[1].m_txdIndex;
      uVar3._2_1_ = pCVar7[1].m_alpha;
      uVar3._3_1_ = pCVar7[1].m_num2dEffects;
      switch(uVar3) {
      case 1:
        this = CVehicle::operator_new(0xbe0,local_68);
        CMonsterTruck::CMonsterTruck((CMonsterTruck *)this,local_6c,'\x01');
        break;
      case 2:
        this = CVehicle::operator_new(0xc00,local_68);
        CQuadBike::CQuadBike((CQuadBike *)this,local_6c,'\x01');
        break;
      case 3:
        this = CVehicle::operator_new(0xc60,local_68);
        CHeli::CHeli((CHeli *)this,local_6c,'\x01');
        break;
      case 4:
        this = CVehicle::operator_new(0xc68,local_68);
        CPlane::CPlane(this,local_6c,'\x01');
        break;
      case 5:
        this = CVehicle::operator_new(0x9e0,local_68);
        CBoat::CBoat((CBoat *)this,local_6c,'\x01');
        break;
      case 6:
        this = CVehicle::operator_new(0x8b8,local_68);
        CTrain::CTrain((CTrain *)this,local_6c,'\x01');
        break;
      default:
        this = CVehicle::operator_new(0xbc8,local_68);
        CAutomobile::CAutomobile(&this->super_CAutomobile,local_6c,'\x01','\x01');
        break;
      case 9:
        this = CVehicle::operator_new(0xa18,local_68);
        CBike::CBike((CBike *)this,local_6c,'\x01');
        goto LAB_00679f80;
      case 10:
        this = CVehicle::operator_new(0xa40,local_68);
        CBmx::CBmx((CBmx *)this,local_6c,'\x01');
LAB_00679f80:
        *(byte *)(this->super_CAutomobile).m_aCarNodes =
             *(byte *)(this->super_CAutomobile).m_aCarNodes | 0x10;
        break;
      case 0xb:
        this = CVehicle::operator_new(0xc38,local_68);
        CTrailer::CTrailer((CTrailer *)this,local_6c,'\x01');
      }
      pCVar1 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags;
      puVar2 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x8;
      uVar10 = *(ulong *)pCVar1;
      *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
      *(ulong *)pCVar1 = uVar10 & 0xfffffffffffffe00 | uVar10 & 0xff | (uVar12 >> 8 & 1) << 8;
      (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        _vptr_CPlaceable[0x42])(this);
                    /* Begin: lexical_block_1_5
                       Unresolved local var: CTrainFlags * trainflags@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<CTrain::CTrainFlags>(CTrainFlags *
                       pData, int32 size) */
      if (((this->super_CAutomobile).super_CVehicle.m_vehicleType == 6) &&
         (CGenericGameStorage::_LoadDataFromWorkBuffer((this->super_CAutomobile).Door,2),
         (this->super_CAutomobile).super_CVehicle.VehicleCreatedBy == '\x02')) {
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(&CTrain::bDisableRandomTrains,1);
      }
      CCarCtrl::NumRandomCars = CCarCtrl::NumRandomCars + -1;
      CCarCtrl::UpdateCarCount((CVehicle *)this,'\0');
      CWorld::Add((CEntity *)this);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      iVar13 = iVar13 + 1;
      local_70 = -1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_70,4);
                    /* Begin: lexical_block_1_7
                       Unresolved local var: CPed * pPed@[???] */
      if ((local_70 != -1) && (pCVar5 = GetPed(local_70), pCVar5 != (CPed *)0x0)) {
                    /* Begin: lexical_block_1_7_0
                       Unresolved local var: CTaskSimpleCarSetPedInAsDriver task@[???] */
        CPedIntelligence::FlushImmediately(pCVar5->m_pPedIntelligence,false);
        CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
                  (&local_a8,(CVehicle *)this,(CTaskUtilityLineUpPedWithCar *)0x0);
        local_a8.m_bWarpingInToCar = true;
        CTaskSimpleCarSetPedInAsDriver::ProcessPed(&local_a8,pCVar5);
        CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver(&local_a8);
      }
      iVar11 = 0;
      do {
                    /* Begin: lexical_block_1_8
                       Unresolved local var: int PassengerNumber@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_70,4);
                    /* Begin: lexical_block_1_8_1
                       Unresolved local var: CPed * pPed@[???] */
        if ((local_70 != -1) && (pCVar5 = GetPed(local_70), pCVar5 != (CPed *)0x0)) {
                    /* Begin: lexical_block_1_8_1_0
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: CTaskSimpleCarSetPedInAsPassenger * pTask@[???] */
          *(ulong *)&pCVar5->m_nPedFlags = *(ulong *)&pCVar5->m_nPedFlags & 0xfffffffffffffeff;
          iTargetDoor = CCarEnterExit::ComputeTargetDoorToEnterAsPassenger((CVehicle *)this,iVar11);
          this_00 = CTask::operator_new(0x40);
          CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
                    (this_00,(CVehicle *)this,iTargetDoor,(CTaskUtilityLineUpPedWithCar *)0x0);
          pp_Var8 = (this_00->super_CTaskSimple).super_CTask._vptr_CTask;
          this_00->m_bWarpingInToCar = true;
          (*pp_Var8[9])(this_00,pCVar5);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != 8);
      if ((this->super_CAutomobile).super_CVehicle.VehicleCreatedBy == '\x02') {
                    /* Begin: lexical_block_1_10
                       Unresolved local var: int VehicleIndex@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
        iVar11 = (int)((long)this - (long)ms_pVehiclePool->m_aStorage >> 3);
        CMissionCleanup::AddEntityToList
                  (&CTheScripts::MissionCleanUp,
                   (uint)ms_pVehiclePool->m_aFlags[iVar11 * -0x513fd6bb] | iVar11 * -0x3fd6bb00,
                   '\x01');
      }
    } while (iVar13 < local_64);
  }
  bVar4 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a8,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar4;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a8,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if ((((int)local_a8.super_CTaskSimple.super_CTask._vptr_CTask != -1) &&
      (pCVar6 = GetVehicle((int)local_a8.super_CTaskSimple.super_CTask._vptr_CTask),
      pCVar6 != (CVehicle *)0x0)) &&
     (CWorld::Players[0].pRemoteVehicle = pCVar6, pCVar6 = FindPlayerVehicle(-1,false),
     pCVar6 != (CVehicle *)0x0)) {
    pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pCVar6->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar6->super_CPhysical).super_CEntity.m_info & 7 | 0x48);
  }
  bVar4 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_70,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar4;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_70,4);
  bVar4 = UseDataFence;
  if (local_70 == 2) {
                    /* Begin: lexical_block_9
                       Unresolved local var: int pslot@[???]
                       Unresolved local var: CVehicle * veh@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_ac,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar4;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_ac,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_ac == -1) goto LAB_0067a2bc;
    pCVar5 = (CPed *)GetVehicle(local_ac);
  }
  else {
    if (local_70 != 3) goto LAB_0067a2bc;
                    /* Begin: lexical_block_8
                       Unresolved local var: int pslot@[???]
                       Unresolved local var: CPed * ped@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_ac,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar4;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_ac,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_ac == -1) goto LAB_0067a2bc;
    pCVar5 = GetPed(local_ac);
  }
  if (pCVar5 != (CPed *)0x0) {
    TheCamera.Cams[0].CamTargetEntity = (CEntity *)pCVar5;
  }
LAB_0067a2bc:
  bVar4 = UseDataFence;
  if (TheCamera.Cams[0].CamTargetEntity == (CEntity *)0x0) {
    TheCamera.Cams[0].CamTargetEntity = (CEntity *)CWorld::Players[0].pPed;
  }
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_ac,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar4;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_ac,4);
                    /* Begin: lexical_block_12
                       Unresolved local var: CVehicle * veh@[???] */
  if ((-1 < local_ac) && (pCVar6 = GetVehicle(local_ac), pCVar6 != (CVehicle *)0x0)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    pCVar9 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle;
    (pCVar6->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar6->super_CPhysical).super_CEntity.m_info & 7 | 0x50);
    pCVar6->m_pTowingVehicle = pCVar9;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x679dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x679dc4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 2 | `0x679dc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x679dc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x679dc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x679dc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x679dc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x679dc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x679dc4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x679dc4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x679dc4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x679dc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x679dc4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x679dc4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x679dc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x679dd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | Signed integer less-than (<) |
| 16 | `0x679dd0` | **CBRANCH** | `` | `(ram, 0x67a17c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x679de8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x679df4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x679df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x679df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x679df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x679df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x679df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x679df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x679df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x679df4` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x679df4` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x679df4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x679df4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x679df4` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x679df4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x679df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x679dfc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 34 | `0x679dfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x679dfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x679dfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x679dfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x679dfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x679dfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x679dfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x679dfc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x679dfc` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x679dfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x679dfc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x679dfc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x679dfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x679e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x679e08` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 49 | `0x679e08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x679e08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x679e08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x679e08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x679e08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x679e08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x679e08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x679e08` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x679e08` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x679e08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x679e08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x679e08` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x679e08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x679e14` | **CALL** | `` | `(ram, 0x322000, 8), (stack, 0xffffffffffffff94, 4), (const, 0x8, 4)` | Direct function call |
| 63 | `0x679e14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x679e14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x679e14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x679e14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x679e14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x679e14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x679e14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x679e14` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x679e14` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x679e14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x679e14` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x679e14` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x679e14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x679e1c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 77 | `0x679e1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x679e1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x679e1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x679e1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x679e1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x679e1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x679e1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x679e1c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x679e1c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x679e1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x679e1c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x679e1c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x679e1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x679e24` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x679e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f1, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x679e28` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8)` | Load value from memory address |
| 93 | `0x679e28` | **CAST** | `(unique, 0x1000066b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x679e2c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 95 | `0x679e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000673, 8), (register, 0x4048, 8)` | Store value to memory address |
| 96 | `0x679e30` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x679e30` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x679e30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x679e30` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x679e30` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x679e30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x679e30` | **CAST** | `(unique, 0x10000673, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x679e38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff94, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x679e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x679e40` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x679e40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x679e44` | **PTRADD** | `(unique, 0x10000611, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x679e44` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000611, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x679e44` | **PTRADD** | `(unique, 0x10000621, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x679e44` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000621, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x679e44` | **PTRADD** | `(unique, 0x10000631, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x679e44` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000631, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x679e44` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 114 | `0x679e44` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 115 | `0x679e44` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000619, 8)` | Load value from memory address |
| 116 | `0x679e44` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 117 | `0x679e44` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000639, 8)` | Load value from memory address |
| 118 | `0x679e5c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 119 | `0x679e68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0xbe0, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 120 | `0x679e68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x679e68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x679e68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x679e68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x679e68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x679e68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x679e68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x679e68` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x679e68` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x679e68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x679e68` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x679e68` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x679e68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x679e78` | **CALL** | `` | `(ram, 0x3313a0, 8), (unique, 0x100006cb, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 134 | `0x679e78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x679e78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x679e78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x679e78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x679e78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x679e78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x679e78` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x679e78` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x679e78` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x679e78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x679e78` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x679e78` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x679e78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x679e78` | **CAST** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 148 | `0x679e7c` | **BRANCH** | `` | `(ram, 0x679fac, 1)` | Unconditional jump to target address |
| 149 | `0x679e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0xc00, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 150 | `0x679e88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x679e88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x679e88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x679e88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x679e88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x679e88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x679e88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x679e88` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x679e88` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x679e88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x679e88` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x679e88` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x679e88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x679e98` | **CALL** | `` | `(ram, 0x329100, 8), (unique, 0x100006c3, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 164 | `0x679e98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x679e98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x679e98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x679e98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x679e98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x679e98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x679e98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x679e98` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x679e98` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x679e98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x679e98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x679e98` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x679e98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x679e98` | **CAST** | `(unique, 0x100006c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 178 | `0x679e9c` | **BRANCH** | `` | `(ram, 0x679fac, 1)` | Unconditional jump to target address |
| 179 | `0x679ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0xc60, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 180 | `0x679ea8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x679ea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x679ea8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x679ea8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x679ea8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x679ea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x679ea8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x679ea8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x679ea8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x679ea8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x679ea8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x679ea8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x679ea8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x679eb8` | **CALL** | `` | `(ram, 0x31c800, 8), (unique, 0x100006bb, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 194 | `0x679eb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x679eb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x679eb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x679eb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x679eb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x679eb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x679eb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x679eb8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x679eb8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x679eb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x679eb8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x679eb8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x679eb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x679eb8` | **CAST** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x679ebc` | **BRANCH** | `` | `(ram, 0x679fac, 1)` | Unconditional jump to target address |
| 209 | `0x679ec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0xc68, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 210 | `0x679ec8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x679ec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x679ec8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x679ec8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x679ec8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x679ec8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x679ec8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x679ec8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x679ec8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x679ec8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x679ec8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x679ec8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x679ec8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x679ed8` | **CALL** | `` | `(ram, 0x31b6e0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94...` | Direct function call |
| 224 | `0x679ed8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x679ed8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x679ed8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x679ed8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x679ed8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x679ed8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x679ed8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x679ed8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x679ed8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x679ed8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x679ed8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x679ed8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x679ed8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x679edc` | **BRANCH** | `` | `(ram, 0x679fac, 1)` | Unconditional jump to target address |
| 238 | `0x679ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0x9e0, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 239 | `0x679ee8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x679ee8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x679ee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x679ee8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x679ee8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x679ee8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x679ee8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x679ee8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x679ee8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x679ee8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x679ee8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x679ee8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x679ee8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x679ef8` | **CALL** | `` | `(ram, 0x329570, 8), (unique, 0x100006b3, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 253 | `0x679ef8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x679ef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x679ef8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x679ef8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x679ef8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x679ef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x679ef8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x679ef8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x679ef8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x679ef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x679ef8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x679ef8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x679ef8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x679ef8` | **CAST** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 267 | `0x679efc` | **BRANCH** | `` | `(ram, 0x679fac, 1)` | Unconditional jump to target address |
| 268 | `0x679f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0x8b8, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 269 | `0x679f08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x679f08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x679f08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x679f08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x679f08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x679f08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x679f08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x679f08` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x679f08` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x679f08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x679f08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x679f08` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x679f08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x679f18` | **CALL** | `` | `(ram, 0x31a050, 8), (unique, 0x100006ab, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 283 | `0x679f18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x679f18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x679f18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x679f18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x679f18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x679f18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x679f18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x679f18` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x679f18` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x679f18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x679f18` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x679f18` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x679f18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x679f18` | **CAST** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 297 | `0x679f1c` | **BRANCH** | `` | `(ram, 0x679fac, 1)` | Unconditional jump to target address |
| 298 | `0x679f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0xbc8, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 299 | `0x679f28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x679f28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x679f28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x679f28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x679f28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x679f28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x679f28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x679f28` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x679f28` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x679f28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x679f28` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x679f28` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x679f28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x679f3c` | **CALL** | `` | `(ram, 0x31cdc0, 8), (unique, 0x100006a3, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 313 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x679f3c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x679f3c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x679f3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x679f3c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x679f3c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x679f3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x679f3c` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x679f40` | **BRANCH** | `` | `(ram, 0x679fac, 1)` | Unconditional jump to target address |
| 328 | `0x679f4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0xa18, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 329 | `0x679f4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x679f4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x679f4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x679f4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x679f4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x679f4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x679f4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x679f4c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x679f4c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x679f4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x679f4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x679f4c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x679f4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x679f5c` | **CALL** | `` | `(ram, 0x330b80, 8), (unique, 0x1000068b, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 343 | `0x679f5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x679f5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x679f5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x679f5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x679f5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x679f5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x679f5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x679f5c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x679f5c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x679f5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x679f5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x679f5c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x679f5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x679f5c` | **CAST** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 357 | `0x679f60` | **BRANCH** | `` | `(ram, 0x679f80, 1)` | Unconditional jump to target address |
| 358 | `0x679f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0xa40, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 359 | `0x679f6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x679f6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x679f6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x679f6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x679f6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x679f6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x679f6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x679f6c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x679f6c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x679f6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x679f6c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x679f6c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x679f6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x679f7c` | **CALL** | `` | `(ram, 0x32f510, 8), (unique, 0x10000683, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 373 | `0x679f7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x679f7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x679f7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x679f7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x679f7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x679f7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x679f7c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x679f7c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x679f7c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x679f7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x679f7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x679f7c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x679f7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x679f7c` | **CAST** | `(unique, 0x10000683, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 387 | `0x679f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000693, 8)` | Load value from memory address |
| 388 | `0x679f80` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x679f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x679f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x679f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x679f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x679f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x679f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x679f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x679f80` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x679f80` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x679f80` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x679f80` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x679f80` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x679f80` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x679f80` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x679f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000311, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x679f80` | **CAST** | `(unique, 0x10000693, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 405 | `0x679f84` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 406 | `0x679f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 407 | `0x679f88` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x679f88` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x679f88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x679f88` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x679f88` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x679f88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x679f88` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x679f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000329, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x679f88` | **CAST** | `(unique, 0x1000069b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 416 | `0x679f8c` | **BRANCH** | `` | `(ram, 0x679fac, 1)` | Unconditional jump to target address |
| 417 | `0x679f98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325500, 8), (const, 0xc38, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 418 | `0x679f98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x679f98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x679f98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x679f98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x679f98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x679f98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x679f98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x679f98` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x679f98` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x679f98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x679f98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x679f98` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x679f98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x679fa8` | **CALL** | `` | `(ram, 0x322230, 8), (unique, 0x1000067b, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 432 | `0x679fa8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x679fa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x679fa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x679fa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x679fa8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x679fa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x679fa8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x679fa8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x679fa8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x679fa8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x679fa8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x679fa8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x679fa8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x679fa8` | **CAST** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 446 | `0x679fac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x679fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x679fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x679fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x679fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x679fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x679fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x679fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x679fac` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x679fac` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x679fac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x679fac` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x679fac` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x679fac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x679fb0` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 461 | `0x679fb8` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x679fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000341, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x679fbc` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x679fbc` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000359, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x679fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000369, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x679fc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8)` | Load value from memory address |
| 467 | `0x679fc0` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 468 | `0x679fc4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100006db, 8)` | Load value from memory address |
| 469 | `0x679fc4` | **CAST** | `(unique, 0x100006db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 470 | `0x679fc8` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Left bit shift |
| 471 | `0x679fc8` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffe00, 8)` | Bitwise AND |
| 472 | `0x679fc8` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000273, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 473 | `0x679fc8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 474 | `0x679fc8` | **INT_AND** | `(unique, 0x10000273, 8)` | `(register, 0x4050, 8), (const, 0xff, 8)` | Bitwise AND |
| 475 | `0x679fc8` | **INT_AND** | `(unique, 0x1000028f, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Bitwise AND |
| 476 | `0x679fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e3, 8), (register, 0x4058, 8)` | Store value to memory address |
| 477 | `0x679fcc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x679fcc` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x679fcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x679fcc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x679fcc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x679fcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x679fcc` | **CAST** | `(unique, 0x100006e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 484 | `0x679fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8), (register, 0x4050, 8)` | Store value to memory address |
| 485 | `0x679fd0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x679fd0` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x679fd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x679fd0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x679fd0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x679fd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x679fd0` | **CAST** | `(unique, 0x100006eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 492 | `0x679fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 493 | `0x679fd4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x679fd4` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x679fd4` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x679fd4` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x679fd4` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x679fd4` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x679fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x679fd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x42, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x679fdc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 502 | `0x679fdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x679fdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x679fdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x679fdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x679fdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x679fdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x679fdc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x679fdc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x679fdc` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x679fdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x679fdc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x679fdc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x679fdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x679fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 516 | `0x679fe0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x679fe0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x679fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000399, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x679fe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 520 | `0x679fe8` | **CBRANCH** | `` | `(ram, 0x67a014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x679fec` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x679fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b1, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x679ff4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 524 | `0x679ff4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x679ff4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x679ff4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x679ff4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x679ff4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x679ff4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x679ff4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x679ff4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x679ff4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x679ff4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x679ff4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x679ff4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x679ff4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x679ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 538 | `0x679ff8` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x679ff8` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x679ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d9, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x679ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 542 | `0x67a000` | **CBRANCH** | `` | `(ram, 0x67a014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 543 | `0x67a010` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100002d1, 8), (const, 0x1, 4)` | Direct function call |
| 544 | `0x67a010` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x67a010` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x67a010` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x67a010` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x67a010` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x67a010` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67a010` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x67a010` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67a010` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x67a010` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67a010` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x67a010` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67a010` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67a010` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0xdb2fe9, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x67a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x67a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x67a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x67a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x67a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x67a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x67a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x67a014` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x67a014` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x67a014` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x67a014` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x67a014` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x67a014` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x67a020` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76820, 4), (const, 0xffffffff, 4)` | Integer addition |
| 572 | `0x67a028` | **CALL** | `` | `(ram, 0x31e240, 8), (unique, 0x100006f3, 8), (const, 0x0, 1)` | Direct function call |
| 573 | `0x67a028` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67a028` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x67a028` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x67a028` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x67a028` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x67a028` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x67a028` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x67a028` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(unique, 0x78c00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x67a028` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x67a028` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x67a028` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x67a028` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x67a028` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x67a028` | **CAST** | `(unique, 0x100006f3, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 587 | `0x67a030` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100006fb, 8)` | Direct function call |
| 588 | `0x67a030` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x67a030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x67a030` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x67a030` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x67a030` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x67a030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x67a030` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x67a030` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x67a030` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x67a030` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x67a030` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x67a030` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x67a030` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x67a030` | **CAST** | `(unique, 0x100006fb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 602 | `0x67a038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x67a040` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 604 | `0x67a044` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 605 | `0x67a048` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 606 | `0x67a048` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x67a048` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x67a048` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x67a048` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x67a048` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x67a048` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x67a048` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x67a048` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x67a048` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x67a048` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x67a048` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x67a048` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x67a048` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x67a050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 620 | `0x67a054` | **CBRANCH** | `` | `(ram, 0x67a098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x67a058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffff90, 4)` | Direct function call |
| 622 | `0x67a058` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x67a058` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x67a058` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x67a058` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x67a058` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x67a058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x67a058` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x67a058` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x67a058` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x67a058` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x67a058` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x67a058` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x67a058` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x67a060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 636 | `0x67a060` | **CBRANCH** | `` | `(ram, 0x67a098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 637 | `0x67a064` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x67a064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x67a06c` | **CALL** | `` | `(ram, 0x3309a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 640 | `0x67a06c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x67a06c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x67a06c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x67a06c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x67a06c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x67a06c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x67a06c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x67a06c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x67a06c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x67a06c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x67a06c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x67a06c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x67a06c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x67a070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x67a07c` | **CALL** | `` | `(ram, 0x31e640, 8), (unique, 0x23700, 8), (unique, 0x10000703, 8), (c...` | Direct function call |
| 655 | `0x67a07c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67a07c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67a07c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x67a07c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x67a07c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67a07c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67a07c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67a07c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x67a07c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x67a07c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x67a07c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x67a07c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x67a07c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x67a07c` | **CAST** | `(unique, 0x10000703, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 669 | `0x67a080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x67a088` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 671 | `0x67a08c` | **CALL** | `` | `(ram, 0x3232a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 672 | `0x67a08c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x67a08c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x67a08c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x67a08c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x67a08c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x67a08c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x67a08c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x67a08c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x67a08c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x67a08c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x67a08c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x67a08c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x67a08c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x67a090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x67a094` | **CALL** | `` | `(ram, 0x31b070, 8), (unique, 0x23700, 8)` | Direct function call |
| 687 | `0x67a094` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x67a094` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x67a094` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x67a094` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x67a094` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x67a094` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x67a094` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x67a094` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x67a094` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x67a094` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x67a094` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x67a094` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x67a094` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x67a098` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 701 | `0x67a098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x67a098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x67a098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x67a098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x67a098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x67a098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x67a098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x67a098` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x67a098` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x67a098` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x67a098` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x67a098` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x67a098` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x67a09c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x67a09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x67a09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x67a09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x67a09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x67a09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x67a09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x67a09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x67a09c` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x67a09c` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x67a09c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x67a09c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x67a09c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x67a09c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x67a09c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x67a0a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 730 | `0x67a0a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x67a0a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x67a0a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x67a0a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x67a0a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x67a0a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x67a0a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x67a0a4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x67a0a4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x67a0a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x67a0a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x67a0a4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x67a0a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x67a0ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 744 | `0x67a0b0` | **CBRANCH** | `` | `(ram, 0x67a114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 745 | `0x67a0b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffff90, 4)` | Direct function call |
| 746 | `0x67a0b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x67a0b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x67a0b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x67a0b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x67a0b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x67a0b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x67a0b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x67a0b4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x67a0b4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x67a0b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x67a0b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x67a0b4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x67a0b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x67a0bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 760 | `0x67a0bc` | **CBRANCH** | `` | `(ram, 0x67a114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 761 | `0x67a0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x67a0c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8)` | Load value from memory address |
| 763 | `0x67a0c4` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 764 | `0x67a0d0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 765 | `0x67a0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000713, 8), (register, 0x4048, 8)` | Store value to memory address |
| 766 | `0x67a0d4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67a0d4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x67a0d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x67a0d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x67a0d4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x67a0d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x67a0d4` | **CAST** | `(unique, 0x10000713, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 773 | `0x67a0d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fc30, 8), (unique, 0x1000071b, 8), (register, 0x40b0, 4)` | Direct function call |
| 774 | `0x67a0d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x67a0d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x67a0d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x67a0d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x67a0d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x67a0d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x67a0d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x67a0d8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x67a0d8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x67a0d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x67a0d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x67a0d8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x67a0d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x67a0d8` | **CAST** | `(unique, 0x1000071b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 788 | `0x67a0e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 789 | `0x67a0e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x67a0e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x67a0e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x67a0e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x67a0e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x67a0e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x67a0e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x67a0e4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x67a0e4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x67a0e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x67a0e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x67a0e4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x67a0e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x67a0f8` | **CALL** | `` | `(ram, 0x32fa10, 8), (register, 0x4000, 8), (unique, 0x10000723, 8), (...` | Direct function call |
| 803 | `0x67a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x67a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67a0f8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67a0f8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x67a0f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x67a0f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x67a0f8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x67a0f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x67a0f8` | **CAST** | `(unique, 0x10000723, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 817 | `0x67a0fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 818 | `0x67a0fc` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x67a0fc` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x67a0fc` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x67a100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 822 | `0x67a100` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x67a100` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x67a100` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x67a100` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x67a100` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x67a100` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x67a100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x67a10c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 830 | `0x67a10c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x67a110` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 832 | `0x67a110` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x67a110` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x67a110` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x67a110` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x67a110` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x67a110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x67a110` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x67a110` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x67a110` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x67a110` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x67a110` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x67a110` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x67a110` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x67a114` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 846 | `0x67a114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x67a114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x67a114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x67a114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x67a114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x67a114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x67a114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x67a114` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x67a114` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x67a114` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x67a114` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x67a114` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x67a114` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x67a118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 860 | `0x67a11c` | **CBRANCH** | `` | `(ram, 0x67a09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 861 | `0x67a120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 862 | `0x67a120` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x67a120` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x67a120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000449, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x67a124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 866 | `0x67a128` | **CBRANCH** | `` | `(ram, 0x67a170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 867 | `0x67a150` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 868 | `0x67a150` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 869 | `0x67a150` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x67a150` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x67a154` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000072b, 8), (unique, 0x10000733, 8)` | Integer subtraction |
| 872 | `0x67a154` | **CAST** | `(unique, 0x1000072b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 873 | `0x67a154` | **CAST** | `(unique, 0x10000733, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 874 | `0x67a158` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 875 | `0x67a15c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000024b, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 876 | `0x67a160` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 877 | `0x67a160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x67a160` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 879 | `0x67a160` | **SUBPIECE** | `(unique, 0x1000024b, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 880 | `0x67a168` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000025b, 4)` | Bitwise OR |
| 881 | `0x67a168` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 882 | `0x67a168` | **INT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000024b, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 883 | `0x67a16c` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x100002c1, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 884 | `0x67a16c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x67a16c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x67a16c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x67a16c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x67a16c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x67a16c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x67a16c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x67a16c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x67a16c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x67a16c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x67a16c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x67a16c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x67a16c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x67a16c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x67a170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x67a170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x67a170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x67a170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x67a170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x67a170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x67a170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x67a170` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x67a170` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x67a170` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x67a170` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x67a170` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x67a170` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x67a178` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff9c, 4)` | Signed integer less-than (<) |
| 912 | `0x67a178` | **CBRANCH** | `` | `(ram, 0x679df4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 913 | `0x67a17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x67a17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x67a17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x67a17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x67a17c` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x67a17c` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x67a17c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x67a17c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x67a17c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x67a17c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x67a17c` | **COPY** | `(unique, 0x10000641, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 924 | `0x67a188` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 925 | `0x67a188` | **CBRANCH** | `` | `(ram, 0x67a1a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 926 | `0x67a18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x67a194` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 928 | `0x67a198` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 929 | `0x67a198` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x67a198` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x67a198` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x67a198` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x67a198` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x67a198` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x67a198` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x67a198` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x67a198` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x67a198` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x67a1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x67a1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x67a1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x67a1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x67a1a0` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x67a1a0` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x67a1a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x67a1a0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x67a1a0` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x67a1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x67a1a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 950 | `0x67a1a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x67a1a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x67a1a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x67a1a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x67a1a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x67a1a8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x67a1a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x67a1a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x67a1a8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x67a1a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000665, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x67a1a8` | **COPY** | `(unique, 0x10000665, 1)` | `(unique, 0x10000641, 1)` | Direct copy/assignment of a value |
| 961 | `0x67a1b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 962 | `0x67a1b4` | **CBRANCH** | `` | `(ram, 0x67a1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 963 | `0x67a1b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffff58, 4)` | Direct function call |
| 964 | `0x67a1b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x67a1b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x67a1b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x67a1b8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x67a1b8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x67a1b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x67a1b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x67a1b8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x67a1b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x67a1bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 974 | `0x67a1bc` | **CBRANCH** | `` | `(ram, 0x67a1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 975 | `0x67a1d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 976 | `0x67a1d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x67a1d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x67a1d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x67a1d4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x67a1d4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x67a1d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x67a1d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x67a1d4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(unique, 0x1000065d, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x67a1d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x67a1d4` | **COPY** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 986 | `0x67a1d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 987 | `0x67a1d8` | **CBRANCH** | `` | `(ram, 0x67a1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 988 | `0x67a1e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 989 | `0x67a1e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x67a1e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x67a1e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x67a1e4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x67a1e4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x67a1e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x67a1e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x67a1e4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x67a1e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x67a1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 999 | `0x67a1e8` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x67a1e8` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x67a1e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000491, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x67a1f0` | **INT_AND** | `(unique, 0x100002a0, 1)` | `(unique, 0x1000073b, 1), (const, 0x7, 1)` | Bitwise AND |
| 1003 | `0x67a1f0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002a0, 1), (const, 0x48, 1)` | Bitwise OR |
| 1004 | `0x67a1f0` | **CAST** | `(unique, 0x1000073b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1005 | `0x67a1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000073c, 1)` | Store value to memory address |
| 1006 | `0x67a1f4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x67a1f4` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x67a1f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x67a1f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x67a1f4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x67a1f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x67a1f4` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x67a1f4` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x67a1f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x67a1f4` | **CAST** | `(unique, 0x1000073c, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1016 | `0x67a1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x67a1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x67a1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x67a1f8` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x67a1f8` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x67a1f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x67a1f8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x67a1f8` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x67a1f8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x67a1f8` | **COPY** | `(unique, 0x10000642, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1026 | `0x67a1fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1027 | `0x67a1fc` | **CBRANCH** | `` | `(ram, 0x67a214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x67a200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x67a208` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1030 | `0x67a20c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 1031 | `0x67a20c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x67a20c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x67a20c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x67a20c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x67a20c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x67a20c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x67a20c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x67a20c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x67a20c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x67a214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x67a214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x67a214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x67a214` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x67a214` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x67a214` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x67a214` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x67a214` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x67a214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x67a21c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1050 | `0x67a21c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x67a21c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x67a21c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x67a21c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x67a21c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x67a21c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x67a21c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x67a21c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x67a21c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000666, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x67a21c` | **COPY** | `(unique, 0x10000643, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1060 | `0x67a21c` | **COPY** | `(unique, 0x10000666, 1)` | `(unique, 0x10000642, 1)` | Direct copy/assignment of a value |
| 1061 | `0x67a224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1062 | `0x67a228` | **CBRANCH** | `` | `(ram, 0x67a274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x67a22c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1064 | `0x67a230` | **CBRANCH** | `` | `(ram, 0x67a2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x67a230` | **COPY** | `(unique, 0x10000645, 8)` | `(ram, 0xcbac40, 8)` | Direct copy/assignment of a value |
| 1066 | `0x67a238` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1067 | `0x67a238` | **CBRANCH** | `` | `(ram, 0x67a250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x67a23c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x67a244` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1070 | `0x67a248` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 1071 | `0x67a248` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x67a248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x67a248` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x67a248` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x67a248` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x67a248` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x67a248` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x67a248` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x67a248` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x67a250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x67a250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x67a250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x67a250` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x67a250` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x67a250` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x67a250` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x67a250` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x67a250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x67a258` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1090 | `0x67a258` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x67a258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x67a258` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x67a258` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x67a258` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x67a258` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x67a258` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x67a258` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x67a258` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000668, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x67a258` | **COPY** | `(unique, 0x10000668, 1)` | `(unique, 0x10000643, 1)` | Direct copy/assignment of a value |
| 1100 | `0x67a260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1101 | `0x67a264` | **CBRANCH** | `` | `(ram, 0x67a2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x67a264` | **COPY** | `(unique, 0x1000064d, 8)` | `(ram, 0xcbac40, 8)` | Direct copy/assignment of a value |
| 1103 | `0x67a268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffff54, 4)` | Direct function call |
| 1104 | `0x67a268` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x67a268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x67a268` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x67a268` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x67a268` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x67a268` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x67a268` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x67a268` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x67a268` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x67a278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1114 | `0x67a278` | **CBRANCH** | `` | `(ram, 0x67a290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x67a27c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x67a284` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1117 | `0x67a288` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 1118 | `0x67a288` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x67a288` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x67a288` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x67a288` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x67a288` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x67a288` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x67a288` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x67a288` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x67a288` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x67a290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x67a290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x67a290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x67a290` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x67a290` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x67a290` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x67a290` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x67a290` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x67a290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x67a298` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1137 | `0x67a298` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x67a298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x67a298` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x67a298` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x67a298` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x67a298` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x67a298` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x67a298` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x67a298` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000667, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x67a298` | **COPY** | `(unique, 0x10000667, 1)` | `(unique, 0x10000643, 1)` | Direct copy/assignment of a value |
| 1147 | `0x67a2a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1148 | `0x67a2a4` | **CBRANCH** | `` | `(ram, 0x67a2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x67a2a8` | **CALL** | `(unique, 0x1000073d, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffff54, 4)` | Direct function call |
| 1150 | `0x67a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x67a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x67a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x67a2a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x67a2a8` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x67a2a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x67a2a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x67a2a8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x67a2a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x67a2a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000073d, 8)` | Type cast without changing bit representation |
| 1160 | `0x67a2ac` | **INT_NOTEQUAL** | `(unique, 0x10000581, 1)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1161 | `0x67a2ac` | **CBRANCH** | `` | `(ram, 0x67a2bc, 1), (unique, 0x10000581, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x10000582, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x1000058a, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x1000058e, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x1000058f, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x10000593, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x10000597, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x1000059f, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x100005a7, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x100005af, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x67a2ac` | **MULTIEQUAL** | `(unique, 0x100005b7, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x67a2b8` | **COPY** | `(unique, 0x10000655, 8)` | `(unique, 0x10000745, 8)` | Direct copy/assignment of a value |
| 1173 | `0x67a2b8` | **CAST** | `(unique, 0x10000745, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 1174 | `0x67a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x67a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x67a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x67a2bc` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (unique, 0x10000593, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x67a2bc` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(unique, 0x10000645, 8), (unique, 0x1000064d, 8), (unique, 0x10000655...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x67a2bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x1000059f, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x67a2bc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (unique, 0x100005a7, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x67a2bc` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (unique, 0x100005af, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x67a2bc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (unique, 0x100005b7, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x67a2bc` | **COPY** | `(unique, 0x10000644, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1184 | `0x67a2c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcbac40, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1185 | `0x67a2c8` | **CBRANCH** | `` | `(ram, 0x67a2dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x67a2d8` | **COPY** | `(ram, 0xcbac40, 8)` | `(unique, 0x1000074d, 8)` | Direct copy/assignment of a value |
| 1187 | `0x67a2d8` | **CAST** | `(unique, 0x1000074d, 8)` | `(ram, 0xcdc738, 8)` | Type cast without changing bit representation |
| 1188 | `0x67a2dc` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x67a2e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1190 | `0x67a2e0` | **CBRANCH** | `` | `(ram, 0x67a2f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x67a2e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x67a2ec` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1193 | `0x67a2f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 1194 | `0x67a2f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x67a2f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x67a2f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x67a2f0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x67a2f0` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x67a2f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x67a2f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x67a2f0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x67a2f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x67a2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x67a2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x67a2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x67a2f8` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x67a2f8` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x67a2f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x67a2f8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x67a2f8` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x67a2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x67a300` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1213 | `0x67a300` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x67a300` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x67a300` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x67a300` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x67a300` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x67a300` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x67a300` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x67a300` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x67a300` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000669, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x67a300` | **COPY** | `(unique, 0x10000669, 1)` | `(unique, 0x10000644, 1)` | Direct copy/assignment of a value |
| 1223 | `0x67a308` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffff54, 4)` | Signed integer less-than (<) |
| 1224 | `0x67a308` | **CBRANCH** | `` | `(ram, 0x67a338, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1225 | `0x67a30c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffff54, 4)` | Direct function call |
| 1226 | `0x67a30c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x67a30c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x67a30c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x67a30c` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x67a30c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x67a30c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x67a30c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x67a30c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x67a310` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1235 | `0x67a310` | **CBRANCH** | `` | `(ram, 0x67a338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1236 | `0x67a31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1237 | `0x67a31c` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x67a31c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x67a31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000521, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x67a328` | **INT_AND** | `(unique, 0x100002a7, 1)` | `(unique, 0x10000755, 1), (const, 0x7, 1)` | Bitwise AND |
| 1241 | `0x67a328` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002a7, 1), (const, 0x50, 1)` | Bitwise OR |
| 1242 | `0x67a328` | **CAST** | `(unique, 0x10000755, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1243 | `0x67a32c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1244 | `0x67a32c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x67a32c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000539, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x67a330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000756, 1)` | Store value to memory address |
| 1247 | `0x67a330` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x67a330` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x67a330` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x67a330` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x67a330` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x67a330` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x67a330` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x67a330` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x67a330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000561, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x67a330` | **CAST** | `(unique, 0x10000756, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1257 | `0x67a334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1258 | `0x67a334` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x67a334` | **INDIRECT** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x67a334` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x67a334` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x67a334` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x67a334` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x67a334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x67a338` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x67a338` | **MULTIEQUAL** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x67a338` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x67a338` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x67a338` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x67a338` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x67a358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1272 | `0x67a358` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1273 | `0x67a358` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1274 | `0x67a358` | **COPY** | `(ram, 0xcbac40, 8)` | `(ram, 0xcbac40, 8)` | Direct copy/assignment of a value |
| 1275 | `0x67a358` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1276 | `0x67a358` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 1277 | `0x67a358` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 1278 | `0x67a358` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (register, 0x4050, 8) | ? | — | 208 | 3245 | 3037 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 449 | 3211 | 2762 |
| iVar11 | (unique, 0x1000024b, 4) | ? | — | 502 | 3228 | 2726 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 423 | 3211 | 2788 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 3210 | 3211 | 1 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 126 | 191 | 65 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 311 | 3160 | 2849 |
| iVar13 | (register, 0x40d0, 4) | ? | — | 311 | 3160 | 2849 |
| iVar13 | (register, 0x40d0, 4) | ? | — | 3159 | 3160 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3343 | 3343 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3343 | 3404 | 61 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3344 | 3404 | 60 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3344 | 3345 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3345 | 3346 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3346 | 3347 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3347 | 3366 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3366 | 3367 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3367 | 3417 | 50 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3364 | 3365 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3365 | 3417 | 52 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3362 | 3363 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3363 | 3417 | 54 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3360 | 3361 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3361 | 3417 | 56 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3358 | 3359 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3359 | 3417 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3356 | 3357 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3357 | 3417 | 60 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3354 | 3355 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3355 | 3417 | 62 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3352 | 3353 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3353 | 3418 | 65 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3350 | 3351 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3351 | 3418 | 67 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3417 | 3418 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3348 | 3349 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3349 | 3417 | 68 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3368 | 3417 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3368 | 3415 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3369 | 3415 | 46 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3370 | 3415 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3371 | 3415 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3371 | 3372 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3372 | 3373 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3373 | 3413 | 40 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3374 | 3413 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3375 | 3376 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3376 | 3377 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3377 | 3378 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3378 | 3413 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3409 | 3413 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3379 | 3409 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3379 | 3408 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3380 | 3408 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3381 | 3382 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3382 | 3383 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3383 | 3384 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3384 | 3408 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3385 | 3409 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3385 | 3402 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3402 | 3404 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3386 | 3419 | 33 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3386 | 3419 | 33 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3387 | 3419 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 587 | 3387 | 2800 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 594 | 5401 | 4807 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 606 | 607 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 613 | 5333 | 4720 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 793 | 5359 | 4566 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 140 | 5387 | 5247 |
| pp_Var8 | (register, 0x4040, 8) | ? | — | 435 | 5379 | 4944 |
| local_ac | (unique, 0x1000058a, 4) | ? | — | 3330 | 5362 | 2032 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3266 | 3266 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3266 | 3327 | 61 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3267 | 3327 | 60 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3267 | 3268 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3268 | 3269 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3269 | 3270 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3270 | 3289 | 19 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3289 | 3290 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3290 | 3340 | 50 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3287 | 3288 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3288 | 3340 | 52 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3285 | 3286 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3286 | 3340 | 54 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3283 | 3284 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3284 | 3340 | 56 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3281 | 3282 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3282 | 3340 | 58 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3279 | 3280 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3280 | 3340 | 60 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3277 | 3278 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3278 | 3340 | 62 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3275 | 3276 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3276 | 3341 | 65 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3273 | 3274 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3274 | 3341 | 67 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3340 | 3341 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3271 | 3272 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3272 | 3340 | 68 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3291 | 3340 | 49 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3291 | 3338 | 47 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3292 | 3338 | 46 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3293 | 3338 | 45 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3294 | 3338 | 44 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3294 | 3295 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3295 | 3296 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3296 | 3336 | 40 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3297 | 3336 | 39 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3298 | 3299 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3299 | 3300 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3300 | 3301 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3301 | 3336 | 35 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3332 | 3336 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3302 | 3332 | 30 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3302 | 3331 | 29 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3303 | 3331 | 28 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3304 | 3305 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3305 | 3306 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3306 | 3307 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3307 | 3331 | 24 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3308 | 3332 | 24 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3308 | 3325 | 17 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3325 | 3327 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3309 | 3342 | 33 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3309 | 3342 | 33 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3310 | 3342 | 32 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3310 | 3337 | 27 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3311 | 3337 | 26 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3312 | 3337 | 25 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3313 | 3337 | 24 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3314 | 3339 | 25 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3314 | 3339 | 25 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3315 | 3339 | 24 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3315 | 3335 | 20 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3319 | 3334 | 15 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3320 | 3334 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 727 | 3330 | 2603 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3321 | 5362 | 2041 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3316 | 3335 | 19 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3317 | 3335 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 911 | 3330 | 2419 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3318 | 5362 | 2044 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3322 | 3333 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3322 | 3333 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3323 | 3333 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 789 | 3323 | 2534 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 814 | 819 | 5 |
| iTargetDoor | (register, 0x4000, 4) | ? | — | 423 | 433 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3651 | 3651 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3651 | 3712 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3652 | 3712 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3652 | 3653 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3653 | 3654 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3654 | 3655 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 179 | 3674 | 3495 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3674 | 3675 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3675 | 3725 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3672 | 3673 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3673 | 3725 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3670 | 3671 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3671 | 3725 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3668 | 3669 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3669 | 3725 | 56 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3666 | 3667 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3667 | 3725 | 58 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3664 | 3665 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3665 | 3725 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3662 | 3663 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3663 | 3725 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3660 | 3661 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3661 | 3726 | 65 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3658 | 3659 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3659 | 3726 | 67 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3725 | 3726 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3656 | 3657 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3657 | 3725 | 68 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3676 | 3725 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3676 | 3723 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3677 | 3723 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3678 | 3723 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3679 | 3723 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3679 | 3680 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3680 | 3681 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3681 | 3721 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3682 | 3721 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3683 | 3684 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3684 | 3685 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3685 | 3686 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3686 | 3721 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3717 | 3721 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3687 | 3717 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3687 | 3716 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3688 | 3716 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3689 | 3690 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3690 | 3691 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3691 | 3692 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3692 | 3716 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3693 | 3717 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3693 | 3710 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3710 | 3712 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3728 | 3728 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 67 | 3789 | 3722 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3729 | 3789 | 60 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3729 | 3730 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3730 | 3731 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3731 | 3732 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3732 | 3751 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3751 | 3752 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3752 | 3802 | 50 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3749 | 3750 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3750 | 3802 | 52 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3747 | 3748 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3748 | 3802 | 54 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3745 | 3746 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3746 | 3802 | 56 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3743 | 3744 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3744 | 3802 | 58 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3741 | 3742 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3742 | 3802 | 60 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3739 | 3740 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3740 | 3802 | 62 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3737 | 3738 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3738 | 3803 | 65 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3735 | 3736 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3736 | 3803 | 67 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3802 | 3803 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3733 | 3734 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3734 | 3802 | 68 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3753 | 3802 | 49 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3753 | 3800 | 47 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3754 | 3800 | 46 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3755 | 3800 | 45 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3756 | 3800 | 44 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3756 | 3757 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3757 | 3758 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3758 | 3798 | 40 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3759 | 3798 | 39 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3760 | 3761 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3761 | 3762 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3762 | 3763 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3763 | 3798 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3794 | 3798 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3764 | 3794 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3764 | 3793 | 29 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3765 | 3793 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3766 | 3767 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3767 | 3768 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3768 | 3769 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3769 | 3793 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3770 | 3794 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3770 | 3787 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 542 | 3789 | 3247 |
| this | (register, 0x4000, 8) | ? | — | 179 | 5415 | 5236 |
| this | (register, 0x4000, 8) | ? | — | 926 | 5410 | 4484 |
| this | (register, 0x4000, 8) | ? | — | 975 | 5416 | 4441 |
| this | (register, 0x4000, 8) | ? | — | 989 | 5417 | 4428 |
| this | (register, 0x4000, 8) | ? | — | 1003 | 3100 | 2097 |
| this | (register, 0x4000, 8) | ? | — | 1017 | 5418 | 4401 |
| this | (register, 0x4000, 8) | ? | — | 1033 | 5419 | 4386 |
| this | (register, 0x4000, 8) | ? | — | 1047 | 5420 | 4373 |
| this | (register, 0x4000, 8) | ? | — | 939 | 5411 | 4472 |
| this | (register, 0x4000, 8) | ? | — | 961 | 5412 | 4451 |
| this | (register, 0x40a8, 8) | ? | — | 237 | 5432 | 5195 |
| this | (register, 0x40a8, 8) | ? | — | 3100 | 5285 | 2185 |
| local_70 | (unique, 0x1000058f, 4) | ? | — | 3561 | 5364 | 1803 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3497 | 3497 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3497 | 3558 | 61 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3498 | 3558 | 60 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3498 | 3499 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3499 | 3500 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3500 | 3501 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3501 | 3520 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3520 | 3521 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3521 | 3571 | 50 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3518 | 3519 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3519 | 3571 | 52 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3516 | 3517 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3517 | 3571 | 54 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3514 | 3515 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3515 | 3571 | 56 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3512 | 3513 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3513 | 3571 | 58 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3510 | 3511 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3511 | 3571 | 60 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3508 | 3509 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3509 | 3571 | 62 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3506 | 3507 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3507 | 3572 | 65 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3504 | 3505 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3505 | 3572 | 67 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3571 | 3572 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3502 | 3503 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3503 | 3571 | 68 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3522 | 3571 | 49 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3522 | 3569 | 47 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3523 | 3569 | 46 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3524 | 3569 | 45 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3525 | 3569 | 44 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3525 | 3526 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3526 | 3526 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 316 | 3527 | 3211 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 327 | 3567 | 3240 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3528 | 3567 | 39 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3529 | 3530 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3530 | 3531 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3531 | 3532 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3532 | 3567 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3563 | 3567 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3533 | 3563 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 397 | 3562 | 3165 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3534 | 3562 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3535 | 3536 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3536 | 3537 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3537 | 3538 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3538 | 3562 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3539 | 3563 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3539 | 3556 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3556 | 3558 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3540 | 3573 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3540 | 3573 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3541 | 3573 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3541 | 3568 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3542 | 3568 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3543 | 3568 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3544 | 3568 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3545 | 3570 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3545 | 3570 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3546 | 3570 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 669 | 3566 | 2897 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3550 | 3565 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3551 | 3565 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3551 | 3561 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3552 | 5364 | 1812 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3547 | 3566 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3548 | 3566 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3548 | 3561 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3549 | 5364 | 1815 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3553 | 3564 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3553 | 3564 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3554 | 3564 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3554 | 3555 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3555 | 3555 | 0 |
| pCVar5 | (unique, 0x10000582, 8) | ? | — | 919 | 5437 | 4518 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 334 | 5311 | 4977 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 404 | 5316 | 4912 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 5361 | 5436 | 75 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 734 | 5361 | 4627 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3574 | 3574 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3574 | 3635 | 61 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3575 | 3635 | 60 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3575 | 3576 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 111 | 3577 | 3466 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3577 | 3578 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 133 | 3597 | 3464 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1054 | 3598 | 2544 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3598 | 3648 | 50 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1040 | 3596 | 2556 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3596 | 3648 | 52 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1024 | 3594 | 2570 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3594 | 3648 | 54 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1010 | 3592 | 2582 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3592 | 3648 | 56 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 996 | 3590 | 2594 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3590 | 3648 | 58 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 982 | 3588 | 2606 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3588 | 3648 | 60 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 187 | 3586 | 3399 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3586 | 3648 | 62 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 968 | 3584 | 2616 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3584 | 3649 | 65 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 946 | 3582 | 2636 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3582 | 3649 | 67 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3648 | 3649 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 933 | 3580 | 2647 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3580 | 3648 | 68 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3599 | 3648 | 49 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3599 | 3646 | 47 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3600 | 3646 | 46 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3601 | 3646 | 45 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3602 | 3646 | 44 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3602 | 3603 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3603 | 3604 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3604 | 3644 | 40 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3605 | 3644 | 39 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3606 | 3607 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3607 | 3608 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3608 | 3609 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3609 | 3644 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3640 | 3644 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3610 | 3640 | 30 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3610 | 3639 | 29 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3611 | 3639 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3612 | 3613 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3613 | 3614 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3614 | 3615 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3615 | 3639 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3616 | 3640 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3616 | 3633 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3633 | 3635 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 427 | 5318 | 4891 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5280 | 5409 | 129 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5290 | 5424 | 134 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 5295 | 5423 | 128 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 173 | 5390 | 5217 |
| bVar4 | (unique, 0x10000641, 1) | ? | — | 5394 | 5402 | 8 |
| bVar4 | (unique, 0x10000642, 1) | ? | — | 5395 | 5403 | 8 |
| bVar4 | (unique, 0x10000643, 1) | ? | — | 5396 | 5405 | 9 |
| bVar4 | (unique, 0x10000644, 1) | ? | — | 5397 | 5406 | 9 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar11 | (register, 0x40b0, 4) | 0x67a09c | CALL@0x67a0d8, INT_ADD@0x67a114 |
| iVar13 | (register, 0x40d0, 4) | 0x679df4 | INT_ADD@0x67a040 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x679df4 | INDIRECT@0x679dfc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x679f80 | MULTIEQUAL@0x679fac |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x679fac | INDIRECT@0x679fdc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67a014 | INDIRECT@0x67a028 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67a098 | MULTIEQUAL@0x67a09c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67a09c | INDIRECT@0x67a0a4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67a114 | MULTIEQUAL@0x67a09c, INDIRECT@0x67a16c, MULTIEQUAL@0x67a170 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67a170 | MULTIEQUAL@0x679df4, MULTIEQUAL@0x67a17c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67a17c | INDIRECT@0x67a198, MULTIEQUAL@0x67a1a0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67a1a0 | INDIRECT@0x67a1a8 |
| local_ac | (unique, 0x1000058a, 4) | 0x67a2ac | MULTIEQUAL@0x67a2bc, MULTIEQUAL@0x67a2bc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x679df4 | INDIRECT@0x679dfc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x679f80 | MULTIEQUAL@0x679fac |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x679fac | INDIRECT@0x679fdc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a014 | INDIRECT@0x67a028 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a098 | MULTIEQUAL@0x67a09c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a09c | INDIRECT@0x67a0a4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a114 | MULTIEQUAL@0x67a09c, INDIRECT@0x67a16c, MULTIEQUAL@0x67a170 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a170 | MULTIEQUAL@0x679df4, MULTIEQUAL@0x67a17c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a17c | INDIRECT@0x67a198, MULTIEQUAL@0x67a1a0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a1a0 | INDIRECT@0x67a1a8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a1f8 | INDIRECT@0x67a20c, MULTIEQUAL@0x67a214 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a214 | INDIRECT@0x67a21c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a250 | INDIRECT@0x67a258 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a290 | INDIRECT@0x67a298 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a2bc | INDIRECT@0x67a2f0, MULTIEQUAL@0x67a2f8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a2f8 | INDIRECT@0x67a300 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x679df4 | INDIRECT@0x679dfc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x679f80 | MULTIEQUAL@0x679fac |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x679fac | INDIRECT@0x679fdc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a014 | INDIRECT@0x67a028 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a098 | MULTIEQUAL@0x67a09c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a09c | INDIRECT@0x67a0a4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a114 | MULTIEQUAL@0x67a09c, INDIRECT@0x67a16c, MULTIEQUAL@0x67a170 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a170 | MULTIEQUAL@0x679df4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x679df4 | INDIRECT@0x679dfc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x679f80 | MULTIEQUAL@0x679fac |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x679fac | INDIRECT@0x679fdc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67a014 | INDIRECT@0x67a028 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67a098 | MULTIEQUAL@0x67a09c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67a09c | INDIRECT@0x67a0a4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67a114 | MULTIEQUAL@0x67a09c, INDIRECT@0x67a16c, MULTIEQUAL@0x67a170 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67a170 | MULTIEQUAL@0x679df4, INT_SLESS@0x67a178 |
| this | (register, 0x40a8, 8) | 0x679fac | PTRSUB@0x679fd4, CALLIND@0x679fdc, PTRSUB@0x679fe0, PTRSUB@0x679fec, PTRSUB@0x679ff8, C... |
| this | (register, 0x40a8, 8) | 0x679f80 | PTRSUB@0x679f80, PTRSUB@0x679f88, MULTIEQUAL@0x679fac |
| local_70 | (unique, 0x1000058f, 4) | 0x67a2ac | MULTIEQUAL@0x67a2bc, MULTIEQUAL@0x67a2bc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x679df4 | INDIRECT@0x679dfc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x679f80 | MULTIEQUAL@0x679fac |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x679fac | INDIRECT@0x679fdc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a014 | INDIRECT@0x67a028 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a098 | MULTIEQUAL@0x67a09c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a09c | INDIRECT@0x67a0a4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a114 | MULTIEQUAL@0x67a09c, INDIRECT@0x67a16c, MULTIEQUAL@0x67a170 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a170 | MULTIEQUAL@0x679df4, MULTIEQUAL@0x67a17c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a17c | INDIRECT@0x67a198, MULTIEQUAL@0x67a1a0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a1a0 | INDIRECT@0x67a1a8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a1f8 | INDIRECT@0x67a20c, MULTIEQUAL@0x67a214 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a214 | INDIRECT@0x67a21c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a250 | INDIRECT@0x67a258 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a290 | INDIRECT@0x67a298 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a2bc | INDIRECT@0x67a2f0, MULTIEQUAL@0x67a2f8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67a2f8 | INDIRECT@0x67a300 |
| pCVar5 | (unique, 0x10000582, 8) | 0x67a2ac | INT_NOTEQUAL@0x67a2ac, CAST@0x67a2b8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x679df4 | INDIRECT@0x679dfc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x679f80 | MULTIEQUAL@0x679fac |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x679fac | INDIRECT@0x679fdc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67a014 | INDIRECT@0x67a028 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67a098 | MULTIEQUAL@0x67a09c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67a09c | INDIRECT@0x67a0a4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67a114 | MULTIEQUAL@0x67a09c, INDIRECT@0x67a16c, MULTIEQUAL@0x67a170 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67a170 | MULTIEQUAL@0x679df4 |

### SSA Def-Use Graph

Nodes: 409 | Edges: 1029

## Decompiler AST

Nodes: 2615 | Edges: 2614

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x679d9c | — |
| block_1 | BlockNode | B1 | 0x679dd4 | — |
| block_2 | BlockNode | B2 | 0x679df4 | — |
| block_3 | BlockNode | B3 | 0x679f90 | — |
| block_4 | BlockNode | B4 | 0x679f64 | — |
| block_5 | BlockNode | B5 | 0x679f44 | — |
| block_6 | BlockNode | B6 | 0x679f80 | — |
| block_7 | BlockNode | B7 | 0x679f20 | — |
| block_8 | BlockNode | B8 | 0x679f00 | — |
| block_9 | BlockNode | B9 | 0x679ee0 | — |
| block_10 | BlockNode | B10 | 0x679ec0 | — |
| block_11 | BlockNode | B11 | 0x679ea0 | — |
| block_12 | BlockNode | B12 | 0x679e80 | — |
| block_13 | BlockNode | B13 | 0x679e60 | — |
| block_14 | BlockNode | B14 | 0x679fac | — |
| block_15 | BlockNode | B15 | 0x679fec | — |
| block_16 | BlockNode | B16 | 0x67a004 | — |
| block_17 | BlockNode | B17 | 0x67a014 | — |
| block_18 | BlockNode | B18 | 0x67a058 | — |
| block_19 | BlockNode | B19 | 0x67a064 | — |
| block_20 | BlockNode | B20 | 0x67a098 | — |
| block_21 | BlockNode | B21 | 0x67a09c | — |
| block_22 | BlockNode | B22 | 0x67a0b4 | — |
| block_23 | BlockNode | B23 | 0x67a0c0 | — |
| block_24 | BlockNode | B24 | 0x67a114 | — |
| block_25 | BlockNode | B25 | 0x67a120 | — |
| block_26 | BlockNode | B26 | 0x67a12c | — |
| block_27 | BlockNode | B27 | 0x67a170 | — |
| block_28 | BlockNode | B28 | 0x67a17c | — |
| block_29 | BlockNode | B29 | 0x67a18c | — |
| block_30 | BlockNode | B30 | 0x67a1a0 | — |
| block_31 | BlockNode | B31 | 0x67a1b8 | — |
| block_32 | BlockNode | B32 | 0x67a1c0 | — |
| block_33 | BlockNode | B33 | 0x67a1dc | — |
| block_34 | BlockNode | B34 | 0x67a1f8 | — |
| block_35 | BlockNode | B35 | 0x67a200 | — |
| block_36 | BlockNode | B36 | 0x67a214 | — |
| block_37 | BlockNode | B37 | 0x67a274 | — |
| block_38 | BlockNode | B38 | 0x67a27c | — |
| block_39 | BlockNode | B39 | 0x67a290 | — |
| block_40 | BlockNode | B40 | 0x67a2a8 | — |
| block_41 | BlockNode | B41 | 0x67a22c | — |
| block_42 | BlockNode | B42 | 0x67a234 | — |
| block_43 | BlockNode | B43 | 0x67a23c | — |
| block_44 | BlockNode | B44 | 0x67a250 | — |
| block_45 | BlockNode | B45 | 0x67a268 | — |
| block_46 | BlockNode | B46 | 0x67a2ac | — |
| block_47 | BlockNode | B47 | 0x67a2b0 | — |
| block_48 | BlockNode | B48 | 0x67a2bc | — |
| block_49 | BlockNode | B49 | 0x67a2cc | — |
| block_50 | BlockNode | B50 | 0x67a2dc | — |
| block_51 | BlockNode | B51 | 0x67a2e4 | — |
| block_52 | BlockNode | B52 | 0x67a2f8 | — |
| block_53 | BlockNode | B53 | 0x67a30c | — |
| block_54 | BlockNode | B54 | 0x67a314 | — |
| block_55 | BlockNode | B55 | 0x67a338 | — |
| stmt_0 | StmtNode | assignment | 0x679dbc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x679dc4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x679dc4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x35, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x679dc4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x679dc4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x679dc4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x679dc4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x679dc4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x679dc4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x679dc4 | 9 |
| expr_19 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x679dc4 | 10 |
| expr_21 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x679dc4 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x679dc4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x679dc4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x679dc4 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x679dd0 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x679dd0 | 16 |
| expr_33 | ExprNode | None (ram, 0x67a17c, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x679de8 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x679df4 | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x679df4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x679df4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x679df4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x679df4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x679df4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x679df4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x679df4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x679df4 | 26 |
| expr_53 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (ram, 0xa76820, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x679df4 | 27 |
| expr_55 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (ram, 0xcbac40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x679df4 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x679df4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x679df4 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x679df4 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x679df4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_66 | StmtNode | call | 0x679dfc | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x679dfc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x679dfc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x679dfc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x679dfc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x679dfc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x679dfc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x679dfc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x679dfc | 41 |
| expr_83 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x679dfc | 42 |
| expr_85 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x679dfc | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x679dfc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x679dfc | 45 |
| expr_91 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x679dfc | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x679e00 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_96 | StmtNode | call | 0x679e08 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x679e08 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x679e08 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x69, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x679e08 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x69, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x679e08 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x679e08 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x69, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x679e08 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x69, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x679e08 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x679e08 | 56 |
| expr_113 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x69, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x679e08 | 57 |
| expr_115 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x679e08 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x69, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x679e08 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x69, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x679e08 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x69, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x679e08 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_124 | StmtNode | call | 0x679e14 | 62 |
| expr_125 | ExprNode | None (ram, 0x322000, 8), (stack, 0xffffffffffffff94, 4), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x679e14 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x679e14 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x679e14 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x679e14 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x679e14 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x679e14 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x679e14 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x679e14 | 70 |
| expr_141 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x6f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x679e14 | 71 |
| expr_143 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x6f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x679e14 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x679e14 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x6f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x679e14 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x6f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x679e14 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_152 | StmtNode | call | 0x679e1c | 76 |
| expr_153 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x679e1c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x73, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x679e1c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x679e1c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x73, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x679e1c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x679e1c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x679e1c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x679e1c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x679e1c | 84 |
| expr_169 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x73, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x679e1c | 85 |
| expr_171 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x73, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x679e1c | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x73, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x679e1c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x73, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x679e1c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x73, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x679e1c | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x679e24 | 90 |
| expr_181 | ExprNode | (unique, 0x100002f1, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x679e24 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f1, 8), (const, 0x584, 8) | — | — |
| stmt_184 | StmtNode | load | 0x679e28 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000066b, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x679e28 | 93 |
| expr_187 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x679e2c | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffeff, 8) | — | — |
| stmt_190 | StmtNode | store | 0x679e30 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000673, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x679e30 | 96 |
| expr_193 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x81, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x679e30 | 97 |
| expr_195 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x81, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x679e30 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x81, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x679e30 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x81, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x679e30 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x81, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x679e30 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x679e30 | 102 |
| expr_205 | ExprNode | (unique, 0x10000673, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x679e38 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_208 | StmtNode | load | 0x679e40 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x679e40 | 105 |
| expr_211 | ExprNode | (unique, 0x100002c9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x679e40 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x679e44 | 107 |
| expr_215 | ExprNode | (unique, 0x10000611, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x679e44 | 108 |
| expr_217 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000611, 8), (const, 0x24, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x679e44 | 109 |
| expr_219 | ExprNode | (unique, 0x10000621, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x679e44 | 110 |
| expr_221 | ExprNode | (unique, 0x10000629, 8) (unique, 0x10000621, 8), (const, 0x26, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x679e44 | 111 |
| expr_223 | ExprNode | (unique, 0x10000631, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x679e44 | 112 |
| expr_225 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000631, 8), (const, 0x27, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x679e44 | 113 |
| expr_227 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x679e44 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_230 | StmtNode | load | 0x679e44 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000619, 8) | — | — |
| stmt_232 | StmtNode | load | 0x679e44 | 116 |
| expr_233 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000629, 8) | — | — |
| stmt_234 | StmtNode | load | 0x679e44 | 117 |
| expr_235 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000639, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x679e5c | 118 |
| expr_237 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | call | 0x679e68 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x325500, 8), (const, 0xbe0, 8), (stack, 0xffffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x679e68 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x417, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x679e68 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x417, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x679e68 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x417, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x679e68 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x417, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x679e68 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x417, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x679e68 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x417, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x679e68 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x417, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x679e68 | 127 |
| expr_255 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x417, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x679e68 | 128 |
| expr_257 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x417, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x679e68 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x417, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x679e68 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x417, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x679e68 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x417, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x679e68 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x417, 4) | — | — |
| stmt_266 | StmtNode | call | 0x679e78 | 133 |
| expr_267 | ExprNode | None (ram, 0x3313a0, 8), (unique, 0x100006cb, 8), (stack, 0xffffffffffffff94,... | — | — |
| stmt_268 | StmtNode | assignment | 0x679e78 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x41e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x679e78 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x41e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x679e78 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x41e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x679e78 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x41e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x679e78 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x41e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x679e78 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x41e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x679e78 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x41e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x679e78 | 141 |
| expr_283 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x41e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x679e78 | 142 |
| expr_285 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x41e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x679e78 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x41e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x679e78 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x41e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x679e78 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x41e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x679e78 | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x41e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x679e78 | 147 |
| expr_295 | ExprNode | (unique, 0x100006cb, 8) (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x679e7c | 148 |
| expr_297 | ExprNode | None (ram, 0x679fac, 1) | — | — |
| stmt_298 | StmtNode | call | 0x679e88 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x325500, 8), (const, 0xc00, 8), (stack, 0xffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x679e88 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x409, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x679e88 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x409, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x679e88 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x409, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x679e88 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x409, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x679e88 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x409, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x679e88 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x409, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x679e88 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x409, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x679e88 | 157 |
| expr_315 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x409, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x679e88 | 158 |
| expr_317 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x409, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x679e88 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x409, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x679e88 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x409, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x679e88 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x409, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x679e88 | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x409, 4) | — | — |
| stmt_326 | StmtNode | call | 0x679e98 | 163 |
| expr_327 | ExprNode | None (ram, 0x329100, 8), (unique, 0x100006c3, 8), (stack, 0xffffffffffffff94,... | — | — |
| stmt_328 | StmtNode | assignment | 0x679e98 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x410, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x679e98 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x410, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x679e98 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x410, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x679e98 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x410, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x679e98 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x410, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x679e98 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x410, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x679e98 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x410, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x679e98 | 171 |
| expr_343 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x410, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x679e98 | 172 |
| expr_345 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x410, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x679e98 | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x410, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x679e98 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x410, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x679e98 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x410, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x679e98 | 176 |
| expr_353 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x410, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x679e98 | 177 |
| expr_355 | ExprNode | (unique, 0x100006c3, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x679e9c | 178 |
| expr_357 | ExprNode | None (ram, 0x679fac, 1) | — | — |
| stmt_358 | StmtNode | call | 0x679ea8 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x325500, 8), (const, 0xc60, 8), (stack, 0xffffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x679ea8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3f9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x679ea8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3f9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x679ea8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x3f9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x679ea8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3f9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x679ea8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3f9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x679ea8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3f9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x679ea8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3f9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x679ea8 | 187 |
| expr_375 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x3f9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x679ea8 | 188 |
| expr_377 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x3f9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x679ea8 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3f9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x679ea8 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3f9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x679ea8 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x3f9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x679ea8 | 192 |
| expr_385 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f9, 4) | — | — |
| stmt_386 | StmtNode | call | 0x679eb8 | 193 |
| expr_387 | ExprNode | None (ram, 0x31c800, 8), (unique, 0x100006bb, 8), (stack, 0xffffffffffffff94,... | — | — |
| stmt_388 | StmtNode | assignment | 0x679eb8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x679eb8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x679eb8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x679eb8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x679eb8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x679eb8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x679eb8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x679eb8 | 201 |
| expr_403 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x679eb8 | 202 |
| expr_405 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x679eb8 | 203 |
| expr_407 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x679eb8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x400, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x679eb8 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x679eb8 | 206 |
| expr_413 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x679eb8 | 207 |
| expr_415 | ExprNode | (unique, 0x100006bb, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x679ebc | 208 |
| expr_417 | ExprNode | None (ram, 0x679fac, 1) | — | — |
| stmt_418 | StmtNode | call | 0x679ec8 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x325500, 8), (const, 0xc68, 8), (stack, 0xffffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x679ec8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3eb, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x679ec8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3eb, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x679ec8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x3eb, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x679ec8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3eb, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x679ec8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3eb, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x679ec8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3eb, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x679ec8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3eb, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x679ec8 | 217 |
| expr_435 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x3eb, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x679ec8 | 218 |
| expr_437 | ExprNode | (ram, 0xcbac40, 8) (ram, 0xcbac40, 8), (const, 0x3eb, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x679ec8 | 219 |
| expr_439 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3eb, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x679ec8 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3eb, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x679ec8 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x679dbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 1 | 0x679dc4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 2 | 0x679dc4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x35, 4) | inferred |
| 3 | 0x679dc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x35, 4) | inferred |
| 4 | 0x679dc4 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x35, 4) | inferred |
| 5 | 0x679dc4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x35, 4) | inferred |
| 6 | 0x679dc4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x35, 4) | inferred |
| 7 | 0x679dc4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x35, 4) | inferred |
| 8 | 0x679dc4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x35, 4) | inferred |
| 9 | 0x679dc4 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x35, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x35, 4) | inferred |
| 10 | 0x679dc4 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x35, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x35, 4) | inferred |
| 11 | 0x679dc4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x35, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x35, 4) | inferred |
| 12 | 0x679dc4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x35, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x35, 4) | inferred |
| 13 | 0x679dc4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x35, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x35, 4) | inferred |
| 14 | 0x679dc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 15 | 0x679dd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 16 | 0x679dd0 | if ((unique, 0x2400, 1)) goto (ram, 0x67a17c, 1) |  | (ram, 0x67a17c, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x679de8 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x679df4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x679df4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 20 | 0x679df4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 21 | 0x679df4 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 22 | 0x679df4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 23 | 0x679df4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 24 | 0x679df4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 25 | 0x679df4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 26 | 0x679df4 | (ram, 0xa76820, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4) | inferred |
| 27 | 0x679df4 | (ram, 0xcbac40, 8) = phi((ram, 0xcbac40, 8), (ram, 0xcbac40, 8)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (ram, 0xcbac40, 8) | inferred |
| 28 | 0x679df4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 29 | 0x679df4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 30 | 0x679df4 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 31 | 0x679df4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 32 | 0x679df4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 33 | 0x679dfc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 34 | 0x679dfc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x679dfc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5f, 4) | inferred |
| 36 | 0x679dfc | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x5f, 4) | inferred |
| 37 | 0x679dfc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5f, 4) | inferred |
| 38 | 0x679dfc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5f, 4) | inferred |
| 39 | 0x679dfc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | inferred |
| 40 | 0x679dfc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x679dfc | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x5f, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x5f, 4) | inferred |
| 42 | 0x679dfc | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x5f, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x5f, 4) | inferred |
| 43 | 0x679dfc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5f, 4) | inferred |
| 44 | 0x679dfc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5f, 4) | inferred |
| 45 | 0x679dfc | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x5f, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x5f, 4) | inferred |
| 46 | 0x679dfc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 47 | 0x679e00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 48 | 0x679e08 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 49 | 0x679e08 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x69, 4) | inferred |
| 50 | 0x679e08 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x69, 4) | inferred |
| 51 | 0x679e08 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x69, 4) | inferred |
| 52 | 0x679e08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x69, 4) | inferred |
| 53 | 0x679e08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x69, 4) | inferred |
| 54 | 0x679e08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x69, 4) | inferred |
| 55 | 0x679e08 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x69, 4) | inferred |
| 56 | 0x679e08 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x69, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x69, 4) | inferred |
| 57 | 0x679e08 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x69, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x69, 4) | inferred |
| 58 | 0x679e08 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x69, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x69, 4) | inferred |
| 59 | 0x679e08 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x69, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x69, 4) | inferred |
| 60 | 0x679e08 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x69, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x69, 4) | inferred |
| 61 | 0x679e08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 62 | 0x679e14 | (ram, 0x322000, 8)((stack, 0xffffffffffffff94, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (stack, 0xffffffffffffff94, 4), (const, 0x8, 4) | inferred |
| 63 | 0x679e14 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6f, 4) | inferred |
| 64 | 0x679e14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6f, 4) | inferred |
| 65 | 0x679e14 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x6f, 4) | inferred |
| 66 | 0x679e14 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6f, 4) | inferred |
| 67 | 0x679e14 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6f, 4) | inferred |
| 68 | 0x679e14 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6f, 4) | inferred |
| 69 | 0x679e14 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4) | inferred |
| 70 | 0x679e14 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x6f, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x6f, 4) | inferred |
| 71 | 0x679e14 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x6f, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x6f, 4) | inferred |
| 72 | 0x679e14 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6f, 4) | inferred |
| 73 | 0x679e14 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6f, 4) | inferred |
| 74 | 0x679e14 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x6f, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x6f, 4) | inferred |
| 75 | 0x679e14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 76 | 0x679e1c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 77 | 0x679e1c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x73, 4) | inferred |
| 78 | 0x679e1c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | inferred |
| 79 | 0x679e1c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x73, 4) | inferred |
| 80 | 0x679e1c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | inferred |
| 81 | 0x679e1c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | inferred |
| 82 | 0x679e1c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | inferred |
| 83 | 0x679e1c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | inferred |
| 84 | 0x679e1c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x73, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x73, 4) | inferred |
| 85 | 0x679e1c | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x73, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x73, 4) | inferred |
| 86 | 0x679e1c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x73, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x73, 4) | inferred |
| 87 | 0x679e1c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x73, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x73, 4) | inferred |
| 88 | 0x679e1c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x73, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x73, 4) | inferred |
| 89 | 0x679e1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 90 | 0x679e24 | (unique, 0x100002f1, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 91 | 0x679e24 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f1, 8), (const, 0x584, 8) | inferred |
| 92 | 0x679e28 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000066b, 8) | exact |
| 93 | 0x679e28 | (unique, 0x1000066b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066b, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x679e2c | (register, 0x4048, 8) = int_and((register, 0x40b0, 8), (const, 0xfffffffffffffeff, 8)) | (register, 0x4048, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffeff, 8) | inferred |
| 95 | 0x679e30 | *((unique, 0x10000673, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000673, 8), (register, 0x4048, 8) | exact |
| 96 | 0x679e30 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x81, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x81, 4) | inferred |
| 97 | 0x679e30 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x81, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x81, 4) | inferred |
| 98 | 0x679e30 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x81, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x81, 4) | inferred |
| 99 | 0x679e30 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x81, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x81, 4) | inferred |
| 100 | 0x679e30 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x81, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x81, 4) | inferred |
| 101 | 0x679e30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 102 | 0x679e30 | (unique, 0x10000673, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000673, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x679e38 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff94, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 104 | 0x679e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x679e40 | (unique, 0x100002c9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100002c9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 106 | 0x679e40 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 107 | 0x679e44 | (unique, 0x10000611, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000611, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 108 | 0x679e44 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x24, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000611, 8), (const, 0x24, 8) | inferred |
| 109 | 0x679e44 | (unique, 0x10000621, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000621, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 110 | 0x679e44 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x26, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000621, 8), (const, 0x26, 8) | inferred |
| 111 | 0x679e44 | (unique, 0x10000631, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000631, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 112 | 0x679e44 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x27, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000631, 8), (const, 0x27, 8) | inferred |
| 113 | 0x679e44 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 114 | 0x679e44 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 115 | 0x679e44 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000619, 8) | exact |
| 116 | 0x679e44 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000629, 8) | exact |
| 117 | 0x679e44 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000639, 8) | exact |
| 118 | 0x679e5c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 119 | 0x679e68 | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0xbe0, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0xbe0, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 120 | 0x679e68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x417, 4) | inferred |
| 121 | 0x679e68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x417, 4) | inferred |
| 122 | 0x679e68 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x417, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x417, 4) | inferred |
| 123 | 0x679e68 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x417, 4) | inferred |
| 124 | 0x679e68 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x417, 4) | inferred |
| 125 | 0x679e68 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x417, 4) | inferred |
| 126 | 0x679e68 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x417, 4) | inferred |
| 127 | 0x679e68 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x417, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x417, 4) | inferred |
| 128 | 0x679e68 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x417, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x417, 4) | inferred |
| 129 | 0x679e68 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x417, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x417, 4) | inferred |
| 130 | 0x679e68 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x417, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x417, 4) | inferred |
| 131 | 0x679e68 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x417, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x417, 4) | inferred |
| 132 | 0x679e68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x417, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x417, 4) | inferred |
| 133 | 0x679e78 | (ram, 0x3313a0, 8)((unique, 0x100006cb, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x3313a0, 8), (unique, 0x100006cb, 8), (stack, 0xffffffffffff... | inferred |
| 134 | 0x679e78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x41e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x41e, 4) | inferred |
| 135 | 0x679e78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x41e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x41e, 4) | inferred |
| 136 | 0x679e78 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x41e, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x41e, 4) | inferred |
| 137 | 0x679e78 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x41e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x41e, 4) | inferred |
| 138 | 0x679e78 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x41e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x41e, 4) | inferred |
| 139 | 0x679e78 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x41e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x41e, 4) | inferred |
| 140 | 0x679e78 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x41e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x41e, 4) | inferred |
| 141 | 0x679e78 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x41e, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x41e, 4) | inferred |
| 142 | 0x679e78 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x41e, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x41e, 4) | inferred |
| 143 | 0x679e78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x41e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x41e, 4) | inferred |
| 144 | 0x679e78 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x41e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x41e, 4) | inferred |
| 145 | 0x679e78 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x41e, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x41e, 4) | inferred |
| 146 | 0x679e78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x41e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x41e, 4) | inferred |
| 147 | 0x679e78 | (unique, 0x100006cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006cb, 8) | (register, 0x4000, 8) | inferred |
| 148 | 0x679e7c | branch((ram, 0x679fac, 1)) |  | (ram, 0x679fac, 1) | inferred |
| 149 | 0x679e88 | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0xc00, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0xc00, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 150 | 0x679e88 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x409, 4) | inferred |
| 151 | 0x679e88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x409, 4) | inferred |
| 152 | 0x679e88 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x409, 4) | inferred |
| 153 | 0x679e88 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x409, 4) | inferred |
| 154 | 0x679e88 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x409, 4) | inferred |
| 155 | 0x679e88 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x409, 4) | inferred |
| 156 | 0x679e88 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x409, 4) | inferred |
| 157 | 0x679e88 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x409, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x409, 4) | inferred |
| 158 | 0x679e88 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x409, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x409, 4) | inferred |
| 159 | 0x679e88 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x409, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x409, 4) | inferred |
| 160 | 0x679e88 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x409, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x409, 4) | inferred |
| 161 | 0x679e88 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x409, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x409, 4) | inferred |
| 162 | 0x679e88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x409, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x409, 4) | inferred |
| 163 | 0x679e98 | (ram, 0x329100, 8)((unique, 0x100006c3, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x329100, 8), (unique, 0x100006c3, 8), (stack, 0xffffffffffff... | inferred |
| 164 | 0x679e98 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x410, 4) | inferred |
| 165 | 0x679e98 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x410, 4) | inferred |
| 166 | 0x679e98 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x410, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x410, 4) | inferred |
| 167 | 0x679e98 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x410, 4) | inferred |
| 168 | 0x679e98 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x410, 4) | inferred |
| 169 | 0x679e98 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x410, 4) | inferred |
| 170 | 0x679e98 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x410, 4) | inferred |
| 171 | 0x679e98 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x410, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x410, 4) | inferred |
| 172 | 0x679e98 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x410, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x410, 4) | inferred |
| 173 | 0x679e98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x410, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x410, 4) | inferred |
| 174 | 0x679e98 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x410, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x410, 4) | inferred |
| 175 | 0x679e98 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x410, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x410, 4) | inferred |
| 176 | 0x679e98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x410, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x410, 4) | inferred |
| 177 | 0x679e98 | (unique, 0x100006c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c3, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x679e9c | branch((ram, 0x679fac, 1)) |  | (ram, 0x679fac, 1) | inferred |
| 179 | 0x679ea8 | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0xc60, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0xc60, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 180 | 0x679ea8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3f9, 4) | inferred |
| 181 | 0x679ea8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3f9, 4) | inferred |
| 182 | 0x679ea8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3f9, 4) | inferred |
| 183 | 0x679ea8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3f9, 4) | inferred |
| 184 | 0x679ea8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3f9, 4) | inferred |
| 185 | 0x679ea8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3f9, 4) | inferred |
| 186 | 0x679ea8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3f9, 4) | inferred |
| 187 | 0x679ea8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3f9, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3f9, 4) | inferred |
| 188 | 0x679ea8 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3f9, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3f9, 4) | inferred |
| 189 | 0x679ea8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3f9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3f9, 4) | inferred |
| 190 | 0x679ea8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3f9, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3f9, 4) | inferred |
| 191 | 0x679ea8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3f9, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3f9, 4) | inferred |
| 192 | 0x679ea8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f9, 4) | inferred |
| 193 | 0x679eb8 | (ram, 0x31c800, 8)((unique, 0x100006bb, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x31c800, 8), (unique, 0x100006bb, 8), (stack, 0xffffffffffff... | inferred |
| 194 | 0x679eb8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x400, 4) | inferred |
| 195 | 0x679eb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x400, 4) | inferred |
| 196 | 0x679eb8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x400, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x400, 4) | inferred |
| 197 | 0x679eb8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x400, 4) | inferred |
| 198 | 0x679eb8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x400, 4) | inferred |
| 199 | 0x679eb8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x400, 4) | inferred |
| 200 | 0x679eb8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x400, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x400, 4) | inferred |
| 201 | 0x679eb8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x400, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x400, 4) | inferred |
| 202 | 0x679eb8 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x400, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x400, 4) | inferred |
| 203 | 0x679eb8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x400, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x400, 4) | inferred |
| 204 | 0x679eb8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x400, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x400, 4) | inferred |
| 205 | 0x679eb8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x400, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x400, 4) | inferred |
| 206 | 0x679eb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x400, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x400, 4) | inferred |
| 207 | 0x679eb8 | (unique, 0x100006bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006bb, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x679ebc | branch((ram, 0x679fac, 1)) |  | (ram, 0x679fac, 1) | inferred |
| 209 | 0x679ec8 | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0xc68, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0xc68, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 210 | 0x679ec8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3eb, 4) | inferred |
| 211 | 0x679ec8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3eb, 4) | inferred |
| 212 | 0x679ec8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3eb, 4) | inferred |
| 213 | 0x679ec8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3eb, 4) | inferred |
| 214 | 0x679ec8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3eb, 4) | inferred |
| 215 | 0x679ec8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3eb, 4) | inferred |
| 216 | 0x679ec8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3eb, 4) | inferred |
| 217 | 0x679ec8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3eb, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3eb, 4) | inferred |
| 218 | 0x679ec8 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3eb, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3eb, 4) | inferred |
| 219 | 0x679ec8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3eb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3eb, 4) | inferred |
| 220 | 0x679ec8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3eb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3eb, 4) | inferred |
| 221 | 0x679ec8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3eb, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3eb, 4) | inferred |
| 222 | 0x679ec8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3eb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3eb, 4) | inferred |
| 223 | 0x679ed8 | (ram, 0x31b6e0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x31b6e0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 224 | 0x679ed8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3f2, 4) | inferred |
| 225 | 0x679ed8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3f2, 4) | inferred |
| 226 | 0x679ed8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3f2, 4) | inferred |
| 227 | 0x679ed8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3f2, 4) | inferred |
| 228 | 0x679ed8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3f2, 4) | inferred |
| 229 | 0x679ed8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3f2, 4) | inferred |
| 230 | 0x679ed8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3f2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3f2, 4) | inferred |
| 231 | 0x679ed8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3f2, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3f2, 4) | inferred |
| 232 | 0x679ed8 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3f2, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3f2, 4) | inferred |
| 233 | 0x679ed8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3f2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3f2, 4) | inferred |
| 234 | 0x679ed8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3f2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3f2, 4) | inferred |
| 235 | 0x679ed8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3f2, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3f2, 4) | inferred |
| 236 | 0x679ed8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f2, 4) | inferred |
| 237 | 0x679edc | branch((ram, 0x679fac, 1)) |  | (ram, 0x679fac, 1) | inferred |
| 238 | 0x679ee8 | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0x9e0, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0x9e0, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 239 | 0x679ee8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3dd, 4) | inferred |
| 240 | 0x679ee8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4) | inferred |
| 241 | 0x679ee8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3dd, 4) | inferred |
| 242 | 0x679ee8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3dd, 4) | inferred |
| 243 | 0x679ee8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3dd, 4) | inferred |
| 244 | 0x679ee8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3dd, 4) | inferred |
| 245 | 0x679ee8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3dd, 4) | inferred |
| 246 | 0x679ee8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3dd, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3dd, 4) | inferred |
| 247 | 0x679ee8 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3dd, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3dd, 4) | inferred |
| 248 | 0x679ee8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3dd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3dd, 4) | inferred |
| 249 | 0x679ee8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3dd, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3dd, 4) | inferred |
| 250 | 0x679ee8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3dd, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3dd, 4) | inferred |
| 251 | 0x679ee8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3dd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3dd, 4) | inferred |
| 252 | 0x679ef8 | (ram, 0x329570, 8)((unique, 0x100006b3, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x329570, 8), (unique, 0x100006b3, 8), (stack, 0xffffffffffff... | inferred |
| 253 | 0x679ef8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3e4, 4) | inferred |
| 254 | 0x679ef8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3e4, 4) | inferred |
| 255 | 0x679ef8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3e4, 4) | inferred |
| 256 | 0x679ef8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3e4, 4) | inferred |
| 257 | 0x679ef8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3e4, 4) | inferred |
| 258 | 0x679ef8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3e4, 4) | inferred |
| 259 | 0x679ef8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3e4, 4) | inferred |
| 260 | 0x679ef8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3e4, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3e4, 4) | inferred |
| 261 | 0x679ef8 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3e4, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3e4, 4) | inferred |
| 262 | 0x679ef8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3e4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3e4, 4) | inferred |
| 263 | 0x679ef8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3e4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3e4, 4) | inferred |
| 264 | 0x679ef8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3e4, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3e4, 4) | inferred |
| 265 | 0x679ef8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3e4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3e4, 4) | inferred |
| 266 | 0x679ef8 | (unique, 0x100006b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b3, 8) | (register, 0x4000, 8) | inferred |
| 267 | 0x679efc | branch((ram, 0x679fac, 1)) |  | (ram, 0x679fac, 1) | inferred |
| 268 | 0x679f08 | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0x8b8, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0x8b8, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 269 | 0x679f08 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3cf, 4) | inferred |
| 270 | 0x679f08 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4) | inferred |
| 271 | 0x679f08 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3cf, 4) | inferred |
| 272 | 0x679f08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3cf, 4) | inferred |
| 273 | 0x679f08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3cf, 4) | inferred |
| 274 | 0x679f08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3cf, 4) | inferred |
| 275 | 0x679f08 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3cf, 4) | inferred |
| 276 | 0x679f08 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3cf, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3cf, 4) | inferred |
| 277 | 0x679f08 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3cf, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3cf, 4) | inferred |
| 278 | 0x679f08 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3cf, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3cf, 4) | inferred |
| 279 | 0x679f08 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3cf, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3cf, 4) | inferred |
| 280 | 0x679f08 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3cf, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3cf, 4) | inferred |
| 281 | 0x679f08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3cf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3cf, 4) | inferred |
| 282 | 0x679f18 | (ram, 0x31a050, 8)((unique, 0x100006ab, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x31a050, 8), (unique, 0x100006ab, 8), (stack, 0xffffffffffff... | inferred |
| 283 | 0x679f18 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3d6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3d6, 4) | inferred |
| 284 | 0x679f18 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3d6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3d6, 4) | inferred |
| 285 | 0x679f18 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3d6, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3d6, 4) | inferred |
| 286 | 0x679f18 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3d6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3d6, 4) | inferred |
| 287 | 0x679f18 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3d6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3d6, 4) | inferred |
| 288 | 0x679f18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3d6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3d6, 4) | inferred |
| 289 | 0x679f18 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3d6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3d6, 4) | inferred |
| 290 | 0x679f18 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3d6, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3d6, 4) | inferred |
| 291 | 0x679f18 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3d6, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3d6, 4) | inferred |
| 292 | 0x679f18 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3d6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3d6, 4) | inferred |
| 293 | 0x679f18 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3d6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3d6, 4) | inferred |
| 294 | 0x679f18 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3d6, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3d6, 4) | inferred |
| 295 | 0x679f18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3d6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3d6, 4) | inferred |
| 296 | 0x679f18 | (unique, 0x100006ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ab, 8) | (register, 0x4000, 8) | inferred |
| 297 | 0x679f1c | branch((ram, 0x679fac, 1)) |  | (ram, 0x679fac, 1) | inferred |
| 298 | 0x679f28 | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0xbc8, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0xbc8, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 299 | 0x679f28 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb3, 4) | inferred |
| 300 | 0x679f28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb3, 4) | inferred |
| 301 | 0x679f28 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xb3, 4) | inferred |
| 302 | 0x679f28 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | inferred |
| 303 | 0x679f28 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb3, 4) | inferred |
| 304 | 0x679f28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | inferred |
| 305 | 0x679f28 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | inferred |
| 306 | 0x679f28 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xb3, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xb3, 4) | inferred |
| 307 | 0x679f28 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0xb3, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0xb3, 4) | inferred |
| 308 | 0x679f28 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb3, 4) | inferred |
| 309 | 0x679f28 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb3, 4) | inferred |
| 310 | 0x679f28 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xb3, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xb3, 4) | inferred |
| 311 | 0x679f28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 312 | 0x679f3c | (ram, 0x31cdc0, 8)((unique, 0x100006a3, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31cdc0, 8), (unique, 0x100006a3, 8), (stack, 0xffffffffffff... | inferred |
| 313 | 0x679f3c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbb, 4) | inferred |
| 314 | 0x679f3c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbb, 4) | inferred |
| 315 | 0x679f3c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xbb, 4) | inferred |
| 316 | 0x679f3c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | inferred |
| 317 | 0x679f3c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbb, 4) | inferred |
| 318 | 0x679f3c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbb, 4) | inferred |
| 319 | 0x679f3c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbb, 4) | inferred |
| 320 | 0x679f3c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xbb, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xbb, 4) | inferred |
| 321 | 0x679f3c | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0xbb, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0xbb, 4) | inferred |
| 322 | 0x679f3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xbb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xbb, 4) | inferred |
| 323 | 0x679f3c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xbb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xbb, 4) | inferred |
| 324 | 0x679f3c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xbb, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xbb, 4) | inferred |
| 325 | 0x679f3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbb, 4) | inferred |
| 326 | 0x679f3c | (unique, 0x100006a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 327 | 0x679f40 | branch((ram, 0x679fac, 1)) |  | (ram, 0x679fac, 1) | inferred |
| 328 | 0x679f4c | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0xa18, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0xa18, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 329 | 0x679f4c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3c1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3c1, 4) | inferred |
| 330 | 0x679f4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3c1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3c1, 4) | inferred |
| 331 | 0x679f4c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3c1, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3c1, 4) | inferred |
| 332 | 0x679f4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3c1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3c1, 4) | inferred |
| 333 | 0x679f4c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3c1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3c1, 4) | inferred |
| 334 | 0x679f4c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3c1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3c1, 4) | inferred |
| 335 | 0x679f4c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3c1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3c1, 4) | inferred |
| 336 | 0x679f4c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3c1, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3c1, 4) | inferred |
| 337 | 0x679f4c | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3c1, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3c1, 4) | inferred |
| 338 | 0x679f4c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3c1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3c1, 4) | inferred |
| 339 | 0x679f4c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3c1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3c1, 4) | inferred |
| 340 | 0x679f4c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3c1, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3c1, 4) | inferred |
| 341 | 0x679f4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c1, 4) | inferred |
| 342 | 0x679f5c | (ram, 0x330b80, 8)((unique, 0x1000068b, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x330b80, 8), (unique, 0x1000068b, 8), (stack, 0xffffffffffff... | inferred |
| 343 | 0x679f5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3c8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3c8, 4) | inferred |
| 344 | 0x679f5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3c8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3c8, 4) | inferred |
| 345 | 0x679f5c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3c8, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3c8, 4) | inferred |
| 346 | 0x679f5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3c8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3c8, 4) | inferred |
| 347 | 0x679f5c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3c8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3c8, 4) | inferred |
| 348 | 0x679f5c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3c8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3c8, 4) | inferred |
| 349 | 0x679f5c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3c8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3c8, 4) | inferred |
| 350 | 0x679f5c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3c8, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3c8, 4) | inferred |
| 351 | 0x679f5c | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3c8, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3c8, 4) | inferred |
| 352 | 0x679f5c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3c8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3c8, 4) | inferred |
| 353 | 0x679f5c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3c8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3c8, 4) | inferred |
| 354 | 0x679f5c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3c8, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3c8, 4) | inferred |
| 355 | 0x679f5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c8, 4) | inferred |
| 356 | 0x679f5c | (unique, 0x1000068b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000068b, 8) | (register, 0x4000, 8) | inferred |
| 357 | 0x679f60 | branch((ram, 0x679f80, 1)) |  | (ram, 0x679f80, 1) | inferred |
| 358 | 0x679f6c | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0xa40, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0xa40, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 359 | 0x679f6c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3ab, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3ab, 4) | inferred |
| 360 | 0x679f6c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3ab, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3ab, 4) | inferred |
| 361 | 0x679f6c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3ab, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3ab, 4) | inferred |
| 362 | 0x679f6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3ab, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3ab, 4) | inferred |
| 363 | 0x679f6c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3ab, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3ab, 4) | inferred |
| 364 | 0x679f6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3ab, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3ab, 4) | inferred |
| 365 | 0x679f6c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3ab, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3ab, 4) | inferred |
| 366 | 0x679f6c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3ab, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3ab, 4) | inferred |
| 367 | 0x679f6c | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3ab, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3ab, 4) | inferred |
| 368 | 0x679f6c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3ab, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3ab, 4) | inferred |
| 369 | 0x679f6c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3ab, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3ab, 4) | inferred |
| 370 | 0x679f6c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3ab, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3ab, 4) | inferred |
| 371 | 0x679f6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3ab, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3ab, 4) | inferred |
| 372 | 0x679f7c | (ram, 0x32f510, 8)((unique, 0x10000683, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x32f510, 8), (unique, 0x10000683, 8), (stack, 0xffffffffffff... | inferred |
| 373 | 0x679f7c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3b2, 4) | inferred |
| 374 | 0x679f7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3b2, 4) | inferred |
| 375 | 0x679f7c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3b2, 4) | inferred |
| 376 | 0x679f7c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3b2, 4) | inferred |
| 377 | 0x679f7c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3b2, 4) | inferred |
| 378 | 0x679f7c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3b2, 4) | inferred |
| 379 | 0x679f7c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3b2, 4) | inferred |
| 380 | 0x679f7c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3b2, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3b2, 4) | inferred |
| 381 | 0x679f7c | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3b2, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3b2, 4) | inferred |
| 382 | 0x679f7c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3b2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3b2, 4) | inferred |
| 383 | 0x679f7c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3b2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3b2, 4) | inferred |
| 384 | 0x679f7c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3b2, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3b2, 4) | inferred |
| 385 | 0x679f7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3b2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3b2, 4) | inferred |
| 386 | 0x679f7c | (unique, 0x10000683, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000683, 8) | (register, 0x4000, 8) | inferred |
| 387 | 0x679f80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000693, 8) | exact |
| 388 | 0x679f80 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 389 | 0x679f80 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 390 | 0x679f80 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 391 | 0x679f80 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 392 | 0x679f80 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 393 | 0x679f80 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 394 | 0x679f80 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 395 | 0x679f80 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 396 | 0x679f80 | (ram, 0xa76820, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4) | inferred |
| 397 | 0x679f80 | (ram, 0xcbac40, 8) = phi((ram, 0xcbac40, 8), (ram, 0xcbac40, 8)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (ram, 0xcbac40, 8) | inferred |
| 398 | 0x679f80 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 399 | 0x679f80 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 400 | 0x679f80 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 401 | 0x679f80 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 402 | 0x679f80 | (unique, 0x10000311, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 403 | 0x679f80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000311, 8), (const, 0x800, 8) | inferred |
| 404 | 0x679f80 | (unique, 0x10000693, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000693, 8) | (unique, 0xbc00, 8) | inferred |
| 405 | 0x679f84 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 406 | 0x679f88 | *((unique, 0x1000069b, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000069b, 8), (unique, 0x59b00, 1) | exact |
| 407 | 0x679f88 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3ba, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3ba, 4) | inferred |
| 408 | 0x679f88 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3ba, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3ba, 4) | inferred |
| 409 | 0x679f88 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3ba, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3ba, 4) | inferred |
| 410 | 0x679f88 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3ba, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3ba, 4) | inferred |
| 411 | 0x679f88 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3ba, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3ba, 4) | inferred |
| 412 | 0x679f88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3ba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3ba, 4) | inferred |
| 413 | 0x679f88 | (unique, 0x10000329, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 414 | 0x679f88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000329, 8), (const, 0x800, 8) | inferred |
| 415 | 0x679f88 | (unique, 0x1000069b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000069b, 8) | (unique, 0xbc00, 8) | inferred |
| 416 | 0x679f8c | branch((ram, 0x679fac, 1)) |  | (ram, 0x679fac, 1) | inferred |
| 417 | 0x679f98 | (register, 0x4000, 8) = (ram, 0x325500, 8)((const, 0xc38, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x325500, 8), (const, 0xc38, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 418 | 0x679f98 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x39e, 4) | inferred |
| 419 | 0x679f98 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x39e, 4) | inferred |
| 420 | 0x679f98 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x39e, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x39e, 4) | inferred |
| 421 | 0x679f98 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x39e, 4) | inferred |
| 422 | 0x679f98 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x39e, 4) | inferred |
| 423 | 0x679f98 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x39e, 4) | inferred |
| 424 | 0x679f98 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x39e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x39e, 4) | inferred |
| 425 | 0x679f98 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x39e, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x39e, 4) | inferred |
| 426 | 0x679f98 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x39e, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x39e, 4) | inferred |
| 427 | 0x679f98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x39e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x39e, 4) | inferred |
| 428 | 0x679f98 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x39e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x39e, 4) | inferred |
| 429 | 0x679f98 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x39e, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x39e, 4) | inferred |
| 430 | 0x679f98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x39e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x39e, 4) | inferred |
| 431 | 0x679fa8 | (ram, 0x322230, 8)((unique, 0x1000067b, 8), (stack, 0xffffffffffffff94, 4), (const, 0x1, 1)) |  | (ram, 0x322230, 8), (unique, 0x1000067b, 8), (stack, 0xffffffffffff... | inferred |
| 432 | 0x679fa8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3a5, 4) | inferred |
| 433 | 0x679fa8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3a5, 4) | inferred |
| 434 | 0x679fa8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3a5, 4) | inferred |
| 435 | 0x679fa8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3a5, 4) | inferred |
| 436 | 0x679fa8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3a5, 4) | inferred |
| 437 | 0x679fa8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3a5, 4) | inferred |
| 438 | 0x679fa8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3a5, 4) | inferred |
| 439 | 0x679fa8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3a5, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3a5, 4) | inferred |
| 440 | 0x679fa8 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0x3a5, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0x3a5, 4) | inferred |
| 441 | 0x679fa8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3a5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3a5, 4) | inferred |
| 442 | 0x679fa8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3a5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3a5, 4) | inferred |
| 443 | 0x679fa8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3a5, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3a5, 4) | inferred |
| 444 | 0x679fa8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3a5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3a5, 4) | inferred |
| 445 | 0x679fa8 | (unique, 0x1000067b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000067b, 8) | (register, 0x4000, 8) | inferred |
| 446 | 0x679fac | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)... | inferred |
| 447 | 0x679fac | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 448 | 0x679fac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 449 | 0x679fac | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (st... | inferred |
| 450 | 0x679fac | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 451 | 0x679fac | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 452 | 0x679fac | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 453 | 0x679fac | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 454 | 0x679fac | (ram, 0xa76820, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0... | inferred |
| 455 | 0x679fac | (ram, 0xcbac40, 8) = phi((ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0xcbac40, 8), (ram, 0... | inferred |
| 456 | 0x679fac | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 457 | 0x679fac | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 458 | 0x679fac | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 459 | 0x679fac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 460 | 0x679fb0 | (register, 0x4060, 8) = int_right((register, 0x40b0, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 461 | 0x679fb8 | (unique, 0x10000341, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 462 | 0x679fb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000341, 8), (const, 0x584, 8) | inferred |
| 463 | 0x679fbc | (unique, 0x10000359, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 464 | 0x679fbc | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x584, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000359, 8), (const, 0x584, 8) | inferred |
| 465 | 0x679fbc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000369, 8), (const, 0x8, 8) | inferred |
| 466 | 0x679fc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100006d3, 8) | exact |
| 467 | 0x679fc0 | (unique, 0x100006d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d3, 8) | (unique, 0x23700, 8) | inferred |
| 468 | 0x679fc4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100006db, 8) | exact |
| 469 | 0x679fc4 | (unique, 0x100006db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006db, 8) | (unique, 0x23700, 8) | inferred |
| 470 | 0x679fc8 | (unique, 0x29400, 8) = int_left((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0x29400, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 471 | 0x679fc8 | (unique, 0x29800, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffe00, 8)) | (unique, 0x29800, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffe00, 8) | inferred |
| 472 | 0x679fc8 | (unique, 0x29900, 8) = int_or((unique, 0x10000273, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000273, 8), (unique, 0x29400, 8) | inferred |
| 473 | 0x679fc8 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 474 | 0x679fc8 | (unique, 0x10000273, 8) = int_and((register, 0x4050, 8), (const, 0xff, 8)) | (unique, 0x10000273, 8) | (register, 0x4050, 8), (const, 0xff, 8) | inferred |
| 475 | 0x679fc8 | (unique, 0x1000028f, 8) = int_and((register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x1000028f, 8) | (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 476 | 0x679fcc | *((unique, 0x100006e3, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100006e3, 8), (register, 0x4058, 8) | exact |
| 477 | 0x679fcc | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xe4, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xe4, 4) | inferred |
| 478 | 0x679fcc | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0xe4, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0xe4, 4) | inferred |
| 479 | 0x679fcc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe4, 4) | inferred |
| 480 | 0x679fcc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe4, 4) | inferred |
| 481 | 0x679fcc | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xe4, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xe4, 4) | inferred |
| 482 | 0x679fcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe4, 4) | inferred |
| 483 | 0x679fcc | (unique, 0x100006e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e3, 8) | (unique, 0x23700, 8) | inferred |
| 484 | 0x679fd0 | *((unique, 0x100006eb, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100006eb, 8), (register, 0x4050, 8) | exact |
| 485 | 0x679fd0 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xe6, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xe6, 4) | inferred |
| 486 | 0x679fd0 | (ram, 0xcbac40, 8) = indirect((ram, 0xcbac40, 8), (const, 0xe6, 4)) | (ram, 0xcbac40, 8) | (ram, 0xcbac40, 8), (const, 0xe6, 4) | inferred |
| 487 | 0x679fd0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe6, 4) | inferred |
| 488 | 0x679fd0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe6, 4) | inferred |
| 489 | 0x679fd0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xe6, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xe6, 4) | inferred |
| 490 | 0x679fd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 491 | 0x679fd0 | (unique, 0x100006eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006eb, 8) | (unique, 0x23700, 8) | inferred |
| 492 | 0x679fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000601, 8) | exact |
| 493 | 0x679fd4 | (unique, 0x10000381, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 494 | 0x679fd4 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 495 | 0x679fd4 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 496 | 0x679fd4 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 497 | 0x679fd4 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 498 | 0x679fd4 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x100005f9, 8), (const, 0x0, 8) | inferred |
| 499 | 0x679fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x679d9c\n0x679dd0"]
    BB1["Block 1\n0x679dd4\n0x679df0"]
    BB2["Block 2\n0x679df4\n0x679e5c"]
    BB3["Block 3\n0x679f90\n0x679fa8"]
    BB4["Block 4\n0x679f64\n0x679f7c"]
    BB5["Block 5\n0x679f44\n0x679f60"]
    BB6["Block 6\n0x679f80\n0x679f8c"]
    BB7["Block 7\n0x679f20\n0x679f40"]
    BB8["Block 8\n0x679f00\n0x679f1c"]
    BB9["Block 9\n0x679ee0\n0x679efc"]
    BB10["Block 10\n0x679ec0\n0x679edc"]
    BB11["Block 11\n0x679ea0\n0x679ebc"]
    BB12["Block 12\n0x679e80\n0x679e9c"]
    BB13["Block 13\n0x679e60\n0x679e7c"]
    BB14["Block 14\n0x679fac\n0x679fe8"]
    BB15["Block 15\n0x679fec\n0x67a000"]
    BB16["Block 16\n0x67a004\n0x67a010"]
    BB17["Block 17\n0x67a014\n0x67a054"]
    BB18["Block 18\n0x67a058\n0x67a060"]
    BB19["Block 19\n0x67a064\n0x67a094"]
    BB20["Block 20\n0x67a098\n0x67a098"]
    BB21["Block 21\n0x67a09c\n0x67a0b0"]
    BB22["Block 22\n0x67a0b4\n0x67a0bc"]
    BB23["Block 23\n0x67a0c0\n0x67a110"]
    BB24["Block 24\n0x67a114\n0x67a11c"]
    BB25["Block 25\n0x67a120\n0x67a128"]
    BB26["Block 26\n0x67a12c\n0x67a16c"]
    BB27["Block 27\n0x67a170\n0x67a178"]
    BB28["Block 28\n0x67a17c\n0x67a188"]
    BB29["Block 29\n0x67a18c\n0x67a19c"]
    BB30["Block 30\n0x67a1a0\n0x67a1b4"]
    BB31["Block 31\n0x67a1b8\n0x67a1bc"]
    BB32["Block 32\n0x67a1c0\n0x67a1d8"]
    BB33["Block 33\n0x67a1dc\n0x67a1f4"]
    BB34["Block 34\n0x67a1f8\n0x67a1fc"]
    BB35["Block 35\n0x67a200\n0x67a210"]
    BB36["Block 36\n0x67a214\n0x67a228"]
    BB37["Block 37\n0x67a274\n0x67a278"]
    BB38["Block 38\n0x67a27c\n0x67a28c"]
    BB39["Block 39\n0x67a290\n0x67a2a4"]
    BB40["Block 40\n0x67a2a8\n0x67a2ac"]
    BB41["Block 41\n0x67a22c\n0x67a230"]
    BB42["Block 42\n0x67a234\n0x67a238"]
    BB43["Block 43\n0x67a23c\n0x67a24c"]
    BB44["Block 44\n0x67a250\n0x67a264"]
    BB45["Block 45\n0x67a268\n0x67a26c"]
    BB46["Block 46\n0x67a2ac\n0x67a2ac"]
    BB47["Block 47\n0x67a2b0\n0x67a2b8"]
    BB48["Block 48\n0x67a2bc\n0x67a2c8"]
    BB49["Block 49\n0x67a2cc\n0x67a2d8"]
    BB50["Block 50\n0x67a2dc\n0x67a2e0"]
    BB51["Block 51\n0x67a2e4\n0x67a2f4"]
    BB52["Block 52\n0x67a2f8\n0x67a308"]
    BB53["Block 53\n0x67a30c\n0x67a310"]
    BB54["Block 54\n0x67a314\n0x67a334"]
    BB55["Block 55\n0x67a338\n0x67a358"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB2
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB48
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x679d9c | 0x679dd0 | 0 | 2 |
| 1 | 0x679dd4 | 0x679df0 | 1 | 1 |
| 2 | 0x679df4 | 0x679e5c | 2 | 10 |
| 3 | 0x679f90 | 0x679fa8 | 1 | 1 |
| 4 | 0x679f64 | 0x679f7c | 1 | 1 |
| 5 | 0x679f44 | 0x679f60 | 1 | 1 |
| 6 | 0x679f80 | 0x679f8c | 2 | 1 |
| 7 | 0x679f20 | 0x679f40 | 1 | 1 |
| 8 | 0x679f00 | 0x679f1c | 1 | 1 |
| 9 | 0x679ee0 | 0x679efc | 1 | 1 |
| 10 | 0x679ec0 | 0x679edc | 1 | 1 |
| 11 | 0x679ea0 | 0x679ebc | 1 | 1 |
| 12 | 0x679e80 | 0x679e9c | 1 | 1 |
| 13 | 0x679e60 | 0x679e7c | 1 | 1 |
| 14 | 0x679fac | 0x679fe8 | 9 | 2 |
| 15 | 0x679fec | 0x67a000 | 1 | 2 |
| 16 | 0x67a004 | 0x67a010 | 1 | 1 |
| 17 | 0x67a014 | 0x67a054 | 3 | 2 |
| 18 | 0x67a058 | 0x67a060 | 1 | 2 |
| 19 | 0x67a064 | 0x67a094 | 1 | 1 |
| 20 | 0x67a098 | 0x67a098 | 3 | 1 |
| 21 | 0x67a09c | 0x67a0b0 | 2 | 2 |
| 22 | 0x67a0b4 | 0x67a0bc | 1 | 2 |
| 23 | 0x67a0c0 | 0x67a110 | 1 | 1 |
| 24 | 0x67a114 | 0x67a11c | 3 | 2 |
| 25 | 0x67a120 | 0x67a128 | 1 | 2 |
| 26 | 0x67a12c | 0x67a16c | 1 | 1 |
| 27 | 0x67a170 | 0x67a178 | 2 | 2 |
| 28 | 0x67a17c | 0x67a188 | 2 | 2 |
| 29 | 0x67a18c | 0x67a19c | 1 | 1 |
| 30 | 0x67a1a0 | 0x67a1b4 | 2 | 2 |
| 31 | 0x67a1b8 | 0x67a1bc | 1 | 2 |
| 32 | 0x67a1c0 | 0x67a1d8 | 1 | 2 |
| 33 | 0x67a1dc | 0x67a1f4 | 1 | 1 |
| 34 | 0x67a1f8 | 0x67a1fc | 4 | 2 |
| 35 | 0x67a200 | 0x67a210 | 1 | 1 |
| 36 | 0x67a214 | 0x67a228 | 2 | 2 |
| 37 | 0x67a274 | 0x67a278 | 1 | 2 |
| 38 | 0x67a27c | 0x67a28c | 1 | 1 |
| 39 | 0x67a290 | 0x67a2a4 | 2 | 2 |
| 40 | 0x67a2a8 | 0x67a2ac | 1 | 1 |
| 41 | 0x67a22c | 0x67a230 | 1 | 2 |
| 42 | 0x67a234 | 0x67a238 | 1 | 2 |
| 43 | 0x67a23c | 0x67a24c | 1 | 1 |
| 44 | 0x67a250 | 0x67a264 | 2 | 2 |
| 45 | 0x67a268 | 0x67a26c | 1 | 1 |
| 46 | 0x67a2ac | 0x67a2ac | 2 | 2 |
| 47 | 0x67a2b0 | 0x67a2b8 | 1 | 1 |
| 48 | 0x67a2bc | 0x67a2c8 | 5 | 2 |
| 49 | 0x67a2cc | 0x67a2d8 | 1 | 1 |
| 50 | 0x67a2dc | 0x67a2e0 | 2 | 2 |
| 51 | 0x67a2e4 | 0x67a2f4 | 1 | 1 |
| 52 | 0x67a2f8 | 0x67a308 | 2 | 2 |
| 53 | 0x67a30c | 0x67a310 | 1 | 2 |
| 54 | 0x67a314 | 0x67a334 | 1 | 1 |
| 55 | 0x67a338 | 0x67a358 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x679d9c\n0x679dd3"]
    BB1["Block 1\n0x679dd4\n0x679df3"]
    BB2["Block 2\n0x679df4\n0x679e53"]
    BB3["Block 3\n0x679e54\n0x679e5b"]
    BB4["Block 4\n0x679e5c\n0x679e5f"]
    BB5["Block 5\n0x679e60\n0x679e7f"]
    BB6["Block 6\n0x679e80\n0x679e9f"]
    BB7["Block 7\n0x679ea0\n0x679ebf"]
    BB8["Block 8\n0x679ec0\n0x679edf"]
    BB9["Block 9\n0x679ee0\n0x679eff"]
    BB10["Block 10\n0x679f00\n0x679f1f"]
    BB11["Block 11\n0x679f20\n0x679f43"]
    BB12["Block 12\n0x679f44\n0x679f63"]
    BB13["Block 13\n0x679f64\n0x679f7f"]
    BB14["Block 14\n0x679f80\n0x679f8f"]
    BB15["Block 15\n0x679f90\n0x679fab"]
    BB16["Block 16\n0x679fac\n0x679feb"]
    BB17["Block 17\n0x679fec\n0x67a003"]
    BB18["Block 18\n0x67a004\n0x67a013"]
    BB19["Block 19\n0x67a014\n0x67a057"]
    BB20["Block 20\n0x67a058\n0x67a063"]
    BB21["Block 21\n0x67a064\n0x67a097"]
    BB22["Block 22\n0x67a098\n0x67a09b"]
    BB23["Block 23\n0x67a09c\n0x67a0b3"]
    BB24["Block 24\n0x67a0b4\n0x67a0bf"]
    BB25["Block 25\n0x67a0c0\n0x67a113"]
    BB26["Block 26\n0x67a114\n0x67a11f"]
    BB27["Block 27\n0x67a120\n0x67a12b"]
    BB28["Block 28\n0x67a12c\n0x67a16f"]
    BB29["Block 29\n0x67a170\n0x67a17b"]
    BB30["Block 30\n0x67a17c\n0x67a18b"]
    BB31["Block 31\n0x67a18c\n0x67a19f"]
    BB32["Block 32\n0x67a1a0\n0x67a1b7"]
    BB33["Block 33\n0x67a1b8\n0x67a1bf"]
    BB34["Block 34\n0x67a1c0\n0x67a1db"]
    BB35["Block 35\n0x67a1dc\n0x67a1f7"]
    BB36["Block 36\n0x67a1f8\n0x67a1ff"]
    BB37["Block 37\n0x67a200\n0x67a213"]
    BB38["Block 38\n0x67a214\n0x67a22b"]
    BB39["Block 39\n0x67a22c\n0x67a233"]
    BB40["Block 40\n0x67a234\n0x67a23b"]
    BB41["Block 41\n0x67a23c\n0x67a24f"]
    BB42["Block 42\n0x67a250\n0x67a267"]
    BB43["Block 43\n0x67a268\n0x67a26f"]
    BB44["Block 44\n0x67a270\n0x67a273"]
    BB45["Block 45\n0x67a274\n0x67a27b"]
    BB46["Block 46\n0x67a27c\n0x67a28f"]
    BB47["Block 47\n0x67a290\n0x67a2a7"]
    BB48["Block 48\n0x67a2a8\n0x67a2af"]
    BB49["Block 49\n0x67a2b0\n0x67a2bb"]
    BB50["Block 50\n0x67a2bc\n0x67a2cb"]
    BB51["Block 51\n0x67a2cc\n0x67a2db"]
    BB52["Block 52\n0x67a2dc\n0x67a2e3"]
    BB53["Block 53\n0x67a2e4\n0x67a2f7"]
    BB54["Block 54\n0x67a2f8\n0x67a30b"]
    BB55["Block 55\n0x67a30c\n0x67a313"]
    BB56["Block 56\n0x67a314\n0x67a337"]
    BB57["Block 57\n0x67a338\n0x67a35b"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB23
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB2
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB50
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x679d9c | 0x679dd3 | 14 |
| 1 | 0x679dd4 | 0x679df3 | 8 |
| 2 | 0x679df4 | 0x679e53 | 24 |
| 3 | 0x679e54 | 0x679e5b | 2 |
| 4 | 0x679e5c | 0x679e5f | 1 |
| 5 | 0x679e60 | 0x679e7f | 8 |
| 6 | 0x679e80 | 0x679e9f | 8 |
| 7 | 0x679ea0 | 0x679ebf | 8 |
| 8 | 0x679ec0 | 0x679edf | 8 |
| 9 | 0x679ee0 | 0x679eff | 8 |
| 10 | 0x679f00 | 0x679f1f | 8 |
| 11 | 0x679f20 | 0x679f43 | 9 |
| 12 | 0x679f44 | 0x679f63 | 8 |
| 13 | 0x679f64 | 0x679f7f | 7 |
| 14 | 0x679f80 | 0x679f8f | 4 |
| 15 | 0x679f90 | 0x679fab | 7 |
| 16 | 0x679fac | 0x679feb | 16 |
| 17 | 0x679fec | 0x67a003 | 6 |
| 18 | 0x67a004 | 0x67a013 | 4 |
| 19 | 0x67a014 | 0x67a057 | 17 |
| 20 | 0x67a058 | 0x67a063 | 3 |
| 21 | 0x67a064 | 0x67a097 | 13 |
| 22 | 0x67a098 | 0x67a09b | 1 |
| 23 | 0x67a09c | 0x67a0b3 | 6 |
| 24 | 0x67a0b4 | 0x67a0bf | 3 |
| 25 | 0x67a0c0 | 0x67a113 | 21 |
| 26 | 0x67a114 | 0x67a11f | 3 |
| 27 | 0x67a120 | 0x67a12b | 3 |
| 28 | 0x67a12c | 0x67a16f | 17 |
| 29 | 0x67a170 | 0x67a17b | 3 |
| 30 | 0x67a17c | 0x67a18b | 4 |
| 31 | 0x67a18c | 0x67a19f | 5 |
| 32 | 0x67a1a0 | 0x67a1b7 | 6 |
| 33 | 0x67a1b8 | 0x67a1bf | 2 |
| 34 | 0x67a1c0 | 0x67a1db | 7 |
| 35 | 0x67a1dc | 0x67a1f7 | 7 |
| 36 | 0x67a1f8 | 0x67a1ff | 2 |
| 37 | 0x67a200 | 0x67a213 | 5 |
| 38 | 0x67a214 | 0x67a22b | 6 |
| 39 | 0x67a22c | 0x67a233 | 2 |
| 40 | 0x67a234 | 0x67a23b | 2 |
| 41 | 0x67a23c | 0x67a24f | 5 |
| 42 | 0x67a250 | 0x67a267 | 6 |
| 43 | 0x67a268 | 0x67a26f | 2 |
| 44 | 0x67a270 | 0x67a273 | 1 |
| 45 | 0x67a274 | 0x67a27b | 2 |
| 46 | 0x67a27c | 0x67a28f | 5 |
| 47 | 0x67a290 | 0x67a2a7 | 6 |
| 48 | 0x67a2a8 | 0x67a2af | 2 |
| 49 | 0x67a2b0 | 0x67a2bb | 3 |
| 50 | 0x67a2bc | 0x67a2cb | 4 |
| 51 | 0x67a2cc | 0x67a2db | 4 |
| 52 | 0x67a2dc | 0x67a2e3 | 2 |
| 53 | 0x67a2e4 | 0x67a2f7 | 5 |
| 54 | 0x67a2f8 | 0x67a30b | 5 |
| 55 | 0x67a30c | 0x67a313 | 2 |
| 56 | 0x67a314 | 0x67a337 | 9 |
| 57 | 0x67a338 | 0x67a35b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 2 | 12 |
| 2 | 13 |
| 2 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 0 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 30 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 36 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 36 | 46 |
| 46 | 47 |
| 36 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 52 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 10 | 0..9 | 13, 12, 11, 10, 9, 8, 7, 5, 4, 3 | out_edges=10 |
| jump_table_candidate | 2 | 0x679e5c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| global_write | addr: (unique, 0x10000673, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x3313a0, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x329100, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x31c800, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x31b6e0, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x329570, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x31a050, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x31cdc0, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x330b80, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x32f510, 8) |
| global_write | addr: (unique, 0x1000069b, 8) |
| call_arg | callee: (ram, 0x325500, 8) |
| call_arg | callee: (ram, 0x322230, 8) |
| global_write | addr: (unique, 0x100006e3, 8) |
| global_write | addr: (unique, 0x100006eb, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadVehiclePool["LoadVehiclePool"]
    Load_caller["Load"]
    Load_caller --> LoadVehiclePool
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    RequestModel_callee["RequestModel"]
    LoadVehiclePool -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadVehiclePool -->|"call"| LoadAllRequestedModels_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CMonsterTruck_callee["CMonsterTruck"]
    LoadVehiclePool -->|"call"| CMonsterTruck_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CQuadBike_callee["CQuadBike"]
    LoadVehiclePool -->|"call"| CQuadBike_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CHeli_callee["CHeli"]
    LoadVehiclePool -->|"call"| CHeli_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CPlane_callee["CPlane"]
    LoadVehiclePool -->|"call"| CPlane_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CBoat_callee["CBoat"]
    LoadVehiclePool -->|"call"| CBoat_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CTrain_callee["CTrain"]
    LoadVehiclePool -->|"call"| CTrain_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    LoadVehiclePool -->|"call"| CAutomobile_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CBike_callee["CBike"]
    LoadVehiclePool -->|"call"| CBike_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CBmx_callee["CBmx"]
    LoadVehiclePool -->|"call"| CBmx_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CTrailer_callee["CTrailer"]
    LoadVehiclePool -->|"call"| CTrailer_callee
    None_callee[""]
    LoadVehiclePool --->|"indirect"| None_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    UpdateCarCount_callee["UpdateCarCount"]
    LoadVehiclePool -->|"call"| UpdateCarCount_callee
    Add_callee["Add"]
    LoadVehiclePool -->|"call"| Add_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    LoadVehiclePool -->|"call"| GetPed_callee
    FlushImmediately_callee["FlushImmediately"]
    LoadVehiclePool -->|"call"| FlushImmediately_callee
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    LoadVehiclePool -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
    ProcessPed_callee["ProcessPed"]
    LoadVehiclePool -->|"call"| ProcessPed_callee
    _CTaskSimpleCarSetPedInAsDriver_callee["~CTaskSimpleCarSetPedInAsDriver"]
    LoadVehiclePool -->|"call"| _CTaskSimpleCarSetPedInAsDriver_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    LoadVehiclePool -->|"call"| GetPed_callee
    ComputeTargetDoorToEnterAsPassenger_callee["ComputeTargetDoorToEnterAsPassenger"]
    LoadVehiclePool -->|"call"| ComputeTargetDoorToEnterAsPassenger_callee
    operator_new_callee["operator_new"]
    LoadVehiclePool -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsPassenger_callee["CTaskSimpleCarSetPedInAsPassenger"]
    LoadVehiclePool -->|"call"| CTaskSimpleCarSetPedInAsPassenger_callee
    None_callee[""]
    LoadVehiclePool --->|"indirect"| None_callee
    AddEntityToList_callee["AddEntityToList"]
    LoadVehiclePool -->|"call"| AddEntityToList_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    GetVehicle_callee["GetVehicle"]
    LoadVehiclePool -->|"call"| GetVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LoadVehiclePool -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LoadVehiclePool -->|"call"| FindPlayerVehicle_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    LoadVehiclePool -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    GetVehicle_callee["GetVehicle"]
    LoadVehiclePool -->|"call"| GetVehicle_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadVehiclePool -->|"call"| _LoadDataFromWorkBuffer_callee
    GetVehicle_callee["GetVehicle"]
    LoadVehiclePool -->|"call"| GetVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x679dc4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x679dfc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x679e08` | No | Yes | _LoadDataFromWorkBuffer |
| `RequestModel` | `CStreaming` | `0x322000` | `0x679e14` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x679e1c` | No | Yes | LoadAllRequestedModels |
| `operator_new` | `CVehicle` | `0x325500` | `0x679e68` | No | Yes | operator_new |
| `CMonsterTruck` | `CMonsterTruck` | `0x3313a0` | `0x679e78` | No | Yes | CMonsterTruck |
| `operator_new` | `CVehicle` | `0x325500` | `0x679e88` | No | Yes | operator_new |
| `CQuadBike` | `CQuadBike` | `0x329100` | `0x679e98` | No | Yes | CQuadBike |
| `operator_new` | `CVehicle` | `0x325500` | `0x679ea8` | No | Yes | operator_new |
| `CHeli` | `CHeli` | `0x31c800` | `0x679eb8` | No | Yes | CHeli |
| `operator_new` | `CVehicle` | `0x325500` | `0x679ec8` | No | Yes | operator_new |
| `CPlane` | `CPlane` | `0x31b6e0` | `0x679ed8` | No | Yes | CPlane |
| `operator_new` | `CVehicle` | `0x325500` | `0x679ee8` | No | Yes | operator_new |
| `CBoat` | `CBoat` | `0x329570` | `0x679ef8` | No | Yes | CBoat |
| `operator_new` | `CVehicle` | `0x325500` | `0x679f08` | No | Yes | operator_new |
| `CTrain` | `CTrain` | `0x31a050` | `0x679f18` | No | Yes | CTrain |
| `operator_new` | `CVehicle` | `0x325500` | `0x679f28` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x679f3c` | No | Yes | CAutomobile |
| `operator_new` | `CVehicle` | `0x325500` | `0x679f4c` | No | Yes | operator_new |
| `CBike` | `CBike` | `0x330b80` | `0x679f5c` | No | Yes | CBike |
| `operator_new` | `CVehicle` | `0x325500` | `0x679f6c` | No | Yes | operator_new |
| `CBmx` | `CBmx` | `0x32f510` | `0x679f7c` | No | Yes | CBmx |
| `operator_new` | `CVehicle` | `0x325500` | `0x679f98` | No | Yes | operator_new |
| `CTrailer` | `CTrailer` | `0x322230` | `0x679fa8` | No | Yes | CTrailer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x679fdc` | Yes | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x679ff4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a010` | No | Yes | _LoadDataFromWorkBuffer |
| `UpdateCarCount` | `CCarCtrl` | `0x31e240` | `0x67a028` | No | Yes | UpdateCarCount |
| `Add` | `CWorld` | `0x32b1e0` | `0x67a030` | No | Yes | Add |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a048` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67a058` | No | Yes | GetPed |
| `FlushImmediately` | `CPedIntelligence` | `0x3309a0` | `0x67a06c` | No | Yes | FlushImmediately |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x67a07c` | No | Yes | CTaskSimpleCarSetPedInAsDriver |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x3232a0` | `0x67a08c` | No | Yes | ProcessPed |
| `~CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31b070` | `0x67a094` | No | Yes | ~CTaskSimpleCarSetPedInAsDriver |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a0a4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67a0b4` | No | Yes | GetPed |
| `ComputeTargetDoorToEnterAsPassenger` | `CCarEnterExit` | `0x32fc30` | `0x67a0d8` | No | Yes | ComputeTargetDoorToEnterAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x67a0e4` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` | `0x67a0f8` | No | Yes | CTaskSimpleCarSetPedInAsPassenger |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67a110` | Yes | No |  |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x67a16c` | No | Yes | AddEntityToList |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a198` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a1a8` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x67a1b8` | No | Yes | GetVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x67a1d4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x67a1e4` | No | Yes | FindPlayerVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a20c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a21c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a248` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a258` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67a268` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a288` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a298` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x67a2a8` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a2f0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a300` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x67a30c` | No | Yes | GetVehicle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c058` | — | — | INDIRECTION | No | Yes |
| `0x8df378` | — | — | DATA | No | Yes |
| `0x67bd5c` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

