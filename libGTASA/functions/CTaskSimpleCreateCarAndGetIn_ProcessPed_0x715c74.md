# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCreateCarAndGetIn::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715c74` |
| **Signature** | `bool ProcessPed(CTaskSimpleCreateCarAndGetIn * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCreateCarAndGetIn` |
| **Class** | `CTaskSimpleCreateCarAndGetIn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x715c74` .. `0x715f7b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5978
DWARF DIE: f2fc29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCreateCarAndGetIn * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715c74
 * Qualified namespace: CTaskSimpleCreateCarAndGetIn
 * Class / struct (namespace): CTaskSimpleCreateCarAndGetIn
 * Signature: bool ProcessPed(CTaskSimpleCreateCarAndGetIn * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * CALLEE: FindNodeCoorsForScript @ 0x3269d0 | CPathFind
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: CreateCarForScript @ 0x31b870 | CCarCtrl
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ProcessPed @ 0x711198 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: CleanUpThisVehicle @ 0x322640 | CTheScripts
 * CALLEE: RemoveEntityFromList @ 0x32e990 | CMissionCleanup
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: IsPositionClearForPed @ 0x330450 | CPedPlacement
 * TYPE: CPed * | CPed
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
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 * TYPE: bool[4] | bool[4
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: int | int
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5978
   DWARF DIE: f2fc29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCreateCarAndGetIn * this, CPed * pPed) */

bool __thiscall
CTaskSimpleCreateCarAndGetIn::ProcessPed(CTaskSimpleCreateCarAndGetIn *this,CPed *pPed)

{
  CSimpleTransform *posn;
  CSimpleTransform *vPos;
  uint32 uVar1;
  uint8 uVar2;
  int iVar3;
  uint32 uVar4;
  bool bVar5;
  CNodeAddress Node;
  CVehicle *pCVar6;
  CMatrix *pCVar7;
  CVector CVar8;
  CTaskSimpleCarSetPedInAsDriver local_a8;
  CTaskSimpleStandStill CStack_70;
  bool local_44 [4];
  
                    /* Unresolved local var: bool bSuccess@[???]
                       Unresolved local var: CVector vPos@[???]
                       Unresolved local var: float fNominalCarRadius@[???]
                       Unresolved local var: CTaskSimpleStandStill standStill@[???]
                       Unresolved local var: CNodeAddress ResultNode@[???] */
  Node = CPathFind::FindNodeClosestToCoors
                   (&ThePaths,(CVector)(this->m_vPedPos).super_RwV3d,'\0',999999.9,true,true,false,
                    false,false);
  CVar8 = CPathFind::FindNodeCoorsForScript(&ThePaths,Node,local_44);
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (local_44[0] == false) {
    if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
      (this->m_timer).m_iStartTime = uVar4;
      (this->m_timer).m_iDuration = 2000;
      uVar2 = (this->m_timer).m_bIsStopped;
      uVar4 = CTimer::m_snTimeInMilliseconds;
    }
    else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      uVar2 = (this->m_timer).m_bIsStopped;
    }
    CTimer::m_snTimeInMilliseconds = uVar4;
    if (uVar2 == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar4;
      uVar1 = uVar4;
    }
    return (this->m_timer).m_iDuration + uVar1 <= uVar4;
  }
  pCVar6 = this->m_pVehicle;
  (this->m_timer).m_bIsActive = '\0';
  (this->m_vPos).super_RwV3d.x = CVar8.super_RwV3d.x;
  (this->m_vPos).super_RwV3d.y = CVar8.super_RwV3d.y;
  (this->m_vPos).super_RwV3d.z = CVar8.super_RwV3d.z;
  if (pCVar6 == (CVehicle *)0x0) {
    bVar5 = CCamera::IsSphereVisible(&TheCamera,&this->m_vPos,3.0);
    if (!bVar5) {
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      vPos = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      posn = vPos;
      if (pCVar7 != (CMatrix *)0x0) {
        posn = (CSimpleTransform *)&pCVar7->tx;
      }
      bVar5 = CCamera::IsSphereVisible
                        (&TheCamera,&posn->m_translate,
                         (CModelInfo::ms_modelInfoPtrs
                          [(pPed->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                         super_CBoundingBox).m_sphereBound.m_fRadius);
      if (!bVar5) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar7 != (CMatrix *)0x0) {
          vPos = (CSimpleTransform *)&pCVar7->tx;
        }
        bVar5 = CPedPlacement::IsPositionClearForPed
                          (&vPos->m_translate,3.0,-1,(CEntity **)0x0,'\x01','\x01','\x01');
        if (!bVar5) {
          return true;
        }
        goto LAB_00715cf8;
      }
    }
    return true;
  }
LAB_00715cf8:
  CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_70,0,false,false,8.0);
  CTaskSimpleStandStill::ProcessPed(&CStack_70,pPed);
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  iVar3 = this->m_iDesiredCarModel;
  if (CStreaming::ms_aInfoForModel[iVar3].m_status == '\x01') {
    pCVar6 = this->m_pVehicle;
    if (pCVar6 == (CVehicle *)0x0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: CTaskSimpleCarSetPedInAsDriver taskCarSetIn@[???] */
      pCVar6 = CCarCtrl::CreateCarForScript(iVar3,(CVector)(this->m_vPos).super_RwV3d,'\x01');
                    /* Begin: inline void
                       CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this,
                       CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility) */
      this->m_pVehicle = pCVar6;
      CTaskSimple::CTaskSimple(&local_a8.super_CTaskSimple);
      local_a8.m_bIsFinished = false;
      local_a8.m_pAnim = (CAnimBlendAssociation *)0x0;
      local_a8.m_nNumGettingInToClear = '\0';
      local_a8.m_bWarpingInToCar = false;
      local_a8.m_nDoorFlagsToClear = '\0';
      local_a8.m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
      local_a8.super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarSetPedInAsDriver_00937178;
      local_a8.m_pTargetVehicle = pCVar6;
      if (pCVar6 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar6,(CEntity **)&local_a8.m_pTargetVehicle);
      }
      local_a8.m_bWarpingInToCar = true;
      CTaskSimpleCarSetPedInAsDriver::ProcessPed(&local_a8,pPed);
                    /* Begin: inline void
                       ~CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this) */
      local_a8.super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarSetPedInAsDriver_00937178;
      if (local_a8.m_pTargetVehicle != (CVehicle *)0x0) {
        CEntity::CleanUpOldReference
                  ((CEntity *)local_a8.m_pTargetVehicle,(CEntity **)&local_a8.m_pTargetVehicle);
      }
      CTask::~CTask((CTask *)&local_a8);
      pCVar6 = this->m_pVehicle;
    }
    if (((ulong)(pCVar6->super_CPhysical).super_CEntity.m_nFlags & 0x40004) == 0) {
                    /* Begin: lexical_block_12
                       Unresolved local var: int VehicleID@[???] */
      CTheScripts::CleanUpThisVehicle(pCVar6);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      bVar5 = true;
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
      iVar3 = (int)((long)this->m_pVehicle - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
      CMissionCleanup::RemoveEntityFromList
                (&CTheScripts::MissionCleanUp,
                 (uint)CPools::ms_pVehiclePool->m_aFlags[iVar3 * -0x513fd6bb] | iVar3 * -0x3fd6bb00,
                 '\x01');
      this->m_pVehicle = (CVehicle *)0x0;
    }
    else {
      bVar5 = false;
    }
  }
  else {
    CStreaming::RequestModel(iVar3,0xc);
    bVar5 = false;
  }
  CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_70);
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715c94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x715c98` | **LOAD** | `(unique, 0x10000119, 12)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 2 | `0x715c98` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x715cc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x10000153, 8), (unique, 0x10000586, 12)...` | Direct function call |
| 4 | `0x715cc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x715cc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x715cc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x715cc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x715cc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x715cc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x715cc8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x715cc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x715cc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x715cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x715cc8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x715cc8` | **CAST** | `(unique, 0x10000586, 12)` | `(unique, 0x10000119, 12)` | Type cast without changing bit representation |
| 16 | `0x715cd0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x715cd8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3269d0, 8), (unique, 0x1000015b, 8), (register, 0x4000, 4), (...` | Direct function call |
| 18 | `0x715cd8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x715cd8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x715cd8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x715cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x715cd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x715cd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x715cd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x715cd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x715cd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x715cd8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x715cd8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x715cd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x715cd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x715cd8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x715cd8` | **COPY** | `(unique, 0x10000516, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 33 | `0x715ce0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x715ce0` | **CBRANCH** | `` | `(ram, 0x715de8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x715ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x715ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x715ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x715ce8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x715ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x715ce8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x715ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x715cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x715cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x715cec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x715cec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x715cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x715cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x715cec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x715cec` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x715cec` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x715cec` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x715cec` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x715cec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000039d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x715cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 55 | `0x715cf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x715cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x715cf0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x715cf0` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x715cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x715cf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x715cf4` | **CBRANCH** | `` | `(ram, 0x715e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x715cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x715cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x715cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x715cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x715cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x715cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x715cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x715cf8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x715cf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x715cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x715d0c` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 73 | `0x715d0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x715d0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x715d0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x715d0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x715d0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x715d0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x715d0c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x715d0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x715d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x715d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x715d18` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x715d18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x715d18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x715d18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x715d18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x715d18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x715d18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x715d18` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x715d18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x715d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x715d20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x715d20` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x715d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x715d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x715d30` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x715d30` | **PTRADD** | `(unique, 0x10000373, 8)` | `(unique, 0x10000143, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x715d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000373, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x715d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 101 | `0x715d38` | **CBRANCH** | `` | `(ram, 0x715e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x715d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x715d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x715d40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x715d40` | **CBRANCH** | `` | `(ram, 0x715dd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x715d44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x715d48` | **LOAD** | `(unique, 0x10000125, 12)` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8)` | Load value from memory address |
| 108 | `0x715d48` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x715d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b870, 8), (unique, 0x4cd00, 4), (unique, 0x100005b2, 12), (...` | Direct function call |
| 110 | `0x715d54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x715d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x715d54` | **CAST** | `(unique, 0x100005b2, 12)` | `(unique, 0x10000125, 12)` | Type cast without changing bit representation |
| 113 | `0x715d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x715d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 115 | `0x715d60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x715d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x715d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x715d68` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100005be, 8)` | Direct function call |
| 119 | `0x715d68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x715d68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x715d68` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x715d74` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x715d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x715d78` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x715d7c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x715d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x937178, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x715d88` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x715d8c` | **PIECE** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 129 | `0x715d8c` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x715d8c` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x715d90` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x715d94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x715d94` | **CBRANCH** | `` | `(ram, 0x715da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x715d94` | **COPY** | `(unique, 0x10000556, 8)` | `(unique, 0x100005c6, 8)` | Direct copy/assignment of a value |
| 135 | `0x715d94` | **COPY** | `(unique, 0x10000566, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 136 | `0x715d94` | **CAST** | `(unique, 0x100005c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x715da0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100005ce, 8), (unique, 0x100005d6, 8)` | Direct function call |
| 138 | `0x715da0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000556, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x715da0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x715da0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x715da0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000566, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x715da0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x715da0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x715da0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x715da0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x715da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x715da0` | **CAST** | `(unique, 0x100005ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 148 | `0x715da0` | **CAST** | `(unique, 0x100005d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x715da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000556, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x715da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x715da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x715da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000566, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x715da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x715da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x715da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x715da4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x715da4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x715da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x715dac` | **SUBPIECE** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x715dac` | **PIECE** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 161 | `0x715dac` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x715db0` | **CALL** | `` | `(ram, 0x711198, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 163 | `0x715db0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x715db0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x715db0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x715db0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x715db0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x715db0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x715db0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x715db0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x715db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x715dbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x715dbc` | **CBRANCH** | `` | `(ram, 0x715dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x715dbc` | **COPY** | `(unique, 0x1000054e, 8)` | `(unique, 0x100005de, 8)` | Direct copy/assignment of a value |
| 175 | `0x715dbc` | **CAST** | `(unique, 0x100005de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 176 | `0x715dc4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100005e6, 8), (unique, 0x100005ee, 8)` | Direct function call |
| 177 | `0x715dc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000546, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x715dc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x715dc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x715dc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x715dc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x715dc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x715dc4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x715dc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x715dc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x715dc4` | **COPY** | `(unique, 0x10000546, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 187 | `0x715dc4` | **CAST** | `(unique, 0x100005e6, 8)` | `(stack, 0xffffffffffffff78, 8)` | Type cast without changing bit representation |
| 188 | `0x715dc4` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x715dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x1000054e, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x715dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x715dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x715dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x715dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x715dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x715dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x715dc8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x715dc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x715dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x715dcc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100005f6, 8)` | Direct function call |
| 200 | `0x715dcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x715dcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x715dcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x715dcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x715dcc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x715dcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x715dcc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x715dcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x715dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x715dcc` | **CAST** | `(unique, 0x100005f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 210 | `0x715dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x715dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x715dd4` | **LOAD** | `(unique, 0x1000050e, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x715dd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x715dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x715dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x715dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x715dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x715dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x715dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x715dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x715dd4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x715dd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x715dd4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x715dd4` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x715dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x715dd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100005fe, 8), (const, 0x40004, 8)` | Bitwise AND |
| 227 | `0x715dd8` | **CAST** | `(unique, 0x100005fe, 8)` | `(unique, 0x1000050e, 8)` | Type cast without changing bit representation |
| 228 | `0x715ddc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer equality comparison (==) |
| 229 | `0x715ddc` | **CBRANCH** | `` | `(ram, 0x715ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 230 | `0x715de0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x715de4` | **BRANCH** | `` | `(ram, 0x715f20, 1)` | Unconditional jump to target address |
| 232 | `0x715de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x715de8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x715de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x715dec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 236 | `0x715dec` | **CBRANCH** | `` | `(ram, 0x715e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 237 | `0x715df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x715df0` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x715df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x715df4` | **COPY** | `(unique, 0x1000057e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 241 | `0x715e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 242 | `0x715e04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000500, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x715e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000582, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x715e04` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x715e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x715e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x10000508, 4)` | Store value to memory address |
| 247 | `0x715e0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x715e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x715e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x715e0c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x715e10` | **BRANCH** | `` | `(ram, 0x715eb4, 1)` | Unconditional jump to target address |
| 252 | `0x715e10` | **COPY** | `(unique, 0x1000053a, 4)` | `(unique, 0x10000508, 4)` | Direct copy/assignment of a value |
| 253 | `0x715e10` | **COPY** | `(unique, 0x10000572, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 254 | `0x715e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x715e24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000173, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 256 | `0x715e24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x715e24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x715e24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x715e24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x715e24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x715e24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x715e24` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x715e24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x715e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x715e24` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x715e28` | **CBRANCH** | `` | `(ram, 0x715e68, 1), (unique, 0x1000013e, 1)` | Conditional branch based on boolean condition |
| 267 | `0x715e28` | **BOOL_NEGATE** | `(unique, 0x1000013e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 268 | `0x715e30` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 269 | `0x715e30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 270 | `0x715e30` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x715e30` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x715e30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003fd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x715e3c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x715e3c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x715e3c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x715e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x715e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 278 | `0x715e40` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x715e40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x715e44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x715e44` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x715e44` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x715e44` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x715e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x715e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x715e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x715e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x715e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x715e54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x715e54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000052a, 8), (unique, 0x10000532, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x715e54` | **COPY** | `(unique, 0x1000052a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 292 | `0x715e54` | **COPY** | `(unique, 0x10000532, 8)` | `(unique, 0x10000592, 8)` | Direct copy/assignment of a value |
| 293 | `0x715e54` | **CAST** | `(unique, 0x10000592, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 294 | `0x715e58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x715e58` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x715e58` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x10000435, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x715e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x715e60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000017b, 8), (unique, 0x1000059a, 8),...` | Direct function call |
| 299 | `0x715e60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x715e60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x715e60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x715e60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x715e60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x715e60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x715e60` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x715e60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x715e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x715e60` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x715e60` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x715e64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 311 | `0x715e64` | **CBRANCH** | `` | `(ram, 0x715f44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x715e68` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x715e68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x715e74` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0xc, 4)` | Direct function call |
| 315 | `0x715e74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x715e74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x715e74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x715e74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x715e74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x715e74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x715e74` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x715e74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x715e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x715e78` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x715e7c` | **BRANCH** | `` | `(ram, 0x715f20, 1)` | Unconditional jump to target address |
| 326 | `0x715e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 327 | `0x715e94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x715e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x715e94` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x715e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x715e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8), (unique, 0x10000516, 4)` | Store value to memory address |
| 332 | `0x715e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 333 | `0x715e98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x715e98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x715e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x715e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x715e98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x715e98` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x715e98` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x715e98` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x715e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x715e9c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x715e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000303, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x715ea0` | **INT_EQUAL** | `(unique, 0x100004ff, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 345 | `0x715ea0` | **CBRANCH** | `` | `(ram, 0x715df8, 1), (unique, 0x100004ff, 1)` | Conditional branch based on boolean condition |
| 346 | `0x715ea0` | **MULTIEQUAL** | `(unique, 0x10000500, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x715ea0` | **MULTIEQUAL** | `(unique, 0x10000508, 4)` | `(unique, 0x1000057a, 4), (unique, 0x1000057e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x715ea0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x715ea0` | **COPY** | `(unique, 0x1000057a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 350 | `0x715ea0` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0x10000508, 4)` | Direct copy/assignment of a value |
| 351 | `0x715ea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 352 | `0x715ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x715ea8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x715eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x715eb4` | **MULTIEQUAL** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000053a, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x715eb4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10000500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x715eb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000572, 4), (unique, 0x10000582, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x715eb4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x715eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x715eb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000ed, 4)` | Integer addition |
| 361 | `0x715ec0` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000508, 4)` | Unsigned integer less-than-or-equal (<=) |
| 362 | `0x715ecc` | **CALL** | `` | `(ram, 0x322640, 8), (register, 0x4040, 8)` | Direct function call |
| 363 | `0x715ecc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x715ecc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x715ecc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x715ecc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x715ecc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x715ecc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x715ecc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x715ecc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x715ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x715ed8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x715ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x715ee8` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 375 | `0x715eec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 376 | `0x715eec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 377 | `0x715eec` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x715eec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x715ef0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000606, 8), (unique, 0x1000060e, 8)` | Integer subtraction |
| 380 | `0x715ef0` | **CAST** | `(unique, 0x10000606, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 381 | `0x715ef0` | **CAST** | `(unique, 0x1000060e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 382 | `0x715f00` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 383 | `0x715f08` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100000fd, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 384 | `0x715f0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 385 | `0x715f0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x715f0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 387 | `0x715f0c` | **SUBPIECE** | `(unique, 0x100000fd, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x715f14` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000010d, 4)` | Bitwise OR |
| 389 | `0x715f14` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 390 | `0x715f14` | **INT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x100000fd, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 391 | `0x715f18` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x10000163, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 392 | `0x715f18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x715f18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x715f18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x715f18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x715f18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x715f18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x715f18` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x715f18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x715f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x715f18` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x715f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 403 | `0x715f1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x715f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x715f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x715f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x715f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x715f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x715f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x715f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x715f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x715f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x715f20` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x715f20` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x715f20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x715f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x715f24` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 418 | `0x715f24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x715f24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x715f24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x715f24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x715f24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x715f24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x715f24` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x715f24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x715f24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x715f28` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 428 | `0x715f28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 429 | `0x715f40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 430 | `0x715f40` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5200, 1)` | Direct copy/assignment of a value |
| 431 | `0x715f40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 432 | `0x715f40` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 433 | `0x715f40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 434 | `0x715f40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 435 | `0x715f40` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 436 | `0x715f40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 437 | `0x715f40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 438 | `0x715f40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 439 | `0x715f40` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 440 | `0x715f40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 441 | `0x715f40` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 442 | `0x715f40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 443 | `0x715f40` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 444 | `0x715f40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 445 | `0x715f44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x715f44` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x715f44` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x715f44` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x715f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x715f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x715f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 452 | `0x715f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x715f5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000051a, 8), (unique, 0x10000522, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x715f5c` | **COPY** | `(unique, 0x1000051a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 455 | `0x715f5c` | **COPY** | `(unique, 0x10000522, 8)` | `(unique, 0x100005a2, 8)` | Direct copy/assignment of a value |
| 456 | `0x715f5c` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 457 | `0x715f70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330450, 8), (unique, 0x100005aa, 8), (const, 0x40400000, 4), ...` | Direct function call |
| 458 | `0x715f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x715f70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x715f70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x715f70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x715f70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x715f70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x715f70` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x715f70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x715f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x715f70` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x715f74` | **CBRANCH** | `` | `(ram, 0x715cf8, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 469 | `0x715f74` | **BOOL_NEGATE** | `(unique, 0x10000142, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 128 | 2519 | 2391 |
| local_a8 | (unique, 0x10000546, 8) | ? | — | 1982 | 2613 | 631 |
| local_a8 | (unique, 0x1000054e, 8) | ? | — | 1988 | 2614 | 626 |
| local_a8 | (unique, 0x10000556, 8) | ? | — | 1980 | 2615 | 635 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1970 | 1970 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1970 | 1971 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1971 | 1989 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1975 | 1989 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1975 | 1976 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1976 | 1987 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1980 | 1992 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1981 | 1992 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1981 | 1981 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1982 | 1988 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1983 | 1988 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1983 | 1987 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1984 | 1991 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1972 | 1973 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1973 | 1974 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1977 | 1991 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1984 | 1985 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1985 | 1991 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1986 | 1991 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1986 | 1986 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1974 | 1989 | 15 |
| this | (register, 0x4000, 8) | ? | — | 2460 | 2517 | 57 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 2140 | 2140 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 2140 | 2141 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 83 | 2141 | 2058 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 572 | 1950 | 1378 |
| uVar1 | (unique, 0x100000ed, 4) | ? | — | 553 | 1950 | 1397 |
| uVar1 | (unique, 0x1000053a, 4) | ? | — | 1950 | 2611 | 661 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 599 | 2599 | 2000 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 597 | 2599 | 2002 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 529 | 2599 | 2070 |
| posn | (unique, 0x3b500, 8) | ? | — | 805 | 2626 | 1821 |
| posn | (unique, 0x1000052a, 8) | ? | — | 805 | 2609 | 1804 |
| posn | (unique, 0x10000532, 8) | ? | — | 805 | 2610 | 1805 |
| vPos | (unique, 0x23700, 8) | ? | — | 2569 | 2609 | 40 |
| vPos | (unique, 0x3b500, 8) | ? | — | 802 | 2628 | 1826 |
| vPos | (unique, 0x1000051a, 8) | ? | — | 802 | 2607 | 1805 |
| vPos | (unique, 0x10000522, 8) | ? | — | 802 | 2608 | 1806 |
| bVar5 | (register, 0x4000, 1) | ? | — | 414 | 2361 | 1947 |
| bVar5 | (register, 0x4000, 1) | ? | — | 473 | 476 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 516 | 2373 | 1857 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 2368 | 2590 | 222 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 2368 | 2371 | 3 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 2368 | 2370 | 2 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 2368 | 2369 | 1 |
| Node | (register, 0x4000, 4) | ? | — | 74 | 79 | 5 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 131 | 394 | 263 |
| iVar3 | (unique, 0x100000fd, 4) | ? | — | 359 | 1963 | 1604 |
| uVar4 | (unique, 0x10000508, 4) | ? | — | 545 | 2623 | 2078 |
| uVar4 | (unique, 0x10000516, 4) | ? | — | 593 | 2606 | 2013 |
| uVar4 | (unique, 0x1000057a, 4) | ? | — | 2598 | 2621 | 23 |
| uVar4 | (unique, 0x1000057e, 4) | ? | — | 2598 | 2622 | 24 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 79 | 644 | 565 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 178 | 2632 | 2454 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 86 | 97 | 11 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 333 | 2483 | 2150 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 154 | 1334 | 1180 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 277 | 1334 | 1057 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 482 | 2521 | 2039 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 440 | 2501 | 2061 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCreateCarAndGetIn * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x715cf8 | INDIRECT@0x715d0c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x715da4 | INDIRECT@0x715db0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x715dc8 | INDIRECT@0x715dcc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x715dd4 | INDIRECT@0x715ecc, MULTIEQUAL@0x715f20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x715f20 | INDIRECT@0x715f24 |
| uVar1 | (unique, 0x100000ed, 4) | 0x715eb4 | INT_ADD@0x715eb8 |
| uVar2 | (unique, 0x4a100, 1) | 0x715ea0 | INT_EQUAL@0x715ea0 |
| posn | (unique, 0x3b500, 8) | 0x715e54 | PTRSUB@0x715e60 |
| vPos | (unique, 0x3b500, 8) | 0x715f5c | PTRSUB@0x715f70 |
| bVar5 | (register, 0x40a8, 1) | 0x715f20 | COPY@0x715f40 |
| uVar4 | (unique, 0x10000508, 4) | 0x715ea0 | COPY@0x715ea0, STORE@0x715e0c, COPY@0x715e10, INT_LESSEQUAL@0x715ec0 |
| pCVar6 | (register, 0x4040, 8) | 0x715dd4 | PTRSUB@0x715dd4, CALL@0x715ecc |

### SSA Def-Use Graph

Nodes: 64 | Edges: 170

## Decompiler AST

Nodes: 971 | Edges: 970

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715c74 | — |
| block_1 | BlockNode | B1 | 0x715ce4 | — |
| block_2 | BlockNode | B2 | 0x715e14 | — |
| block_3 | BlockNode | B3 | 0x715e2c | — |
| block_4 | BlockNode | B4 | 0x715e54 | — |
| block_5 | BlockNode | B5 | 0x715e54 | — |
| block_6 | BlockNode | B6 | 0x715f44 | — |
| block_7 | BlockNode | B7 | 0x715f5c | — |
| block_8 | BlockNode | B8 | 0x715f5c | — |
| block_9 | BlockNode | B9 | 0x715f28 | — |
| block_10 | BlockNode | B10 | 0x715cf8 | — |
| block_11 | BlockNode | B11 | 0x715e70 | — |
| block_12 | BlockNode | B12 | 0x715d3c | — |
| block_13 | BlockNode | B13 | 0x715d44 | — |
| block_14 | BlockNode | B14 | 0x715d98 | — |
| block_15 | BlockNode | B15 | 0x715da4 | — |
| block_16 | BlockNode | B16 | 0x715dc0 | — |
| block_17 | BlockNode | B17 | 0x715dc8 | — |
| block_18 | BlockNode | B18 | 0x715dd4 | — |
| block_19 | BlockNode | B19 | 0x715ec8 | — |
| block_20 | BlockNode | B20 | 0x715de0 | — |
| block_21 | BlockNode | B21 | 0x715f20 | — |
| block_22 | BlockNode | B22 | 0x715e68 | — |
| block_23 | BlockNode | B23 | 0x715de8 | — |
| block_24 | BlockNode | B24 | 0x715e80 | — |
| block_25 | BlockNode | B25 | 0x715df0 | — |
| block_26 | BlockNode | B26 | 0x715ea0 | — |
| block_27 | BlockNode | B27 | 0x715ea4 | — |
| block_28 | BlockNode | B28 | 0x715df8 | — |
| block_29 | BlockNode | B29 | 0x715eb4 | — |
| stmt_0 | StmtNode | assignment | 0x715c94 | 0 |
| expr_1 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x715c98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000119, 12) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x715c98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000385, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x715cc8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31ed20, 8), (unique, 0x10000153, 8), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x715cc8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x4a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x715cc8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x4a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x715cc8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x715cc8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x715cc8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x715cc8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x4a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x715cc8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x4a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x715cc8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x4a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x715cc8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x715cc8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x715cc8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x715cc8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000586, 12) (unique, 0x10000119, 12) | — | — |
| stmt_32 | StmtNode | assignment | 0x715cd0 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x715cd8 | 17 |
| expr_35 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3269d0, 8), (unique, 0x1000015b, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x715cd8 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x715cd8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x715cd8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x715cd8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x715cd8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x715cd8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x715cd8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x715cd8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x715cd8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x715cd8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x715cd8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x715cd8 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x715cd8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x715cd8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x715cd8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000516, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x715ce0 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x715ce0 | 34 |
| expr_69 | ExprNode | None (ram, 0x715de8, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x715ce4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x715ce4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | store | 0x715ce8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x715ce8 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x715ce8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x715ce8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x715ce8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x715cec | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x715cec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x715cec | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x715cec | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x715cec | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x715cec | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x715cec | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x715cec | 49 |
| expr_99 | ExprNode | (unique, 0x100001b3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x715cec | 50 |
| expr_101 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x715cec | 51 |
| expr_103 | ExprNode | (unique, 0x10000395, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x715cec | 52 |
| expr_105 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x715cec | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000039d, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x715cf0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x715cf0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x715cf0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x715cf0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x715cf0 | 58 |
| expr_117 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x715cf0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ad, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x715cf4 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x715cf4 | 61 |
| expr_123 | ExprNode | None (ram, 0x715e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x715cf8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x715cf8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x715cf8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x715cf8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x715cf8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x715cf8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x715cf8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x715cf8 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x715cf8 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x715cfc | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_144 | StmtNode | call | 0x715d0c | 72 |
| expr_145 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x715d0c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x76, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x715d0c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x76, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x715d0c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x76, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x715d0c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x76, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x715d0c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x76, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x715d0c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x76, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x715d0c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x76, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x715d0c | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x76, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x715d0c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x715d10 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_166 | StmtNode | call | 0x715d18 | 83 |
| expr_167 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x715d18 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x80, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x715d18 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x80, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x715d18 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x80, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x715d18 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x80, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x715d18 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x80, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x715d18 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x80, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x715d18 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x80, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x715d18 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x80, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x715d18 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_186 | StmtNode | load | 0x715d20 | 93 |
| expr_187 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x715d20 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x715d20 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_192 | StmtNode | load | 0x715d30 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x715d30 | 97 |
| expr_195 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x715d30 | 98 |
| expr_197 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000143, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x715d30 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000373, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x715d34 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x715d38 | 101 |
| expr_203 | ExprNode | None (ram, 0x715e70, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x715d3c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x715d3c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x715d40 | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x715d40 | 105 |
| expr_211 | ExprNode | None (ram, 0x715dd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x715d44 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | load | 0x715d48 | 107 |
| expr_215 | ExprNode | (unique, 0x10000125, 12) (const, 0x1b1, 4), (unique, 0x100003bd, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x715d48 | 108 |
| expr_217 | ExprNode | (unique, 0x100003bd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x715d54 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x31b870, 8), (unique, 0x4cd00, 4), (unique, 0x10... | — | — |
| stmt_220 | StmtNode | assignment | 0x715d54 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x715d54 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x715d54 | 112 |
| expr_225 | ExprNode | (unique, 0x100005b2, 12) (unique, 0x10000125, 12) | — | — |
| stmt_226 | StmtNode | assignment | 0x715d5c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_228 | StmtNode | store | 0x715d60 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x715d60 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xbc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x715d60 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x715d60 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | call | 0x715d68 | 118 |
| expr_237 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100005be, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x715d68 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x715d68 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x715d68 | 121 |
| expr_243 | ExprNode | (unique, 0x100005be, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x715d74 | 122 |
| expr_245 | ExprNode | (unique, 0x100003c5, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x715d74 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c5, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x715d78 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff68, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x715d7c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x715d80 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x937178, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x715d88 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff8a, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x715d8c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x715d8c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x715d8c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff89, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x715d90 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x715d94 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x715d94 | 133 |
| expr_267 | ExprNode | None (ram, 0x715da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x715d94 | 134 |
| expr_269 | ExprNode | (unique, 0x10000556, 8) (unique, 0x100005c6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x715d94 | 135 |
| expr_271 | ExprNode | (unique, 0x10000566, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x715d94 | 136 |
| expr_273 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | call | 0x715da0 | 137 |
| expr_275 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100005ce, 8), (unique, 0x100005d6, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x715da0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x10000556, 8), (const, 0xf4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x715da0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0xf4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x715da0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x715da0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000566, 8), (const, 0xf4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x715da0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x715da0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0xf4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x715da0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xf4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x715da0 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xf4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x715da0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x715da0 | 147 |
| expr_295 | ExprNode | (unique, 0x100005ce, 8) (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x715da0 | 148 |
| expr_297 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x715da4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x10000556, 8), (stack, 0xfffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x715da4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x715da4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x715da4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000566, 8), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x715da4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x715da4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x715da4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x715da4 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x715da4 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x715da4 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x715dac | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff88, 2), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x715dac | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x715dac | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | call | 0x715db0 | 162 |
| expr_325 | ExprNode | None (ram, 0x711198, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x715db0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x101, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x715db0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x101, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x715db0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x101, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x715db0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x101, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x715db0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x101, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x715db0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x101, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x715db0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x101, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x715db0 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x101, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x715db0 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x715dbc | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x715dbc | 173 |
| expr_347 | ExprNode | None (ram, 0x715dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x715dbc | 174 |
| expr_349 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x100005de, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x715dbc | 175 |
| expr_351 | ExprNode | (unique, 0x100005de, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | call | 0x715dc4 | 176 |
| expr_353 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x715dc4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x10000546, 8), (const, 0x10a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x715dc4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x10a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x715dc4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x10a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x715dc4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x10a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x715dc4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x10a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x715dc4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x10a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x715dc4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x10a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x715dc4 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x715dc4 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x715dc4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000546, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x715dc4 | 187 |
| expr_375 | ExprNode | (unique, 0x100005e6, 8) (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x715dc4 | 188 |
| expr_377 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x715dc8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x1000054e, 8), (stack, 0xfffffffffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x715dc8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x715dc8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x715dc8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x715dc8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x715dc8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x715dc8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x715dc8 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x715dc8 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x715dc8 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_398 | StmtNode | call | 0x715dcc | 199 |
| expr_399 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100005f6, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x715dcc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x113, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x715dcc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x113, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x715dcc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x113, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x715dcc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x113, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x715dcc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x715dcc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x113, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x715dcc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x113, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x715dcc | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x113, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x715dcc | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x113, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x715dcc | 209 |
| expr_419 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | load | 0x715dd0 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x715dd0 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | load | 0x715dd4 | 212 |
| expr_425 | ExprNode | (unique, 0x1000050e, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x715dd4 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x715dd4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x715dd4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x715dd4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x715dd4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x715dd4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x715dd4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x715dd4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x715dd4 | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x715dd4 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x715dd4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x715dd4 | 224 |
| expr_449 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x715dd4 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d5, 8), (const, 0x28, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x715dd8 | 226 |
| expr_453 | ExprNode | (unique, 0x24300, 4) (unique, 0x100005fe, 8), (const, 0x40004, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x715dd8 | 227 |
| expr_455 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x1000050e, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x715ddc | 228 |
| expr_457 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x715ddc | 229 |
| expr_459 | ExprNode | None (ram, 0x715ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x715de0 | 230 |
| expr_461 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | branch | 0x715de4 | 231 |
| expr_463 | ExprNode | None (ram, 0x715f20, 1) | — | — |
| stmt_464 | StmtNode | load | 0x715de8 | 232 |
| expr_465 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x715de8 | 233 |
| expr_467 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x715de8 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715c94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x715c98 | (unique, 0x10000119, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000119, 12) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 2 | 0x715c98 | (unique, 0x10000385, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x715cc8 | (register, 0x4000, 4) = (ram, 0x31ed20, 8)((unique, 0x10000153, 8), (unique, 0x10000586, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31ed20, 8), (unique, 0x10000153, 8), (unique, 0x10000586, 1... | inferred |
| 4 | 0x715cc8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4a, 4) | inferred |
| 5 | 0x715cc8 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x4a, 4) | inferred |
| 6 | 0x715cc8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4a, 4) | inferred |
| 7 | 0x715cc8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4a, 4) | inferred |
| 8 | 0x715cc8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4a, 4) | inferred |
| 9 | 0x715cc8 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x4a, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x4a, 4) | inferred |
| 10 | 0x715cc8 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x4a, 4) | inferred |
| 11 | 0x715cc8 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x4a, 4) | inferred |
| 12 | 0x715cc8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4a, 4) | inferred |
| 13 | 0x715cc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 14 | 0x715cc8 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 15 | 0x715cc8 | (unique, 0x10000586, 12) = cast((unique, 0x10000119, 12)) | (unique, 0x10000586, 12) | (unique, 0x10000119, 12) | inferred |
| 16 | 0x715cd0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 17 | 0x715cd8 | (VARIABLE, 0x0, 12) = (ram, 0x3269d0, 8)((unique, 0x1000015b, 8), (register, 0x4000, 4), (register, 0x4010, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3269d0, 8), (unique, 0x1000015b, 8), (register, 0x4000, 4),... | inferred |
| 18 | 0x715cd8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 19 | 0x715cd8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 20 | 0x715cd8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 21 | 0x715cd8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4f, 4) | inferred |
| 22 | 0x715cd8 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x4f, 4) | inferred |
| 23 | 0x715cd8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4f, 4) | inferred |
| 24 | 0x715cd8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4f, 4) | inferred |
| 25 | 0x715cd8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4f, 4) | inferred |
| 26 | 0x715cd8 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x4f, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x4f, 4) | inferred |
| 27 | 0x715cd8 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x4f, 4) | inferred |
| 28 | 0x715cd8 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4) | inferred |
| 29 | 0x715cd8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4f, 4) | inferred |
| 30 | 0x715cd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 31 | 0x715cd8 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 32 | 0x715cd8 | (unique, 0x10000516, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000516, 4) | (ram, 0xcdc558, 4) | inferred |
| 33 | 0x715ce0 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffbc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x0, 1) | inferred |
| 34 | 0x715ce0 | if ((unique, 0x31500, 1)) goto (ram, 0x715de8, 1) |  | (ram, 0x715de8, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x715ce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x715ce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x715ce8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x715ce8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5a, 4) | inferred |
| 39 | 0x715ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 40 | 0x715ce8 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 41 | 0x715ce8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 42 | 0x715cec | *((unique, 0x10000395, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x5000, 4) | exact |
| 43 | 0x715cec | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 44 | 0x715cec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5c, 4) | inferred |
| 45 | 0x715cec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5e, 4) | inferred |
| 46 | 0x715cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 47 | 0x715cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x715cec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x715cec | (unique, 0x100001b3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x715cec | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 51 | 0x715cec | (unique, 0x10000395, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 52 | 0x715cec | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 53 | 0x715cec | (unique, 0x282500, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000039d, 8), (const, 0x4, 8) | inferred |
| 54 | 0x715cf0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 55 | 0x715cf0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x60, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x60, 4) | inferred |
| 56 | 0x715cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 57 | 0x715cf0 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x715cf0 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 59 | 0x715cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ad, 8), (const, 0x8, 8) | inferred |
| 60 | 0x715cf4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x715cf4 | if ((unique, 0x31600, 1)) goto (ram, 0x715e14, 1) |  | (ram, 0x715e14, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x715cf8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 63 | 0x715cf8 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 64 | 0x715cf8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 65 | 0x715cf8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 66 | 0x715cf8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 67 | 0x715cf8 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 68 | 0x715cf8 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 69 | 0x715cf8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 70 | 0x715cf8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 71 | 0x715cfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 72 | 0x715d0c | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 73 | 0x715d0c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x76, 4) | inferred |
| 74 | 0x715d0c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x76, 4) | inferred |
| 75 | 0x715d0c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x76, 4) | inferred |
| 76 | 0x715d0c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x76, 4) | inferred |
| 77 | 0x715d0c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x76, 4) | inferred |
| 78 | 0x715d0c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x76, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x76, 4) | inferred |
| 79 | 0x715d0c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x76, 4) | inferred |
| 80 | 0x715d0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x76, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x76, 4) | inferred |
| 81 | 0x715d0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 82 | 0x715d10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 83 | 0x715d18 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x715d18 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x80, 4) | inferred |
| 85 | 0x715d18 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x80, 4) | inferred |
| 86 | 0x715d18 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x80, 4) | inferred |
| 87 | 0x715d18 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x80, 4) | inferred |
| 88 | 0x715d18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x80, 4) | inferred |
| 89 | 0x715d18 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x80, 4) | inferred |
| 90 | 0x715d18 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x80, 4) | inferred |
| 91 | 0x715d18 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x80, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x80, 4) | inferred |
| 92 | 0x715d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 93 | 0x715d20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x715d20 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 95 | 0x715d20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 96 | 0x715d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x715d30 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 98 | 0x715d30 | (unique, 0x10000373, 8) = ptradd((unique, 0x10000143, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000143, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 99 | 0x715d30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000373, 8), (const, 0x10, 8) | inferred |
| 100 | 0x715d34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 101 | 0x715d38 | if ((register, 0x108, 1)) goto (ram, 0x715e70, 1) |  | (ram, 0x715e70, 1), (register, 0x108, 1) | inferred |
| 102 | 0x715d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x715d3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x715d40 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x715d40 | if ((unique, 0x31400, 1)) goto (ram, 0x715dd4, 1) |  | (ram, 0x715dd4, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x715d44 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 107 | 0x715d48 | (unique, 0x10000125, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000125, 12) | (const, 0x1b1, 4), (unique, 0x100003bd, 8) | exact |
| 108 | 0x715d48 | (unique, 0x100003bd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x715d54 | (register, 0x4000, 8) = (ram, 0x31b870, 8)((unique, 0x4cd00, 4), (unique, 0x100005b2, 12), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31b870, 8), (unique, 0x4cd00, 4), (unique, 0x100005b2, 12),... | inferred |
| 110 | 0x715d54 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb2, 4) | inferred |
| 111 | 0x715d54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 112 | 0x715d54 | (unique, 0x100005b2, 12) = cast((unique, 0x10000125, 12)) | (unique, 0x100005b2, 12) | (unique, 0x10000125, 12) | inferred |
| 113 | 0x715d5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 114 | 0x715d60 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 115 | 0x715d60 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xbc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xbc, 4) | inferred |
| 116 | 0x715d60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 117 | 0x715d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 118 | 0x715d68 | (ram, 0x32b7f0, 8)((unique, 0x100005be, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100005be, 8) | inferred |
| 119 | 0x715d68 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | inferred |
| 120 | 0x715d68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 121 | 0x715d68 | (unique, 0x100005be, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005be, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 122 | 0x715d74 | (unique, 0x100003c5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x100003c5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 123 | 0x715d74 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c5, 8), (const, 0x20, 8) | inferred |
| 124 | 0x715d78 | (stack, 0xffffffffffffff68, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff68, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x715d7c | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x715d80 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x937178, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x937178, 8) | inferred |
| 127 | 0x715d88 | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x715d8c | (stack, 0xffffffffffffff88, 2) = piece((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 129 | 0x715d8c | (stack, 0xffffffffffffff88, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff88, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x715d8c | (stack, 0xffffffffffffff89, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff89, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x715d90 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x715d94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x715d94 | if ((unique, 0x31600, 1)) goto (ram, 0x715da4, 1) |  | (ram, 0x715da4, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x715d94 | (unique, 0x10000556, 8) = copy((unique, 0x100005c6, 8)) | (unique, 0x10000556, 8) | (unique, 0x100005c6, 8) | inferred |
| 135 | 0x715d94 | (unique, 0x10000566, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000566, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x715d94 | (unique, 0x100005c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c6, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x715da0 | (ram, 0x325aa0, 8)((unique, 0x100005ce, 8), (unique, 0x100005d6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100005ce, 8), (unique, 0x100005d6, 8) | inferred |
| 138 | 0x715da0 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x10000556, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000556, 8), (const, 0xf4, 4) | inferred |
| 139 | 0x715da0 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0xf4, 4) | inferred |
| 140 | 0x715da0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf4, 4) | inferred |
| 141 | 0x715da0 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000566, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000566, 8), (const, 0xf4, 4) | inferred |
| 142 | 0x715da0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf4, 4) | inferred |
| 143 | 0x715da0 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xf4, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xf4, 4) | inferred |
| 144 | 0x715da0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xf4, 4) | inferred |
| 145 | 0x715da0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xf4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xf4, 4) | inferred |
| 146 | 0x715da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 147 | 0x715da0 | (unique, 0x100005ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005ce, 8) | (register, 0x4000, 8) | inferred |
| 148 | 0x715da0 | (unique, 0x100005d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d6, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x715da4 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x10000556, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000556, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 150 | 0x715da4 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 151 | 0x715da4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 152 | 0x715da4 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x10000566, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000566, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 153 | 0x715da4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 154 | 0x715da4 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 155 | 0x715da4 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 156 | 0x715da4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 157 | 0x715da4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 158 | 0x715da4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 159 | 0x715dac | (stack, 0xffffffffffffff89, 1) = subpiece((stack, 0xffffffffffffff88, 2), (const, 0x1, 8)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff88, 2), (const, 0x1, 8) | inferred |
| 160 | 0x715dac | (stack, 0xffffffffffffff88, 2) = piece((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 161 | 0x715dac | (stack, 0xffffffffffffff88, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff88, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x715db0 | (ram, 0x711198, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x711198, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 163 | 0x715db0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x101, 4) | inferred |
| 164 | 0x715db0 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x101, 4) | inferred |
| 165 | 0x715db0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x101, 4) | inferred |
| 166 | 0x715db0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x101, 4) | inferred |
| 167 | 0x715db0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x101, 4) | inferred |
| 168 | 0x715db0 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x101, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x101, 4) | inferred |
| 169 | 0x715db0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x101, 4) | inferred |
| 170 | 0x715db0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x101, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x101, 4) | inferred |
| 171 | 0x715db0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 172 | 0x715dbc | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 173 | 0x715dbc | if ((unique, 0x31600, 1)) goto (ram, 0x715dc8, 1) |  | (ram, 0x715dc8, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x715dbc | (unique, 0x1000054e, 8) = copy((unique, 0x100005de, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100005de, 8) | inferred |
| 175 | 0x715dbc | (unique, 0x100005de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005de, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x715dc4 | (ram, 0x32e120, 8)((unique, 0x100005e6, 8), (unique, 0x100005ee, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | inferred |
| 177 | 0x715dc4 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x10000546, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000546, 8), (const, 0x10a, 4) | inferred |
| 178 | 0x715dc4 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x10a, 4) | inferred |
| 179 | 0x715dc4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x10a, 4) | inferred |
| 180 | 0x715dc4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x10a, 4) | inferred |
| 181 | 0x715dc4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x10a, 4) | inferred |
| 182 | 0x715dc4 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x10a, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x10a, 4) | inferred |
| 183 | 0x715dc4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x10a, 4) | inferred |
| 184 | 0x715dc4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | inferred |
| 185 | 0x715dc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 186 | 0x715dc4 | (unique, 0x10000546, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000546, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x715dc4 | (unique, 0x100005e6, 8) = cast((stack, 0xffffffffffffff78, 8)) | (unique, 0x100005e6, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 188 | 0x715dc4 | (unique, 0x100005ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ee, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x715dc8 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x1000054e, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x1000054e, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 190 | 0x715dc8 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 191 | 0x715dc8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 192 | 0x715dc8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 193 | 0x715dc8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 194 | 0x715dc8 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 195 | 0x715dc8 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 196 | 0x715dc8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 197 | 0x715dc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 198 | 0x715dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 199 | 0x715dcc | (ram, 0x330470, 8)((unique, 0x100005f6, 8)) |  | (ram, 0x330470, 8), (unique, 0x100005f6, 8) | inferred |
| 200 | 0x715dcc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x113, 4) | inferred |
| 201 | 0x715dcc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x113, 4) | inferred |
| 202 | 0x715dcc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x113, 4) | inferred |
| 203 | 0x715dcc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x113, 4) | inferred |
| 204 | 0x715dcc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | inferred |
| 205 | 0x715dcc | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x113, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x113, 4) | inferred |
| 206 | 0x715dcc | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x113, 4) | inferred |
| 207 | 0x715dcc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x113, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x113, 4) | inferred |
| 208 | 0x715dcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 209 | 0x715dcc | (unique, 0x100005f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f6, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x715dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x715dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 212 | 0x715dd4 | (unique, 0x1000050e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000050e, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x715dd4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 214 | 0x715dd4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 215 | 0x715dd4 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 216 | 0x715dd4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 217 | 0x715dd4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 218 | 0x715dd4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 219 | 0x715dd4 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 220 | 0x715dd4 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 221 | 0x715dd4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 222 | 0x715dd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 223 | 0x715dd4 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 224 | 0x715dd4 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 225 | 0x715dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8), (const, 0x28, 8) | inferred |
| 226 | 0x715dd8 | (unique, 0x24300, 4) = int_and((unique, 0x100005fe, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x100005fe, 8), (const, 0x40004, 8) | inferred |
| 227 | 0x715dd8 | (unique, 0x100005fe, 8) = cast((unique, 0x1000050e, 8)) | (unique, 0x100005fe, 8) | (unique, 0x1000050e, 8) | inferred |
| 228 | 0x715ddc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 229 | 0x715ddc | if ((unique, 0x31500, 1)) goto (ram, 0x715ec8, 1) |  | (ram, 0x715ec8, 1), (unique, 0x31500, 1) | inferred |
| 230 | 0x715de0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x715de4 | branch((ram, 0x715f20, 1)) |  | (ram, 0x715f20, 1) | inferred |
| 232 | 0x715de8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x715de8 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 234 | 0x715de8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 235 | 0x715dec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 236 | 0x715dec | if ((unique, 0x31500, 1)) goto (ram, 0x715e80, 1) |  | (ram, 0x715e80, 1), (unique, 0x31500, 1) | inferred |
| 237 | 0x715df0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x715df0 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 239 | 0x715df0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025b, 8), (const, 0x9, 8) | inferred |
| 240 | 0x715df4 | (unique, 0x1000057e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000057e, 4) | (ram, 0xcdc558, 4) | inferred |
| 241 | 0x715e04 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 242 | 0x715e04 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x10000500, 8), (const, 0x21e, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000500, 8), (const, 0x21e, 4) | inferred |
| 243 | 0x715e04 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000582, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000582, 4), (const, 0x21e, 4) | inferred |
| 244 | 0x715e04 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 245 | 0x715e04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026b, 8), (const, 0x9, 8) | inferred |
| 246 | 0x715e0c | *((unique, 0x10000283, 8)) = (unique, 0x10000508, 4) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x10000508, 4) | exact |
| 247 | 0x715e0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x221, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x221, 4) | inferred |
| 248 | 0x715e0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x221, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x221, 4) | inferred |
| 249 | 0x715e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 250 | 0x715e0c | (unique, 0x10000283, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x715e10 | branch((ram, 0x715eb4, 1)) |  | (ram, 0x715eb4, 1) | inferred |
| 252 | 0x715e10 | (unique, 0x1000053a, 4) = copy((unique, 0x10000508, 4)) | (unique, 0x1000053a, 4) | (unique, 0x10000508, 4) | inferred |
| 253 | 0x715e10 | (unique, 0x10000572, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000572, 4) | (ram, 0xcdc558, 4) | inferred |
| 254 | 0x715e1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 255 | 0x715e24 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x10000173, 8), (unique, 0x23700, 8), (const, 0x40400000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x10000173, 8), (unique, 0x23700, 8), ... | inferred |
| 256 | 0x715e24 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x19e, 4) | inferred |
| 257 | 0x715e24 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x19e, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x19e, 4) | inferred |
| 258 | 0x715e24 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19e, 4) | inferred |
| 259 | 0x715e24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19e, 4) | inferred |
| 260 | 0x715e24 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19e, 4) | inferred |
| 261 | 0x715e24 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x19e, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x19e, 4) | inferred |
| 262 | 0x715e24 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x19e, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x19e, 4) | inferred |
| 263 | 0x715e24 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x19e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x19e, 4) | inferred |
| 264 | 0x715e24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 265 | 0x715e24 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 266 | 0x715e28 | if ((unique, 0x1000013e, 1)) goto (ram, 0x715e68, 1) |  | (ram, 0x715e68, 1), (unique, 0x1000013e, 1) | inferred |
| 267 | 0x715e28 | (unique, 0x1000013e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013e, 1) | (register, 0x4000, 1) | inferred |
| 268 | 0x715e30 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 269 | 0x715e30 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 270 | 0x715e30 | (unique, 0x10000293, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x715e30 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 272 | 0x715e30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003fd, 8), (const, 0x32, 8) | inferred |
| 273 | 0x715e3c | (unique, 0x100002a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 274 | 0x715e3c | (unique, 0x1000040d, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 275 | 0x715e3c | (unique, 0x1000049d, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 276 | 0x715e3c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049d, 8), (const, 0x8, 8) | inferred |
| 277 | 0x715e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 278 | 0x715e40 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 279 | 0x715e40 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 280 | 0x715e44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x715e44 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 282 | 0x715e44 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 283 | 0x715e44 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 284 | 0x715e44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ad, 8), (const, 0x18, 8) | inferred |
| 285 | 0x715e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x715e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 287 | 0x715e4c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 288 | 0x715e50 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 289 | 0x715e54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 290 | 0x715e54 | (unique, 0x3b500, 8) = phi((unique, 0x1000052a, 8), (unique, 0x10000532, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000052a, 8), (unique, 0x10000532, 8) | inferred |
| 291 | 0x715e54 | (unique, 0x1000052a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000052a, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x715e54 | (unique, 0x10000532, 8) = copy((unique, 0x10000592, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000592, 8) | inferred |
| 293 | 0x715e54 | (unique, 0x10000592, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000592, 8) | (unique, 0x23700, 8) | inferred |
| 294 | 0x715e58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x715e58 | (unique, 0x10000435, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x715e58 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x18, 8)) | (unique, 0x100004bd, 8) | (unique, 0x10000435, 8), (const, 0x18, 8) | inferred |
| 297 | 0x715e58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bd, 8), (const, 0xc, 8) | inferred |
| 298 | 0x715e60 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000017b, 8), (unique, 0x1000059a, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000017b, 8), (unique, 0x1000059a, 8... | inferred |
| 299 | 0x715e60 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d9, 4) | inferred |
| 300 | 0x715e60 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x1d9, 4) | inferred |
| 301 | 0x715e60 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1d9, 4) | inferred |
| 302 | 0x715e60 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d9, 4) | inferred |
| 303 | 0x715e60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1d9, 4) | inferred |
| 304 | 0x715e60 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x1d9, 4) | inferred |
| 305 | 0x715e60 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x1d9, 4) | inferred |
| 306 | 0x715e60 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1d9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1d9, 4) | inferred |
| 307 | 0x715e60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d9, 4) | inferred |
| 308 | 0x715e60 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 309 | 0x715e60 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000059a, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 310 | 0x715e64 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 311 | 0x715e64 | if ((unique, 0x30c00, 1)) goto (ram, 0x715f44, 1) |  | (ram, 0x715f44, 1), (unique, 0x30c00, 1) | inferred |
| 312 | 0x715e68 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 313 | 0x715e68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 314 | 0x715e74 | (ram, 0x322000, 8)((unique, 0x4cd00, 4), (const, 0xc, 4)) |  | (ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0xc, 4) | inferred |
| 315 | 0x715e74 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x18a, 4) | inferred |
| 316 | 0x715e74 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x18a, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x18a, 4) | inferred |
| 317 | 0x715e74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18a, 4) | inferred |
| 318 | 0x715e74 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18a, 4) | inferred |
| 319 | 0x715e74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18a, 4) | inferred |
| 320 | 0x715e74 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x18a, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x18a, 4) | inferred |
| 321 | 0x715e74 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x18a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x18a, 4) | inferred |
| 322 | 0x715e74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x18a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x18a, 4) | inferred |
| 323 | 0x715e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 324 | 0x715e78 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 325 | 0x715e7c | branch((ram, 0x715f20, 1)) |  | (ram, 0x715f20, 1) | inferred |
| 326 | 0x715e94 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 327 | 0x715e94 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x24d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x24d, 4) | inferred |
| 328 | 0x715e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24d, 4) | inferred |
| 329 | 0x715e94 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 330 | 0x715e94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d3, 8), (const, 0x8, 8) | inferred |
| 331 | 0x715e98 | *((unique, 0x100002eb, 8)) = (unique, 0x10000516, 4) |  | (const, 0x1b1, 4), (unique, 0x100002eb, 8), (unique, 0x10000516, 4) | exact |
| 332 | 0x715e98 | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 333 | 0x715e98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x251, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x251, 4) | inferred |
| 334 | 0x715e98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x253, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x253, 4) | inferred |
| 335 | 0x715e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x251, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x251, 4) | inferred |
| 336 | 0x715e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x253, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x253, 4) | inferred |
| 337 | 0x715e98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 338 | 0x715e98 | (unique, 0x100002eb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 339 | 0x715e98 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 340 | 0x715e98 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002f3, 8), (const, 0x4, 8) | inferred |
| 341 | 0x715e9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x715e9c | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 343 | 0x715e9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000303, 8), (const, 0x9, 8) | inferred |
| 344 | 0x715ea0 | (unique, 0x100004ff, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100004ff, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 345 | 0x715ea0 | if ((unique, 0x100004ff, 1)) goto (ram, 0x715df8, 1) |  | (ram, 0x715df8, 1), (unique, 0x100004ff, 1) | inferred |
| 346 | 0x715ea0 | (unique, 0x10000500, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x10000500, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 347 | 0x715ea0 | (unique, 0x10000508, 4) = phi((unique, 0x1000057a, 4), (unique, 0x1000057e, 4)) | (unique, 0x10000508, 4) | (unique, 0x1000057a, 4), (unique, 0x1000057e, 4) | inferred |
| 348 | 0x715ea0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 349 | 0x715ea0 | (unique, 0x1000057a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000057a, 4) | (ram, 0xcdc558, 4) | inferred |
| 350 | 0x715ea0 | (unique, 0x10000582, 4) = copy((unique, 0x10000508, 4)) | (unique, 0x10000582, 4) | (unique, 0x10000508, 4) | inferred |
| 351 | 0x715ea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 352 | 0x715ea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 353 | 0x715ea8 | (unique, 0x1000031b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x715eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x715eb4 | (unique, 0x100000ed, 4) = phi((unique, 0x1000053a, 4), (unique, 0x48f00, 4)) | (unique, 0x100000ed, 4) | (unique, 0x1000053a, 4), (unique, 0x48f00, 4) | inferred |
| 356 | 0x715eb4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (unique, 0x10000500, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (unique, 0x10000500, 8) | inferred |
| 357 | 0x715eb4 | (ram, 0xcdc558, 4) = phi((unique, 0x10000572, 4), (unique, 0x10000582, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000572, 4), (unique, 0x10000582, 4) | inferred |
| 358 | 0x715eb4 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 359 | 0x715eb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x4, 8) | inferred |
| 360 | 0x715eb8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000ed, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000ed, 4) | exact |
| 361 | 0x715ec0 | (unique, 0x5200, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000508, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (unique, 0x10000508, 4) | inferred |
| 362 | 0x715ecc | (ram, 0x322640, 8)((register, 0x4040, 8)) |  | (ram, 0x322640, 8), (register, 0x4040, 8) | inferred |
| 363 | 0x715ecc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x14d, 4) | inferred |
| 364 | 0x715ecc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x14d, 4) | inferred |
| 365 | 0x715ecc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x14d, 4) | inferred |
| 366 | 0x715ecc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x14d, 4) | inferred |
| 367 | 0x715ecc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14d, 4) | inferred |
| 368 | 0x715ecc | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x14d, 4) | inferred |
| 369 | 0x715ecc | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x14d, 4) | inferred |
| 370 | 0x715ecc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14d, 4) | inferred |
| 371 | 0x715ecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 372 | 0x715ed8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x715ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 374 | 0x715ee8 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 375 | 0x715eec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 376 | 0x715eec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 377 | 0x715eec | (unique, 0x1000033b, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 378 | 0x715eec | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 379 | 0x715ef0 | (register, 0x4048, 8) = (unique, 0x10000606, 8) - (unique, 0x1000060e, 8) | (register, 0x4048, 8) | (unique, 0x10000606, 8), (unique, 0x1000060e, 8) | exact |
| 380 | 0x715ef0 | (unique, 0x10000606, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000606, 8) | (register, 0x4048, 8) | inferred |
| 381 | 0x715ef0 | (unique, 0x1000060e, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000060e, 8) | (unique, 0x48400, 8) | inferred |
| 382 | 0x715f00 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 383 | 0x715f08 | (register, 0x4048, 4) = int_mult((unique, 0x100000fd, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x100000fd, 4), (const, 0xaec02945, 4) | inferred |
| 384 | 0x715f0c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 385 | 0x715f0c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 386 | 0x715f0c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 387 | 0x715f0c | (unique, 0x100000fd, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100000fd, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 388 | 0x715f14 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000010d, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000010d, 4) | inferred |
| 389 | 0x715f14 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 390 | 0x715f14 | (unique, 0x1000010d, 4) = int_mult((unique, 0x100000fd, 4), (const, 0xc0294500, 4)) | (unique, 0x1000010d, 4) | (unique, 0x100000fd, 4), (const, 0xc0294500, 4) | inferred |
| 391 | 0x715f18 | (ram, 0x32e990, 8)((unique, 0x10000163, 8), (unique, 0x28400, 4), (const, 0x1, 1)) |  | (ram, 0x32e990, 8), (unique, 0x10000163, 8), (unique, 0x28400, 4), ... | inferred |
| 392 | 0x715f18 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x182, 4) | inferred |
| 393 | 0x715f18 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x182, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x182, 4) | inferred |
| 394 | 0x715f18 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x182, 4) | inferred |
| 395 | 0x715f18 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x182, 4) | inferred |
| 396 | 0x715f18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x182, 4) | inferred |
| 397 | 0x715f18 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x182, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x182, 4) | inferred |
| 398 | 0x715f18 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x182, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x182, 4) | inferred |
| 399 | 0x715f18 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x182, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x182, 4) | inferred |
| 400 | 0x715f18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 401 | 0x715f18 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 402 | 0x715f1c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 403 | 0x715f1c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x185, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x185, 4) | inferred |
| 404 | 0x715f1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 405 | 0x715f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 406 | 0x715f20 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 407 | 0x715f20 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (st... | inferred |
| 408 | 0x715f20 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 409 | 0x715f20 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 410 | 0x715f20 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 411 | 0x715f20 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (st... | inferred |
| 412 | 0x715f20 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (st... | inferred |
| 413 | 0x715f20 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 414 | 0x715f20 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 415 | 0x715f20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 416 | 0x715f20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 417 | 0x715f24 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 418 | 0x715f24 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x128, 4) | inferred |
| 419 | 0x715f24 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x128, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x128, 4) | inferred |
| 420 | 0x715f24 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x128, 4) | inferred |
| 421 | 0x715f24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x128, 4) | inferred |
| 422 | 0x715f24 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x128, 4) | inferred |
| 423 | 0x715f24 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x128, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x128, 4) | inferred |
| 424 | 0x715f24 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x128, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x128, 4) | inferred |
| 425 | 0x715f24 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x128, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x128, 4) | inferred |
| 426 | 0x715f24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 427 | 0x715f28 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 428 | 0x715f28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 429 | 0x715f40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 430 | 0x715f40 | (register, 0x4000, 1) = copy((unique, 0x5200, 1)) | (register, 0x4000, 1) | (unique, 0x5200, 1) | inferred |
| 431 | 0x715f40 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 432 | 0x715f40 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 433 | 0x715f40 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 434 | 0x715f40 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 435 | 0x715f40 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 436 | 0x715f40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 437 | 0x715f40 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 438 | 0x715f40 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 439 | 0x715f40 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 440 | 0x715f40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 441 | 0x715f40 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |
| 442 | 0x715f40 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 443 | 0x715f40 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 444 | 0x715f40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 445 | 0x715f44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x715f44 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 447 | 0x715f44 | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 448 | 0x715f44 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 449 | 0x715f44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cd, 8), (const, 0x18, 8) | inferred |
| 450 | 0x715f54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 451 | 0x715f58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 452 | 0x715f5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 453 | 0x715f5c | (unique, 0x3b500, 8) = phi((unique, 0x1000051a, 8), (unique, 0x10000522, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | inferred |
| 454 | 0x715f5c | (unique, 0x1000051a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000051a, 8) | (unique, 0x23700, 8) | inferred |
| 455 | 0x715f5c | (unique, 0x10000522, 8) = copy((unique, 0x100005a2, 8)) | (unique, 0x10000522, 8) | (unique, 0x100005a2, 8) | inferred |
| 456 | 0x715f5c | (unique, 0x100005a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a2, 8) | (unique, 0x23700, 8) | inferred |
| 457 | 0x715f70 | (register, 0x4000, 1) = (ram, 0x330450, 8)((unique, 0x100005aa, 8), (const, 0x40400000, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x330450, 8), (unique, 0x100005aa, 8), (const, 0x40400000, 4)... | inferred |
| 458 | 0x715f70 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x204, 4) | inferred |
| 459 | 0x715f70 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x204, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x204, 4) | inferred |
| 460 | 0x715f70 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x204, 4) | inferred |
| 461 | 0x715f70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x204, 4) | inferred |
| 462 | 0x715f70 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x204, 4) | inferred |
| 463 | 0x715f70 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x204, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x204, 4) | inferred |
| 464 | 0x715f70 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x204, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x204, 4) | inferred |
| 465 | 0x715f70 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x204, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x204, 4) | inferred |
| 466 | 0x715f70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x204, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x204, 4) | inferred |
| 467 | 0x715f70 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100005aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 468 | 0x715f74 | if ((unique, 0x10000142, 1)) goto (ram, 0x715cf8, 1) |  | (ram, 0x715cf8, 1), (unique, 0x10000142, 1) | inferred |
| 469 | 0x715f74 | (unique, 0x10000142, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000142, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined2 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x715c74\n0x715ce0"]
    BB1["Block 1\n0x715ce4\n0x715cf4"]
    BB2["Block 2\n0x715e14\n0x715e28"]
    BB3["Block 3\n0x715e2c\n0x715e54"]
    BB4["Block 4\n0x715e54\n0x715e54"]
    BB5["Block 5\n0x715e54\n0x715e64"]
    BB6["Block 6\n0x715f44\n0x715f5c"]
    BB7["Block 7\n0x715f5c\n0x715f5c"]
    BB8["Block 8\n0x715f5c\n0x715f74"]
    BB9["Block 9\n0x715f28\n0x715f40"]
    BB10["Block 10\n0x715cf8\n0x715d38"]
    BB11["Block 11\n0x715e70\n0x715e7c"]
    BB12["Block 12\n0x715d3c\n0x715d40"]
    BB13["Block 13\n0x715d44\n0x715d94"]
    BB14["Block 14\n0x715d98\n0x715da0"]
    BB15["Block 15\n0x715da4\n0x715dbc"]
    BB16["Block 16\n0x715dc0\n0x715dc4"]
    BB17["Block 17\n0x715dc8\n0x715dd0"]
    BB18["Block 18\n0x715dd4\n0x715ddc"]
    BB19["Block 19\n0x715ec8\n0x715f1c"]
    BB20["Block 20\n0x715de0\n0x715de4"]
    BB21["Block 21\n0x715f20\n0x715f40"]
    BB22["Block 22\n0x715e68\n0x715f40"]
    BB23["Block 23\n0x715de8\n0x715dec"]
    BB24["Block 24\n0x715e80\n0x715ea0"]
    BB25["Block 25\n0x715df0\n0x715df4"]
    BB26["Block 26\n0x715ea0\n0x715ea0"]
    BB27["Block 27\n0x715ea4\n0x715eb0"]
    BB28["Block 28\n0x715df8\n0x715e10"]
    BB29["Block 29\n0x715eb4\n0x715f40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715c74 | 0x715ce0 | 0 | 2 |
| 1 | 0x715ce4 | 0x715cf4 | 1 | 2 |
| 2 | 0x715e14 | 0x715e28 | 1 | 2 |
| 3 | 0x715e2c | 0x715e54 | 1 | 2 |
| 4 | 0x715e54 | 0x715e54 | 1 | 1 |
| 5 | 0x715e54 | 0x715e64 | 2 | 2 |
| 6 | 0x715f44 | 0x715f5c | 1 | 2 |
| 7 | 0x715f5c | 0x715f5c | 1 | 1 |
| 8 | 0x715f5c | 0x715f74 | 2 | 2 |
| 9 | 0x715f28 | 0x715f40 | 1 | 0 |
| 10 | 0x715cf8 | 0x715d38 | 2 | 2 |
| 11 | 0x715e70 | 0x715e7c | 1 | 1 |
| 12 | 0x715d3c | 0x715d40 | 1 | 2 |
| 13 | 0x715d44 | 0x715d94 | 1 | 2 |
| 14 | 0x715d98 | 0x715da0 | 1 | 1 |
| 15 | 0x715da4 | 0x715dbc | 2 | 2 |
| 16 | 0x715dc0 | 0x715dc4 | 1 | 1 |
| 17 | 0x715dc8 | 0x715dd0 | 2 | 1 |
| 18 | 0x715dd4 | 0x715ddc | 2 | 2 |
| 19 | 0x715ec8 | 0x715f1c | 1 | 1 |
| 20 | 0x715de0 | 0x715de4 | 1 | 1 |
| 21 | 0x715f20 | 0x715f40 | 3 | 0 |
| 22 | 0x715e68 | 0x715f40 | 2 | 0 |
| 23 | 0x715de8 | 0x715dec | 1 | 2 |
| 24 | 0x715e80 | 0x715ea0 | 1 | 1 |
| 25 | 0x715df0 | 0x715df4 | 1 | 1 |
| 26 | 0x715ea0 | 0x715ea0 | 2 | 2 |
| 27 | 0x715ea4 | 0x715eb0 | 1 | 1 |
| 28 | 0x715df8 | 0x715e10 | 1 | 1 |
| 29 | 0x715eb4 | 0x715f40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x715c74\n0x715ce3"]
    BB1["Block 1\n0x715ce4\n0x715cf7"]
    BB2["Block 2\n0x715cf8\n0x715d3b"]
    BB3["Block 3\n0x715d3c\n0x715d43"]
    BB4["Block 4\n0x715d44\n0x715d97"]
    BB5["Block 5\n0x715d98\n0x715da3"]
    BB6["Block 6\n0x715da4\n0x715dbf"]
    BB7["Block 7\n0x715dc0\n0x715dc7"]
    BB8["Block 8\n0x715dc8\n0x715dd3"]
    BB9["Block 9\n0x715dd4\n0x715ddf"]
    BB10["Block 10\n0x715de0\n0x715de7"]
    BB11["Block 11\n0x715de8\n0x715def"]
    BB12["Block 12\n0x715df0\n0x715df7"]
    BB13["Block 13\n0x715df8\n0x715e13"]
    BB14["Block 14\n0x715e14\n0x715e2b"]
    BB15["Block 15\n0x715e2c\n0x715e67"]
    BB16["Block 16\n0x715e68\n0x715e6f"]
    BB17["Block 17\n0x715e70\n0x715e7f"]
    BB18["Block 18\n0x715e80\n0x715ea3"]
    BB19["Block 19\n0x715ea4\n0x715eb3"]
    BB20["Block 20\n0x715eb4\n0x715ec7"]
    BB21["Block 21\n0x715ec8\n0x715f1f"]
    BB22["Block 22\n0x715f20\n0x715f27"]
    BB23["Block 23\n0x715f28\n0x715f43"]
    BB24["Block 24\n0x715f44\n0x715f77"]
    BB25["Block 25\n0x715f78\n0x715f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB22
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715c74 | 0x715ce3 | 28 |
| 1 | 0x715ce4 | 0x715cf7 | 5 |
| 2 | 0x715cf8 | 0x715d3b | 17 |
| 3 | 0x715d3c | 0x715d43 | 2 |
| 4 | 0x715d44 | 0x715d97 | 21 |
| 5 | 0x715d98 | 0x715da3 | 3 |
| 6 | 0x715da4 | 0x715dbf | 7 |
| 7 | 0x715dc0 | 0x715dc7 | 2 |
| 8 | 0x715dc8 | 0x715dd3 | 3 |
| 9 | 0x715dd4 | 0x715ddf | 3 |
| 10 | 0x715de0 | 0x715de7 | 2 |
| 11 | 0x715de8 | 0x715def | 2 |
| 12 | 0x715df0 | 0x715df7 | 2 |
| 13 | 0x715df8 | 0x715e13 | 7 |
| 14 | 0x715e14 | 0x715e2b | 6 |
| 15 | 0x715e2c | 0x715e67 | 15 |
| 16 | 0x715e68 | 0x715e6f | 2 |
| 17 | 0x715e70 | 0x715e7f | 4 |
| 18 | 0x715e80 | 0x715ea3 | 9 |
| 19 | 0x715ea4 | 0x715eb3 | 4 |
| 20 | 0x715eb4 | 0x715ec7 | 5 |
| 21 | 0x715ec8 | 0x715f1f | 22 |
| 22 | 0x715f20 | 0x715f27 | 2 |
| 23 | 0x715f28 | 0x715f43 | 7 |
| 24 | 0x715f44 | 0x715f77 | 13 |
| 25 | 0x715f78 | 0x715f7b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 8 | 9 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 10 | 21 |
| 0 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCreateCarAndGetIn * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ed20, 8) |
| call_arg | callee: (ram, 0x3269d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000395, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31b870, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x711198, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002eb, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x322640, 8) |
| call_arg | callee: (ram, 0x32e990, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    ProcessPed -->|"call"| FindNodeClosestToCoors_callee
    FindNodeCoorsForScript_callee["FindNodeCoorsForScript"]
    ProcessPed -->|"call"| FindNodeCoorsForScript_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ProcessPed -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    CreateCarForScript_callee["CreateCarForScript"]
    ProcessPed -->|"call"| CreateCarForScript_callee
    CTaskSimple_callee["CTaskSimple"]
    ProcessPed -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    ProcessPed -->|"call"| _CTask_callee
    IsSphereVisible_callee["IsSphereVisible"]
    ProcessPed -->|"call"| IsSphereVisible_callee
    IsSphereVisible_callee["IsSphereVisible"]
    ProcessPed -->|"call"| IsSphereVisible_callee
    RequestModel_callee["RequestModel"]
    ProcessPed -->|"call"| RequestModel_callee
    CleanUpThisVehicle_callee["CleanUpThisVehicle"]
    ProcessPed -->|"call"| CleanUpThisVehicle_callee
    RemoveEntityFromList_callee["RemoveEntityFromList"]
    ProcessPed -->|"call"| RemoveEntityFromList_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    ProcessPed -->|"call"| _CTaskSimpleStandStill_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    ProcessPed -->|"call"| IsPositionClearForPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x715cc8` | No | Yes | FindNodeClosestToCoors |
| `FindNodeCoorsForScript` | `CPathFind` | `0x3269d0` | `0x715cd8` | No | Yes | FindNodeCoorsForScript |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x715d0c` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x715d18` | No | Yes | ProcessPed |
| `CreateCarForScript` | `CCarCtrl` | `0x31b870` | `0x715d54` | No | Yes | CreateCarForScript |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x715d68` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x715da0` | No | Yes | RegisterReference |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` | `0x715db0` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x715dc4` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x715dcc` | No | Yes | ~CTask |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x715e24` | No | Yes | IsSphereVisible |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x715e60` | No | Yes | IsSphereVisible |
| `RequestModel` | `CStreaming` | `0x322000` | `0x715e74` | No | Yes | RequestModel |
| `CleanUpThisVehicle` | `CTheScripts` | `0x322640` | `0x715ecc` | No | Yes | CleanUpThisVehicle |
| `RemoveEntityFromList` | `CMissionCleanup` | `0x32e990` | `0x715f18` | No | Yes | RemoveEntityFromList |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x715f24` | No | Yes | ~CTaskSimpleStandStill |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x715f70` | No | Yes | IsPositionClearForPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8814f8` | — | — | INDIRECTION | No | Yes |
| `0x8f4f50` | — | — | DATA | No | Yes |
| `0x937818` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCreateCarAndGetIn`

```mermaid
classDiagram
    class CTaskSimpleCreateCarAndGetIn {
        CTaskSimple super_CTaskSimple
        CVector m_vPedPos
        int m_iDesiredCarModel
        CVehicle * m_pVehicle
        CVector m_vPos
        CTaskSimpleCreateCarAndGetIn()
        CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9377c0`
