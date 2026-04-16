# Function: `AddNearbyPedAsRandomPassenger`

> **Qualified Name:** `CTrain::AddNearbyPedAsRandomPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2250` |
| **Signature** | `void AddNearbyPedAsRandomPassenger(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 291 |
| **Body Range** | `0x7a2250` .. `0x7a26db` |

## Function Metadata

**Comment:**

train.cpp:2056
DWARF DIE: 1197fba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddNearbyPedAsRandomPassenger(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a2250
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void AddNearbyPedAsRandomPassenger(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetNearestCarDoor @ 0x32a150 | CCarEnterExit
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: uint8 * | uint8
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady | /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady   ""
   0   UInt8:1(1)   1   bAtStation   ""
   0   UInt8:1(2)   1   bPassengersCanBoard   ""
   0   UInt8:1(3)   1   bEngine   ""
   0   UInt8:1(4)   1   bCaboose   ""
   0   UInt8:1(5)   1   bMissionTrain   ""
   0   UInt8:1(6)   1   bDirection   ""
   0   UInt8:1(7)   1   bStopForStations   ""
   1   UInt8:1(0)   1   bDerailed   ""
   1   UInt8:1(1)   1   bIsForcedToSlowDown   ""
   1   UInt8:1(2)   1   bHasPassengerCarriages   ""
}
Length: 2 Alignment: 1
 * TYPE: byte | byte
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
 * TYPE: CTask * | CTask
 * TYPE: CTrain * | CTrain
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2056
   DWARF DIE: 1197fba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddNearbyPedAsRandomPassenger(CTrain * this) */

void __thiscall CTrain::AddNearbyPedAsRandomPassenger(CTrain *this)

{
  CPed **ppAddress;
  CSimpleTransform *pCVar1;
  CPed *pPed;
  uint8 *puVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  CTrainFlags CVar5;
  long lVar6;
  CPedPool *pCVar7;
  bool bVar8;
  int iVar9;
  CPlayerPed *pCVar10;
  CPedGroup *pCVar11;
  CTaskComplex *this_00;
  CTaskComplexSequence *this_01;
  CPed *pCVar12;
  CMatrix *pCVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  CTask *pCVar17;
  StorageType *pauVar18;
  CPed *ped;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  CVector CVar28;
  CMatrix CStack_e8;
  int local_94;
  CVector CStack_90;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CTask * pTaskPlayer@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: float fClosestDistSqr@[???]
                       Unresolved local var: int32 k@[???]
                       Unresolved local var: CPed * pClosestFreePed@[???]
                       Unresolved local var: int iSide@[???]
                       Unresolved local var: float fRightPlaneDist@[???]
                       Unresolved local var: CVector vDiff@[???] */
  pCVar10 = FindPlayerPed(-1);
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskComplexEnterCar * pTaskEnterCar@[???]
                       Begin: inline CVehicle * GetTargetVehicle(CTaskComplexEnterCar * this) */
  if (((CTrain *)(pCVar10->super_CPed).m_pMyVehicle != this) &&
     (((pCVar17 = (((pCVar10->super_CPed).m_pPedIntelligence)->m_taskManager).m_tasks[3],
       pCVar17 == (CTask *)0x0 ||
       (((iVar9 = (*pCVar17->_vptr_CTask[5])(pCVar17), iVar9 != 0x2bd &&
         (iVar9 = (*pCVar17->_vptr_CTask[5])(pCVar17), iVar9 != 700)) ||
        ((CTrain *)pCVar17[1].m_pParent != this)))) &&
      ((this->field_0x783 & 0xf) != (byte)this->field_0x783 >> 4)))) {
    pCVar12 = this->m_pRandomPedForTrain;
    CVar5 = this->m_nTrainFlags;
    ppAddress = &this->m_pRandomPedForTrain;
    if (pCVar12 != (CPed *)0x0) {
      uVar15 = *(ulong *)&pCVar12->m_nPedFlags & 0x100;
      uVar16 = *(ulong *)&(pCVar12->m_nPedFlags).field_0x8 & 0x4000000000000;
      if (uVar15 == 0x100 && uVar16 == 0x4000000000000) {
        return;
      }
      if (uVar15 == 0 && uVar16 == 0) {
        return;
      }
      pCVar17 = CPedIntelligence::FindTaskByType(pCVar12->m_pPedIntelligence,0x2c3);
      if (pCVar17 != (CTask *)0x0) {
        return;
      }
      CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
      pCVar12 = *ppAddress;
      if (((~*(uint *)&pCVar12->m_nPedFlags & 0x100) == 0 &&
           (*(ulong *)&(pCVar12->m_nPedFlags).field_0x8 & 0x4000000000000) == 0) &&
         ((CTrain *)pCVar12->m_pMyVehicle == this)) {
        CPopulation::RemovePed(pCVar12);
      }
      *ppAddress = (CPed *)0x0;
    }
                    /* Begin: inline CPedPool * GetPedPool(void) */
    pCVar7 = CPools::ms_pPedPool;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    pCVar13 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    iVar9 = CPools::ms_pPedPool->m_nSize;
    pCVar3 = pCVar1;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
    if (iVar9 != 0) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar23 = (pCVar3->m_translate).super_RwV3d.x;
      fVar19 = (pCVar3->m_translate).super_RwV3d.y;
      fVar25 = pCVar13->xx;
      fVar21 = pCVar13->yx;
      fVar22 = (pCVar3->m_translate).super_RwV3d.z;
      fVar24 = pCVar13->zx;
      fVar27 = 999999.0;
      lVar14 = (long)iVar9;
      pCVar12 = (CPed *)0x0;
      lVar6 = lVar14 * 0x9c8;
      do {
        lVar14 = lVar14 + -1;
                    /* Begin: lexical_block_9
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        ped = pCVar12;
        if (-1 < (char)pCVar7->m_aFlags[lVar14]) {
          pauVar18 = pCVar7->m_aStorage;
          pPed = (CPed *)(pauVar18[-1] + lVar6);
                    /* Begin: lexical_block_9_1
                       Unresolved local var: CTaskComplexEnterCarAsPassenger * pTask@[???]
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: float fPedDist@[???] */
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
          if (((pPed != (CPed *)0x0) && (pPed->CharCreatedBy == '\x01')) &&
             ((pCVar11 = CPedGroups::GetPedsGroup(pPed), pCVar11 == (CPedGroup *)0x0 &&
              ((((*(long *)(pauVar18[-1] + lVar6 + 0x540) == 0 &&
                 (*(int *)(pauVar18[-1] + lVar6 + 0x720) != 6)) &&
                ((*(ulong *)(pauVar18[-1] + lVar6 + 0x584) & 0x100) == 0 &&
                 (*(ulong *)(pauVar18[-1] + lVar6 + 0x58c) & 0x4000000000000) == 0)) &&
               ((2 < *(int *)(pauVar18[-1] + lVar6 + 0x54c) - 0x36U &&
                (pCVar17 = CPedIntelligence::FindTaskByType
                                     (*(CPedIntelligence **)(pauVar18[-1] + lVar6 + 0x538),700),
                pCVar17 == (CTask *)0x0)))))))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar13 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
            puVar2 = pauVar18[-1] + lVar6 + 8;
            if (*(long *)(pauVar18[-1] + lVar6 + 0x18) != 0) {
              puVar2 = (uint8 *)(*(long *)(pauVar18[-1] + lVar6 + 0x18) + 0x30);
            }
            pCVar3 = pCVar1;
            if (pCVar13 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar13->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar26 = *(float *)(puVar2 + 4) - (pCVar3->m_translate).super_RwV3d.y;
            fVar20 = *(float *)puVar2 - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar20 = fVar26 * fVar26 + fVar20 * fVar20 + 0.0;
            if (fVar20 <= 625.0) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              fVar26 = (*(float *)(puVar2 + 4) * pCVar13->yx + pCVar13->xx * *(float *)puVar2 +
                       pCVar13->zx * *(float *)(puVar2 + 8)) -
                       (fVar19 * fVar21 + fVar25 * fVar23 + fVar24 * fVar22);
              bVar8 = fVar26 < 0.0;
              if (((ushort)CVar5 & 0x40) == 0) {
                bVar8 = fVar26 != 0.0 && fVar26 >= 0.0;
              }
              if ((!bVar8) &&
                 (bVar8 = fVar27 <= fVar20, fVar27 = (float)NEON_fminnm(fVar20,fVar27), ped = pPed,
                 bVar8)) {
                ped = pCVar12;
              }
            }
          }
        }
        iVar9 = iVar9 + -1;
        pCVar12 = ped;
        lVar6 = lVar6 + -0x9c8;
      } while (iVar9 != 0);
      if (ped != (CPed *)0x0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: int iDoor@[???]
                       Unresolved local var: CVector vWorldDoorPos@[???]
                       Unresolved local var: CMatrix mInvTrainMat@[???]
                       Unresolved local var: TTaskComplexSeekEntityXYOffset * pTaskSeekEntity@[???]
                       Unresolved local var: CTaskComplexSequence * pTaskSequence@[???]
                       Unresolved local var: CPedIntelligence * pPedAI@[???]
                       Unresolved local var: CVector vLocalDoorPos@[???]
                       Unresolved local var: bool ret@[???]
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset
                       seekPosCalculator@[???] */
        local_94 = 0;
        CCarEnterExit::GetNearestCarDoor(ped,&this->super_CVehicle,&CStack_90,&local_94);
                    /* Begin: inline void CMatrix(CMatrix * this) */
        CStack_e8.m_pRwMat = (RwMatrix *)0x0;
        CStack_e8.m_owner = 0;
        Invert((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
               &CStack_e8);
        CVar28 = operator*(&CStack_e8,&CStack_90);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar13 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        if (((ushort)CVar5 >> 6 & 1) == 0) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          fVar19 = CVar28.super_RwV3d.x - pCVar13->xx;
          fVar21 = CVar28.super_RwV3d.y - pCVar13->yx;
          fVar22 = CVar28.super_RwV3d.z - pCVar13->zx;
        }
        else {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar19 = pCVar13->xx + CVar28.super_RwV3d.x;
          fVar21 = CVar28.super_RwV3d.y + pCVar13->yx;
          fVar22 = CVar28.super_RwV3d.z + pCVar13->zx;
        }
        this_00 = CTask::operator_new(0x70);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
        CTaskComplex::CTaskComplex(this_00);
        (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931950;
        this_00[1].super_CTask._vptr_CTask = (_func_int **)this;
        bVar4 = *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4);
        this_00[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
        *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar4 & 0xf0 | 3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_00[2].m_pSubTask = 0;
        this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
        *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
        this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5f8;
        this_00[3].m_pSubTask = (CTask *)0x0;
        *(undefined4 *)&this_00[4].super_CTask._vptr_CTask = 0;
        this_00[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
        this_00[1].m_pSubTask = (CTask *)0x400000003f800000;
        *(undefined4 *)&this_00[4].super_CTask.m_pParent = 6;
        CEntity::RegisterReference((CEntity *)this,(CEntity **)(this_00 + 1));
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
        *(float *)&this_00[3].m_pSubTask = fVar19;
        *(float *)((long)&this_00[3].m_pSubTask + 4) = fVar21;
        *(float *)&this_00[4].super_CTask._vptr_CTask = fVar22;
        *(undefined4 *)&this_00[4].super_CTask.m_pParent = 7;
        this_01 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(this_01);
        CTaskComplexSequence::AddTask(this_01,&this_00->super_CTask);
                    /* Begin: lexical_block_10_8 - Disjoint
                       Unresolved local var: CTaskComplexEnterCarAsPassenger * pTaskEnterCar@[???]
                        */
        pCVar17 = CTask::operator_new(0x70);
        if (((ushort)CVar5 >> 6 & 1) == 0) {
                    /* Begin: lexical_block_10_9
                       Unresolved local var: CTaskComplexEnterCarAsDriver * pTaskEnterCar@[???] */
          CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                    ((CTaskComplexEnterCarAsDriver *)pCVar17,&this->super_CVehicle);
        }
        else {
          CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                    ((CTaskComplexEnterCarAsPassenger *)pCVar17,&this->super_CVehicle,0,false);
        }
        CTaskComplexSequence::AddTask(this_01,pCVar17);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&ped->m_pPedIntelligence->m_taskManager,(CTask *)this_01,3,false);
        this->m_pRandomPedForTrain = ped;
        this->field_0x783 = this->field_0x783 & 0xf0 | this->field_0x783 + 1 & 0xf;
        CEntity::RegisterReference((CEntity *)ped,(CEntity **)ppAddress);
        CMatrix::~CMatrix(&CStack_e8);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x7a2280` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7a2284` | **LOAD** | `(unique, 0x10000a02, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7a2284` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a2284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a2284` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a02, 8)` | Type cast without changing bit representation |
| 6 | `0x7a2288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7a228c` | **CBRANCH** | `` | `(ram, 0x7a22e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a2290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7a2290` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a2290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a2294` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7a2294` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a2294` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a2294` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005b0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7a2298` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7a2298` | **CBRANCH** | `` | `(ram, 0x7a22d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7a229c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 18 | `0x7a229c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a22a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7a22a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7a22a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x7a22a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7a22ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7a22b0` | **CBRANCH** | `` | `(ram, 0x7a22cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a22b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 26 | `0x7a22b4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a22bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7a22bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7a22c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x7a22c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a22c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer inequality comparison (!=) |
| 32 | `0x7a22c8` | **CBRANCH** | `` | `(ram, 0x7a22d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7a22cc` | **LOAD** | `(unique, 0x10000a0a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7a22cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a22cc` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7a22cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000238, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a22cc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a0a, 8)` | Type cast without changing bit representation |
| 38 | `0x7a22d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7a22d4` | **CBRANCH** | `` | `(ram, 0x7a22e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7a22d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x7a22d8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7a22d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a22dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 44 | `0x7a22e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (unique, 0x10000110, 1)` | Integer inequality comparison (!=) |
| 45 | `0x7a22e0` | **INT_RIGHT** | `(unique, 0x10000110, 1)` | `(unique, 0x10000a12, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7a22e0` | **CAST** | `(unique, 0x10000a12, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x7a22e4` | **CBRANCH** | `` | `(ram, 0x7a2310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7a22e8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7a230c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x7a230c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 51 | `0x7a230c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 52 | `0x7a230c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x7a230c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 54 | `0x7a230c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x7a230c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 56 | `0x7a230c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x7a2310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x7a2310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x788, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a2314` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x7a2314` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a2318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x788, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7a231c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x7a231c` | **CBRANCH** | `` | `(ram, 0x7a23a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7a2320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a2324` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7a2324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a2328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a13, 8)` | Load value from memory address |
| 68 | `0x7a2328` | **CAST** | `(unique, 0x10000a13, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x7a232c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a1b, 8)` | Load value from memory address |
| 70 | `0x7a232c` | **CAST** | `(unique, 0x10000a1b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x7a2330` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x100, 8)` | Bitwise AND |
| 72 | `0x7a2334` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4000000000000, 8)` | Bitwise AND |
| 73 | `0x7a2344` | **BOOL_AND** | `(unique, 0x31600, 1)` | `(unique, 0x10000115, 1), (unique, 0x10000116, 1)` | Boolean AND |
| 74 | `0x7a2344` | **CBRANCH** | `` | `(ram, 0x7a22e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7a2344` | **INT_EQUAL** | `(unique, 0x10000115, 1)` | `(register, 0x4048, 8), (const, 0x100, 8)` | Integer equality comparison (==) |
| 76 | `0x7a2344` | **INT_EQUAL** | `(unique, 0x10000116, 1)` | `(register, 0x4050, 8), (const, 0x4000000000000, 8)` | Integer equality comparison (==) |
| 77 | `0x7a2350` | **BOOL_AND** | `(unique, 0x31600, 1)` | `(unique, 0x10000117, 1), (unique, 0x10000118, 1)` | Boolean AND |
| 78 | `0x7a2350` | **CBRANCH** | `` | `(ram, 0x7a22e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7a2350` | **INT_EQUAL** | `(unique, 0x10000117, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x7a2350` | **INT_EQUAL** | `(unique, 0x10000118, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x7a2354` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x7a2354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a235c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2c3, 4)` | Direct function call |
| 84 | `0x7a235c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7a2360` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x7a2360` | **CBRANCH** | `` | `(ram, 0x7a22e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7a2364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 88 | `0x7a236c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000a23, 8), (unique, 0x10000a2b, 8)` | Direct function call |
| 89 | `0x7a236c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7a236c` | **CAST** | `(unique, 0x10000a23, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x7a236c` | **CAST** | `(unique, 0x10000a2b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x7a2370` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 93 | `0x7a2374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a33, 8)` | Load value from memory address |
| 94 | `0x7a2374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a2374` | **CAST** | `(unique, 0x10000a33, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 96 | `0x7a2378` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a2378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a237c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a3b, 8)` | Load value from memory address |
| 99 | `0x7a237c` | **CAST** | `(unique, 0x10000a3b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x7a2380` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 101 | `0x7a2384` | **INT_AND** | `(unique, 0x1000011b, 4)` | `(unique, 0x56300, 4), (const, 0x100, 4)` | Bitwise AND |
| 102 | `0x7a2388` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000000000, 8)` | Bitwise AND |
| 103 | `0x7a2390` | **CBRANCH** | `` | `(ram, 0x7a23a4, 1), (unique, 0x100001c9, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7a2390` | **INT_EQUAL** | `(unique, 0x10000119, 1)` | `(unique, 0x1000011b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x7a2390` | **INT_EQUAL** | `(unique, 0x1000011a, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x7a2390` | **BOOL_AND** | `(unique, 0x100001c9, 1)` | `(unique, 0x10000119, 1), (unique, 0x1000011a, 1)` | Boolean AND |
| 107 | `0x7a2394` | **LOAD** | `(unique, 0x10000a43, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x7a2394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a2394` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a43, 8)` | Type cast without changing bit representation |
| 110 | `0x7a2398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 111 | `0x7a239c` | **CBRANCH** | `` | `(ram, 0x7a23a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7a23a0` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x7a23a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7a23a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x7a23a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7a23a4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7a23a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7a23a8` | **COPY** | `(unique, 0x10000940, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 119 | `0x7a23b0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a23b0` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7a23b0` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7a23b0` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7a23b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7a23b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x7a23b8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7a23b8` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7a23b8` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a23b8` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7a23b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7a23bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x7a23bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7a23c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7a23c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x7a23c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7a23c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000968, 8), (unique, 0x10000970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7a23c8` | **COPY** | `(unique, 0x10000968, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x7a23c8` | **COPY** | `(unique, 0x10000970, 8)` | `(unique, 0x10000a4b, 8)` | Direct copy/assignment of a value |
| 138 | `0x7a23c8` | **CAST** | `(unique, 0x10000a4b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x7a23cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x7a23cc` | **CBRANCH** | `` | `(ram, 0x7a22e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7a23d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 142 | `0x7a23d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 143 | `0x7a23d4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7a23d4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7a23d4` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7a23d4` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7a23d4` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7a23d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000608, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7a23d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 150 | `0x7a23d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 151 | `0x7a23d8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7a23d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7a23dc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x7a23e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 155 | `0x7a23e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7a23e8` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7a23e8` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7a23e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000618, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7a23f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 160 | `0x7a23f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x7a23f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x7a23f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7a23f8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 164 | `0x7a2404` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x7a240c` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 166 | `0x7a2410` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 167 | `0x7a2410` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x7a2414` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x100001ab, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 169 | `0x7a2418` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x100001b3, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 170 | `0x7a2418` | **COPY** | `(unique, 0x100009e0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 171 | `0x7a2418` | **COPY** | `(unique, 0x100009f0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 172 | `0x7a241c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x7a241c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100009e0, 8), (unique, 0x100009e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7a241c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7a241c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7a241c` | **MULTIEQUAL** | `(unique, 0x100001ab, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7a241c` | **MULTIEQUAL** | `(unique, 0x100001b3, 8)` | `(unique, 0x100009f0, 8), (unique, 0x100009f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7a241c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7a241c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000940, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7a2420` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7a2420` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x7a2424` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000a53, 1)` | Signed integer less-than (<) |
| 183 | `0x7a2424` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7a2424` | **COPY** | `(unique, 0x10000978, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 185 | `0x7a2424` | **CAST** | `(unique, 0x10000a53, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 186 | `0x7a2428` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 187 | `0x7a2428` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000940, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7a242c` | **PTRADD** | `(unique, 0x10000628, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x7a242c` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7a242c` | **PTRADD** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000630, 8), (unique, 0x100001b3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7a242c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a54, 8)` | Type cast without changing bit representation |
| 192 | `0x7a2430` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x7a2430` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7a2434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x7a2434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7a2438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 197 | `0x7a243c` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x7a2444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 199 | `0x7a2444` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7a2448` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 201 | `0x7a2448` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7a2450` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8)` | Load value from memory address |
| 203 | `0x7a2450` | **INT_ADD** | `(unique, 0x10000650, 8)` | `(unique, 0x100001b3, 8), (const, 0x540, 8)` | Integer addition |
| 204 | `0x7a2450` | **PTRADD** | `(unique, 0x10000658, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7a2450` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7a2450` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000660, 8), (unique, 0x10000650, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7a2450` | **CAST** | `(unique, 0x10000a5c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 208 | `0x7a2454` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 209 | `0x7a2454` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7a2458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8)` | Load value from memory address |
| 211 | `0x7a2458` | **INT_ADD** | `(unique, 0x10000670, 8)` | `(unique, 0x100001b3, 8), (const, 0x720, 8)` | Integer addition |
| 212 | `0x7a2458` | **PTRADD** | `(unique, 0x10000678, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7a2458` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7a2458` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000680, 8), (unique, 0x10000670, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7a2458` | **CAST** | `(unique, 0x10000a64, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 216 | `0x7a245c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7a2460` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7a2468` | **INT_ADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100001b3, 8), (const, 0x584, 8)` | Integer addition |
| 219 | `0x7a2468` | **PTRADD** | `(unique, 0x100006b0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7a2468` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7a2468` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006b8, 8), (unique, 0x100006a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7a246c` | **INT_ADD** | `(unique, 0x100006c8, 8)` | `(unique, 0x100001b3, 8), (const, 0x58c, 8)` | Integer addition |
| 223 | `0x7a246c` | **PTRADD** | `(unique, 0x100006d0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7a246c` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7a246c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006d8, 8), (unique, 0x100006c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7a2470` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6c, 8)` | Load value from memory address |
| 227 | `0x7a2470` | **CAST** | `(unique, 0x10000a6c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 228 | `0x7a2474` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a74, 8)` | Load value from memory address |
| 229 | `0x7a2474` | **CAST** | `(unique, 0x10000a74, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 230 | `0x7a2478` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4000000000000, 8)` | Bitwise AND |
| 231 | `0x7a247c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x100, 8)` | Bitwise AND |
| 232 | `0x7a2484` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (unique, 0x100001d5, 1)` | Conditional branch based on boolean condition |
| 233 | `0x7a2484` | **INT_EQUAL** | `(unique, 0x10000153, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 234 | `0x7a2484` | **INT_EQUAL** | `(unique, 0x10000154, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 235 | `0x7a2484` | **BOOL_AND** | `(unique, 0x100001d5, 1)` | `(unique, 0x10000153, 1), (unique, 0x10000154, 1)` | Boolean AND |
| 236 | `0x7a2488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7c, 8)` | Load value from memory address |
| 237 | `0x7a2488` | **INT_ADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x100001b3, 8), (const, 0x54c, 8)` | Integer addition |
| 238 | `0x7a2488` | **PTRADD** | `(unique, 0x100006f0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7a2488` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7a2488` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006f8, 8), (unique, 0x100006e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7a2488` | **CAST** | `(unique, 0x10000a7c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 242 | `0x7a248c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer subtraction |
| 243 | `0x7a2490` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 244 | `0x7a2494` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7a249c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a84, 8)` | Load value from memory address |
| 246 | `0x7a249c` | **INT_ADD** | `(unique, 0x10000720, 8)` | `(unique, 0x100001b3, 8), (const, 0x538, 8)` | Integer addition |
| 247 | `0x7a249c` | **PTRADD** | `(unique, 0x10000728, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x7a249c` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7a249c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000730, 8), (unique, 0x10000720, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x7a249c` | **CAST** | `(unique, 0x10000a84, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 251 | `0x7a24a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4)` | Direct function call |
| 252 | `0x7a24a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7a24a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x7a24a8` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7a24ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8c, 8)` | Load value from memory address |
| 256 | `0x7a24ac` | **INT_ADD** | `(unique, 0x10000740, 8)` | `(unique, 0x100001b3, 8), (const, 0x18, 8)` | Integer addition |
| 257 | `0x7a24ac` | **PTRADD** | `(unique, 0x10000748, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7a24ac` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7a24ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000750, 8), (unique, 0x10000740, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7a24ac` | **CAST** | `(unique, 0x10000a8c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 261 | `0x7a24b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x7a24b0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7a24b0` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7a24b0` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7a24b0` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7a24b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7a24b4` | **INT_ADD** | `(unique, 0x10000770, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Integer addition |
| 268 | `0x7a24b4` | **PTRADD** | `(unique, 0x10000778, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7a24b4` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7a24b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000780, 8), (unique, 0x10000770, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7a24b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x7a24bc` | **INT_ADD** | `(unique, 0x10000a94, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 273 | `0x7a24bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a94, 8)` | Type cast without changing bit representation |
| 274 | `0x7a24c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7a24c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000958, 8), (unique, 0x10000960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7a24c0` | **COPY** | `(unique, 0x10000958, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 277 | `0x7a24c0` | **COPY** | `(unique, 0x10000960, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 278 | `0x7a24c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7a24c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 280 | `0x7a24cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7a24cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000948, 8), (unique, 0x10000950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7a24cc` | **COPY** | `(unique, 0x10000948, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 283 | `0x7a24cc` | **COPY** | `(unique, 0x10000950, 8)` | `(unique, 0x10000a9c, 8)` | Direct copy/assignment of a value |
| 284 | `0x7a24cc` | **CAST** | `(unique, 0x10000a9c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 285 | `0x7a24d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8)` | Load value from memory address |
| 286 | `0x7a24d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aac, 8)` | Load value from memory address |
| 287 | `0x7a24d0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7a24d0` | **CAST** | `(unique, 0x10000aa4, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 289 | `0x7a24d0` | **CAST** | `(unique, 0x10000aac, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 290 | `0x7a24d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000898, 8)` | Load value from memory address |
| 291 | `0x7a24d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 292 | `0x7a24d4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7a24d4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7a24d4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7a24d4` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7a24d4` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7a24d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000798, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7a24d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 299 | `0x7a24dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 300 | `0x7a24e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 301 | `0x7a24e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 302 | `0x7a24e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 303 | `0x7a24e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 304 | `0x7a24f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 305 | `0x7a24f0` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 306 | `0x7a24f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 307 | `0x7a24f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 308 | `0x7a24f4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7a24f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7a24f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8)` | Load value from memory address |
| 311 | `0x7a24f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x7a24f8` | **CAST** | `(unique, 0x10000ab4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 313 | `0x7a24fc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x7a24fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7a2500` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 316 | `0x7a2504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 317 | `0x7a2504` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x7a2508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 319 | `0x7a2508` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x7a250c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 321 | `0x7a2510` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 322 | `0x7a2510` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 323 | `0x7a2514` | **BOOL_NEGATE** | `(unique, 0x5800, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 324 | `0x7a2514` | **BOOL_AND** | `(unique, 0x5a00, 1)` | `(register, 0x101, 1), (unique, 0x5800, 1)` | Boolean AND |
| 325 | `0x7a251c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 326 | `0x7a251c` | **INT_AND** | `(unique, 0x100001a0, 2)` | `(unique, 0x10000abc, 2), (const, 0x40, 2)` | Bitwise AND |
| 327 | `0x7a251c` | **CAST** | `(unique, 0x10000abc, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 328 | `0x7a2520` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x7a2520` | **MULTIEQUAL** | `(unique, 0x100001bb, 1)` | `(unique, 0x10000a00, 1), (unique, 0x10000a01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7a2520` | **COPY** | `(unique, 0x10000a00, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 331 | `0x7a2520` | **COPY** | `(unique, 0x10000a01, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 332 | `0x7a2524` | **CBRANCH** | `` | `(ram, 0x7a2534, 1), (unique, 0x100001e2, 1)` | Conditional branch based on boolean condition |
| 333 | `0x7a2524` | **BOOL_NEGATE** | `(unique, 0x100001e2, 1)` | `(unique, 0x100001bb, 1)` | Boolean NOT (logical negation) |
| 334 | `0x7a2528` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 335 | `0x7a252c` | **CALLOTHER** | `(unique, 0x10000abe, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 336 | `0x7a252c` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000abe, 4)` | Type cast without changing bit representation |
| 337 | `0x7a2530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7a2530` | **COPY** | `(unique, 0x100009d0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 339 | `0x7a2530` | **COPY** | `(unique, 0x100009d8, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 340 | `0x7a2534` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7a2534` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7a2534` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7a2538` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 344 | `0x7a2540` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x7a2540` | **CBRANCH** | `` | `(ram, 0x7a241c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7a2540` | **COPY** | `(unique, 0x100009e8, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 347 | `0x7a2540` | **COPY** | `(unique, 0x100009f8, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 348 | `0x7a2548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 349 | `0x7a2548` | **CBRANCH** | `` | `(ram, 0x7a22e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 350 | `0x7a254c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a2550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7a255c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 353 | `0x7a2560` | **CALL** | `` | `(ram, 0x32a150, 8), (register, 0x40a8, 8), (unique, 0x10000ac2, 8), (...` | Direct function call |
| 354 | `0x7a2560` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7a2560` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7a2560` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x7a2564` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 358 | `0x7a2568` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 359 | `0x7a256c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x7a256c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7a256c` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7a256c` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7a256c` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100008a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7a256c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7a2570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7a2574` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 367 | `0x7a2574` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7a2574` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7a2574` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7a2574` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7a2578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7a257c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7a2580` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 374 | `0x7a2580` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 375 | `0x7a2580` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 376 | `0x7a2580` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x7a2580` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7a2580` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7a2580` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7a2580` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7a2584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x7a2584` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7a2584` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7a2584` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7a2584` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7a2584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000908, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7a2588` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8)` | Load value from memory address |
| 388 | `0x7a2588` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7a258c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a5, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 390 | `0x7a258c` | **CBRANCH** | `` | `(ram, 0x7a25a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x7a258c` | **INT_RIGHT** | `(unique, 0x100001a3, 2)` | `(unique, 0x10000aca, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 392 | `0x7a258c` | **INT_AND** | `(unique, 0x100001a5, 2)` | `(unique, 0x100001a3, 2), (const, 0x1, 2)` | Bitwise AND |
| 393 | `0x7a258c` | **CAST** | `(unique, 0x10000aca, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 394 | `0x7a2590` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 395 | `0x7a2590` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 396 | `0x7a2590` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7a2590` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7a2594` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 399 | `0x7a2598` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 400 | `0x7a259c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 401 | `0x7a25a0` | **BRANCH** | `` | `(ram, 0x7a25b4, 1)` | Unconditional jump to target address |
| 402 | `0x7a25a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 403 | `0x7a25a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 404 | `0x7a25a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7a25a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7a25a8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 407 | `0x7a25ac` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 408 | `0x7a25b0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 409 | `0x7a25b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7a25b4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7a25b4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7a25b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 413 | `0x7a25b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7a25b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7a25b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7a25b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7a25c0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 418 | `0x7a25c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7a25c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7a25c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7a25c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7a25dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8), (unique, 0x10000acc, 8)` | Store value to memory address |
| 423 | `0x7a25dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7a25dc` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0x931950, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7a25dc` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7a25dc` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7a25dc` | **CAST** | `(unique, 0x10000acc, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 428 | `0x7a25e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8), (unique, 0x10000ad4, 8)` | Store value to memory address |
| 429 | `0x7a25e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7a25e0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7a25e0` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7a25e0` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7a25e0` | **CAST** | `(unique, 0x10000ad4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 434 | `0x7a25e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 435 | `0x7a25e8` | **PTRADD** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x7a25e8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7a25e8` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000418, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7a25e8` | **INT_ADD** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000adc, 8), (const, 0x4, 8)` | Integer addition |
| 439 | `0x7a25e8` | **CAST** | `(unique, 0x10000adc, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 440 | `0x7a25e8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae4, 8)` | Type cast without changing bit representation |
| 441 | `0x7a25f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 442 | `0x7a25f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7a25f0` | **PTRADD** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x7a25f0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7a25f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7a25fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 447 | `0x7a2600` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 448 | `0x7a2604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 449 | `0x7a2604` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7a2604` | **PTRADD** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x7a2604` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7a2604` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000448, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7a2604` | **INT_ADD** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000aec, 8), (const, 0x4, 8)` | Integer addition |
| 454 | `0x7a2604` | **CAST** | `(unique, 0x10000aec, 8)` | `(unique, 0x100007f0, 8)` | Type cast without changing bit representation |
| 455 | `0x7a2604` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af4, 8)` | Type cast without changing bit representation |
| 456 | `0x7a2614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000afc, 8), (const, 0x0, 2)` | Store value to memory address |
| 457 | `0x7a2614` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7a2614` | **PTRADD** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x7a2614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000458, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7a2614` | **CAST** | `(unique, 0x10000afc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 461 | `0x7a2618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 462 | `0x7a2618` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7a2618` | **PTRADD** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x7a2618` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7a2618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000470, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7a261c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 467 | `0x7a261c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7a261c` | **PTRADD** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x7a261c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7a261c` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7a261c` | **INT_ADD** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000b04, 8), (const, 0x4, 8)` | Integer addition |
| 472 | `0x7a261c` | **CAST** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000808, 8)` | Type cast without changing bit representation |
| 473 | `0x7a261c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b0c, 8)` | Type cast without changing bit representation |
| 474 | `0x7a2620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 475 | `0x7a2620` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7a2620` | **PTRADD** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x7a2620` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7a2620` | **INT_ADD** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b14, 8), (const, 0x4, 8)` | Integer addition |
| 479 | `0x7a2620` | **CAST** | `(unique, 0x10000b14, 8)` | `(unique, 0x100004a0, 8)` | Type cast without changing bit representation |
| 480 | `0x7a2620` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b1c, 8)` | Type cast without changing bit representation |
| 481 | `0x7a2624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000b24, 8)` | Store value to memory address |
| 482 | `0x7a2624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 483 | `0x7a2624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7a2624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7a2624` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7a2624` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x7a2624` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7a2624` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x7a2624` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100004c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7a2624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7a2624` | **CAST** | `(unique, 0x10000b24, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 492 | `0x7a2628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (const, 0x0, 4)` | Store value to memory address |
| 493 | `0x7a2628` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7a2628` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x7a2628` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7a2628` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7a2628` | **CAST** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000820, 8)` | Type cast without changing bit representation |
| 498 | `0x7a262c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000828, 8), (const, 0x400000000000000...` | Store value to memory address |
| 499 | `0x7a262c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 500 | `0x7a262c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7a262c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7a262c` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x7a262c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7a262c` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7a262c` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x7a262c` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7a2630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b34, 8), (const, 0x6, 4)` | Store value to memory address |
| 508 | `0x7a2630` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7a2630` | **PTRADD** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x7a2630` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7a2630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7a2630` | **CAST** | `(unique, 0x10000b34, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 513 | `0x7a2634` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000b3c, 8), (unique, 0x10000b44, 8)` | Direct function call |
| 514 | `0x7a2634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7a2634` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7a2634` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7a2634` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7a2634` | **CAST** | `(unique, 0x10000b3c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 519 | `0x7a2634` | **CAST** | `(unique, 0x10000b44, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 520 | `0x7a2640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b4c, 8), (register, 0x5100, 4)` | Store value to memory address |
| 521 | `0x7a2640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 522 | `0x7a2640` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7a2640` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7a2640` | **PTRADD** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x7a2640` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000520, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7a2640` | **PTRADD** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x7a2640` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7a2640` | **INT_ADD** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000b54, 8), (const, 0x4, 8)` | Integer addition |
| 529 | `0x7a2640` | **CAST** | `(unique, 0x10000b4c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 530 | `0x7a2640` | **CAST** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 531 | `0x7a2640` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000b5c, 8)` | Type cast without changing bit representation |
| 532 | `0x7a2644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b64, 8), (register, 0x5140, 4)` | Store value to memory address |
| 533 | `0x7a2644` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7a2644` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x7a2644` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7a2644` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7a2644` | **CAST** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000838, 8)` | Type cast without changing bit representation |
| 538 | `0x7a2648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6c, 8), (const, 0x7, 4)` | Store value to memory address |
| 539 | `0x7a2648` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7a2648` | **PTRADD** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x7a2648` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7a2648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000560, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7a2648` | **CAST** | `(unique, 0x10000b6c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 544 | `0x7a264c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 545 | `0x7a264c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7a264c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7a264c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7a264c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7a2654` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 550 | `0x7a2654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7a2654` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7a2654` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7a2654` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7a2660` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000b74, 8)` | Direct function call |
| 555 | `0x7a2660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7a2660` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7a2660` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7a2660` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7a2660` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 560 | `0x7a2668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 561 | `0x7a2668` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7a2668` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7a2668` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7a2668` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7a2674` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a9, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 566 | `0x7a2674` | **CBRANCH** | `` | `(ram, 0x7a2688, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 567 | `0x7a2674` | **INT_RIGHT** | `(unique, 0x100001a7, 2)` | `(unique, 0x10000b7c, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 568 | `0x7a2674` | **INT_AND** | `(unique, 0x100001a9, 2)` | `(unique, 0x100001a7, 2), (const, 0x1, 2)` | Bitwise AND |
| 569 | `0x7a2674` | **CAST** | `(unique, 0x10000b7c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 570 | `0x7a2680` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000b8e, 8), (unique, 0x10000b96, 8),...` | Direct function call |
| 571 | `0x7a2680` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7a2680` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7a2680` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7a2680` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7a2680` | **CAST** | `(unique, 0x10000b8e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 576 | `0x7a2680` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x7a2684` | **BRANCH** | `` | `(ram, 0x7a268c, 1)` | Unconditional jump to target address |
| 578 | `0x7a2688` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000b7e, 8), (unique, 0x10000b86, 8)` | Direct function call |
| 579 | `0x7a2688` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7a2688` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7a2688` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7a2688` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7a2688` | **CAST** | `(unique, 0x10000b7e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 584 | `0x7a2688` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 585 | `0x7a268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7a268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7a268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7a268c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7a2694` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 590 | `0x7a2694` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7a2694` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7a2694` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7a2694` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7a2698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x7a2698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7a26a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7a26ac` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000b9e, 8), (c...` | Direct function call |
| 598 | `0x7a26ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7a26ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7a26ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7a26ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7a26ac` | **CAST** | `(unique, 0x10000b9e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 603 | `0x7a26b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 604 | `0x7a26b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7a26bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 606 | `0x7a26bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7a26bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x788, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7a26c0` | **INT_ADD** | `(unique, 0x100001c0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 609 | `0x7a26c4` | **INT_AND** | `(unique, 0x100001bd, 1)` | `(unique, 0x100001c0, 1), (const, 0xf, 1)` | Bitwise AND |
| 610 | `0x7a26c4` | **INT_AND** | `(unique, 0x100001bc, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 611 | `0x7a26c4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001bc, 1), (unique, 0x100001bd, 1)` | Bitwise OR |
| 612 | `0x7a26c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 613 | `0x7a26c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7a26c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7a26cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000ba6, 8), (unique, 0x10000bae, 8)` | Direct function call |
| 616 | `0x7a26cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7a26cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7a26cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7a26cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7a26cc` | **CAST** | `(unique, 0x10000ba6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 621 | `0x7a26cc` | **CAST** | `(unique, 0x10000bae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 622 | `0x7a26d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7a26d4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 624 | `0x7a26d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7a26d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7a26d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7a26d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7a26d8` | **BRANCH** | `` | `(ram, 0x7a22e8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| INT_NEGATE | Bitwise NOT (one's complement) |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 784 | 3811 | 3027 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3811 | 3812 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3812 | 3813 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3813 | 3814 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3814 | 3815 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3815 | 3816 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3816 | 3817 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3817 | 3818 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3818 | 3819 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3819 | 3821 | 2 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3821 | 3828 | 7 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3820 | 3828 | 8 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3822 | 3828 | 6 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3822 | 3823 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3823 | 3824 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3824 | 3825 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3825 | 3825 | 0 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1301 | 4794 | 3493 |
| puVar2 | (unique, 0x10000958, 8) | ? | — | 1301 | 4749 | 3448 |
| puVar2 | (unique, 0x10000960, 8) | ? | — | 1301 | 4750 | 3449 |
| pPed | (unique, 0x24100, 8) | ? | — | 436 | 4784 | 4348 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 4732 | 4751 | 19 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 258 | 4830 | 4572 |
| lVar6 | (unique, 0x100001b3, 8) | ? | — | 413 | 4679 | 4266 |
| lVar6 | (unique, 0x100009f0, 8) | ? | — | 3757 | 4768 | 1011 |
| lVar6 | (unique, 0x100009f8, 8) | ? | — | 3757 | 4769 | 1012 |
| CVar5 | (unique, 0x4a500, 2) | ? | — | 210 | 4823 | 4613 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 887 | 3723 | 2836 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1304 | 4537 | 3233 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1300 | 4548 | 3248 |
| pCVar3 | (unique, 0x10000948, 8) | ? | — | 1300 | 4747 | 3447 |
| pCVar3 | (unique, 0x10000950, 8) | ? | — | 1300 | 4748 | 3448 |
| pCVar3 | (unique, 0x10000968, 8) | ? | — | 1304 | 4751 | 3447 |
| pCVar3 | (unique, 0x10000970, 8) | ? | — | 1304 | 4752 | 3448 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 55 | 4506 | 4451 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 316 | 3638 | 3322 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 752 | 3638 | 2886 |
| iVar9 | (register, 0x4000, 4) | ? | — | 81 | 87 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 100 | 106 | 6 |
| iVar9 | (register, 0x40c8, 4) | ? | — | 752 | 3638 | 2886 |
| bVar8 | (unique, 0x100001bb, 1) | ? | — | 3760 | 4442 | 682 |
| bVar8 | (unique, 0x10000a00, 1) | ? | — | 3760 | 4770 | 1010 |
| bVar8 | (unique, 0x10000a01, 1) | ? | — | 3760 | 4771 | 1011 |
| bVar8 | (register, 0x100, 1) | ? | — | 748 | 3699 | 2951 |
| pCVar7 | (unique, 0x10000940, 8) | ? | — | 4540 | 4746 | 206 |
| pCVar12 | (unique, 0x100009e0, 8) | ? | — | 1989 | 4766 | 2777 |
| pCVar12 | (unique, 0x100009e8, 8) | ? | — | 1989 | 4767 | 2778 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 263 | 4525 | 4262 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 208 | 4521 | 4313 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 1989 | 4765 | 2776 |
| this_01 | (register, 0x4000, 8) | ? | — | 960 | 4828 | 3868 |
| this_00 | (register, 0x4000, 8) | ? | — | 860 | 4822 | 3962 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 455 | 456 | 1 |
| uVar16 | (register, 0x4050, 8) | ? | — | 240 | 3631 | 3391 |
| uVar15 | (register, 0x4048, 8) | ? | — | 239 | 3630 | 3391 |
| lVar14 | (unique, 0x100001ab, 8) | ? | — | 412 | 3756 | 3344 |
| lVar14 | (register, 0x4040, 8) | ? | — | 407 | 3756 | 3349 |
| lVar14 | (register, 0x40d8, 8) | ? | — | 412 | 3756 | 3344 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 314 | 4539 | 4225 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 547 | 4553 | 4006 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 816 | 4567 | 3751 |
| fVar19 | (register, 0x5000, 4) | ? | — | 350 | 374 | 24 |
| fVar19 | (register, 0x5100, 4) | ? | — | 952 | 3708 | 2756 |
| fVar19 | (register, 0x5100, 4) | ? | — | 840 | 3708 | 2868 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1059 | 3708 | 2649 |
| ped | (unique, 0x10000978, 8) | ? | — | 1988 | 4753 | 2765 |
| ped | (unique, 0x100009d0, 8) | ? | — | 1988 | 4764 | 2776 |
| ped | (unique, 0x100009d8, 8) | ? | — | 1988 | 4765 | 2777 |
| ped | (register, 0x40a8, 8) | ? | — | 759 | 4829 | 4070 |
| pauVar18 | (register, 0x40a0, 8) | ? | — | 428 | 4680 | 4252 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 254 | 255 | 1 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 541 | 542 | 1 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 972 | 4826 | 3854 |
| pCVar17 | (register, 0x40a0, 8) | ? | — | 71 | 4512 | 4441 |
| fVar23 | (register, 0x5040, 4) | ? | — | 344 | 386 | 42 |
| fVar22 | (register, 0x5020, 4) | ? | — | 380 | 410 | 30 |
| fVar22 | (register, 0x5140, 4) | ? | — | 956 | 3716 | 2760 |
| fVar22 | (register, 0x5140, 4) | ? | — | 850 | 3716 | 2866 |
| fVar22 | (register, 0x5140, 4) | ? | — | 1069 | 3716 | 2647 |
| fVar21 | (register, 0x5020, 4) | ? | — | 362 | 374 | 12 |
| fVar21 | (register, 0x5120, 4) | ? | — | 954 | 3712 | 2758 |
| fVar21 | (register, 0x5120, 4) | ? | — | 845 | 3712 | 2867 |
| fVar21 | (register, 0x5120, 4) | ? | — | 1064 | 3712 | 2648 |
| fVar20 | (register, 0x5000, 4) | ? | — | 626 | 636 | 10 |
| fVar20 | (register, 0x5000, 4) | ? | — | 638 | 3699 | 3061 |
| this | (register, 0x4000, 8) | ? | — | 62 | 4827 | 4765 |
| fVar27 | (register, 0x5100, 4) | ? | — | 745 | 3699 | 2954 |
| fVar27 | (register, 0x5100, 4) | ? | — | 395 | 3651 | 3256 |
| fVar27 | (register, 0x5100, 4) | ? | — | 3651 | 3652 | 1 |
| fVar27 | (register, 0x5100, 4) | ? | — | 3652 | 4798 | 1146 |
| fVar26 | (register, 0x5020, 4) | ? | — | 692 | 3689 | 2997 |
| fVar26 | (register, 0x5060, 4) | ? | — | 621 | 631 | 10 |
| fVar25 | (register, 0x5060, 4) | ? | — | 356 | 386 | 30 |
| fVar24 | (register, 0x5040, 4) | ? | — | 389 | 410 | 21 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 814 | 1130 | 316 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 779 | 3874 | 3095 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3874 | 3875 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3875 | 3876 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3876 | 3877 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3877 | 3878 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3878 | 3879 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3879 | 3880 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3880 | 3881 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3881 | 3882 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3882 | 3883 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3883 | 3885 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3885 | 3892 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3884 | 3892 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3886 | 3892 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3886 | 3887 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3887 | 3888 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3888 | 3889 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3889 | 3889 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_e8 | (stack, 0xffffffffffffff58, 8) | 0x7a268c | INDIRECT@0x7a2694 |
| puVar2 | (unique, 0x3b500, 8) | 0x7a24c0 | CAST@0x7a24d0, PTRADD@0x7a24d0, PTRADD@0x7a24f8 |
| lVar6 | (unique, 0x100001b3, 8) | 0x7a241c | INT_ADD@0x7a2418, PTRADD@0x7a242c, INT_ADD@0x7a2450, INT_ADD@0x7a2458, INT_ADD@0x7a2468... |
| pCVar3 | (unique, 0x3b500, 8) | 0x7a23c8 | PTRSUB@0x7a23d4, PTRSUB@0x7a23d4, PTRSUB@0x7a23e8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7a24cc | PTRSUB@0x7a24d4, PTRSUB@0x7a24d4 |
| iVar9 | (register, 0x40c8, 4) | 0x7a241c | INT_ADD@0x7a2538 |
| bVar8 | (unique, 0x100001bb, 1) | 0x7a2520 | BOOL_NEGATE@0x7a2524 |
| pCVar12 | (register, 0x40a8, 8) | 0x7a241c | COPY@0x7a2424, COPY@0x7a2530 |
| lVar14 | (unique, 0x100001ab, 8) | 0x7a241c | INT_ADD@0x7a2414 |
| fVar19 | (register, 0x5100, 4) | 0x7a25b4 | STORE@0x7a2640 |
| ped | (register, 0x40a8, 8) | 0x7a2534 | COPY@0x7a2540, INT_NOTEQUAL@0x7a2548, CALL@0x7a2560, PTRSUB@0x7a2698, STORE@0x7a26bc, C... |
| fVar22 | (register, 0x5140, 4) | 0x7a25b4 | STORE@0x7a2644 |
| fVar21 | (register, 0x5120, 4) | 0x7a25b4 | STORE@0x7a2640 |
| fVar27 | (register, 0x5100, 4) | 0x7a241c | FLOAT_LESSEQUAL@0x7a2528, CALLOTHER@0x7a252c, MULTIEQUAL@0x7a2534, MULTIEQUAL@0x7a2534,... |
| fVar27 | (register, 0x5100, 4) | 0x7a2534 | MULTIEQUAL@0x7a241c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7a268c | INDIRECT@0x7a2694 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 369

## Decompiler AST

Nodes: 1309 | Edges: 1308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a2250 | — |
| block_1 | BlockNode | B1 | 0x7a2290 | — |
| block_2 | BlockNode | B2 | 0x7a229c | — |
| block_3 | BlockNode | B3 | 0x7a22b4 | — |
| block_4 | BlockNode | B4 | 0x7a22cc | — |
| block_5 | BlockNode | B5 | 0x7a22d8 | — |
| block_6 | BlockNode | B6 | 0x7a2310 | — |
| block_7 | BlockNode | B7 | 0x7a2320 | — |
| block_8 | BlockNode | B8 | 0x7a22e8 | — |
| block_9 | BlockNode | B9 | 0x7a2348 | — |
| block_10 | BlockNode | B10 | 0x7a22e8 | — |
| block_11 | BlockNode | B11 | 0x7a2354 | — |
| block_12 | BlockNode | B12 | 0x7a22e8 | — |
| block_13 | BlockNode | B13 | 0x7a2364 | — |
| block_14 | BlockNode | B14 | 0x7a2394 | — |
| block_15 | BlockNode | B15 | 0x7a23a0 | — |
| block_16 | BlockNode | B16 | 0x7a23a4 | — |
| block_17 | BlockNode | B17 | 0x7a23a8 | — |
| block_18 | BlockNode | B18 | 0x7a23c8 | — |
| block_19 | BlockNode | B19 | 0x7a23c8 | — |
| block_20 | BlockNode | B20 | 0x7a23d0 | — |
| block_21 | BlockNode | B21 | 0x7a241c | — |
| block_22 | BlockNode | B22 | 0x7a2428 | — |
| block_23 | BlockNode | B23 | 0x7a2434 | — |
| block_24 | BlockNode | B24 | 0x7a2440 | — |
| block_25 | BlockNode | B25 | 0x7a244c | — |
| block_26 | BlockNode | B26 | 0x7a2458 | — |
| block_27 | BlockNode | B27 | 0x7a2464 | — |
| block_28 | BlockNode | B28 | 0x7a2488 | — |
| block_29 | BlockNode | B29 | 0x7a2498 | — |
| block_30 | BlockNode | B30 | 0x7a24ac | — |
| block_31 | BlockNode | B31 | 0x7a24c0 | — |
| block_32 | BlockNode | B32 | 0x7a24c0 | — |
| block_33 | BlockNode | B33 | 0x7a24cc | — |
| block_34 | BlockNode | B34 | 0x7a24cc | — |
| block_35 | BlockNode | B35 | 0x7a24f4 | — |
| block_36 | BlockNode | B36 | 0x7a2520 | — |
| block_37 | BlockNode | B37 | 0x7a2520 | — |
| block_38 | BlockNode | B38 | 0x7a2528 | — |
| block_39 | BlockNode | B39 | 0x7a2530 | — |
| block_40 | BlockNode | B40 | 0x7a2534 | — |
| block_41 | BlockNode | B41 | 0x7a2544 | — |
| block_42 | BlockNode | B42 | 0x7a254c | — |
| block_43 | BlockNode | B43 | 0x7a25a4 | — |
| block_44 | BlockNode | B44 | 0x7a2590 | — |
| block_45 | BlockNode | B45 | 0x7a25b4 | — |
| block_46 | BlockNode | B46 | 0x7a2688 | — |
| block_47 | BlockNode | B47 | 0x7a2678 | — |
| block_48 | BlockNode | B48 | 0x7a268c | — |
| block_49 | BlockNode | B49 | 0x7a22e8 | — |
| stmt_0 | StmtNode | call | 0x7a2280 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a2280 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x37, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7a2284 | 2 |
| expr_5 | ExprNode | (unique, 0x10000a02, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a2284 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a2284 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8), (const, 0x708, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a2284 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a02, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a2288 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7a228c | 7 |
| expr_15 | ExprNode | None (ram, 0x7a22e8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7a2290 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a2290 | 9 |
| expr_19 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a2290 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x538, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7a2294 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a2294 | 12 |
| expr_25 | ExprNode | (unique, 0x10000218, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a2294 | 13 |
| expr_27 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a2294 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b0, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a2298 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7a2298 | 16 |
| expr_33 | ExprNode | None (ram, 0x7a22d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7a229c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a229c | 18 |
| expr_37 | ExprNode | (unique, 0x10000228, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7a22a4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a22a4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7a22a8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a22a8 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a22ac | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7a22b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7a22cc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7a22b4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a22b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000230, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7a22bc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a22bc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7a22c0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a22c0 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a22c4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7a22c8 | 32 |
| expr_65 | ExprNode | None (ram, 0x7a22d8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7a22cc | 33 |
| expr_67 | ExprNode | (unique, 0x10000a0a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a22cc | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a22cc | 35 |
| expr_71 | ExprNode | (unique, 0x10000238, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a22cc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000238, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a22cc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a0a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a22d0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7a22d4 | 39 |
| expr_79 | ExprNode | None (ram, 0x7a22e8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7a22d8 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a22d8 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a22d8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x783, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a22dc | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a22e0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (unique, 0x10000110, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a22e0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000110, 1) (unique, 0x10000a12, 1), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a22e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000a12, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7a22e4 | 47 |
| expr_95 | ExprNode | None (ram, 0x7a2310, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a22e8 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_98 | StmtNode | return | 0x7a230c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a230c | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a230c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_104 | StmtNode | return | 0x7a230c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a230c | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_108 | StmtNode | return | 0x7a230c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a230c | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_112 | StmtNode | return | 0x7a230c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7a2310 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a2310 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x788, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7a2314 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a2314 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a2318 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x788, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a231c | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7a231c | 63 |
| expr_127 | ExprNode | None (ram, 0x7a23a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a2320 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a2324 | 65 |
| expr_131 | ExprNode | (unique, 0x10000270, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a2324 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7a2328 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000a13, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a2328 | 68 |
| expr_137 | ExprNode | (unique, 0x10000a13, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7a232c | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000a1b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a232c | 70 |
| expr_141 | ExprNode | (unique, 0x10000a1b, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a2330 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a2334 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4000000000000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a2344 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000115, 1), (unique, 0x10000116, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x7a2344 | 74 |
| expr_149 | ExprNode | None (ram, 0x7a22e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a2344 | 75 |
| expr_151 | ExprNode | (unique, 0x10000115, 1) (register, 0x4048, 8), (const, 0x100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a2344 | 76 |
| expr_153 | ExprNode | (unique, 0x10000116, 1) (register, 0x4050, 8), (const, 0x4000000000000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a2350 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000117, 1), (unique, 0x10000118, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7a2350 | 78 |
| expr_157 | ExprNode | None (ram, 0x7a22e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a2350 | 79 |
| expr_159 | ExprNode | (unique, 0x10000117, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a2350 | 80 |
| expr_161 | ExprNode | (unique, 0x10000118, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7a2354 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a2354 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_166 | StmtNode | call | 0x7a235c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2c... | — | — |
| stmt_168 | StmtNode | assignment | 0x7a235c | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xfe, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a2360 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7a2360 | 86 |
| expr_173 | ExprNode | None (ram, 0x7a22e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | load | 0x7a2364 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | call | 0x7a236c | 88 |
| expr_177 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000a23, 8), (unique, 0x10000a2b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a236c | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x105, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a236c | 90 |
| expr_181 | ExprNode | (unique, 0x10000a23, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a236c | 91 |
| expr_183 | ExprNode | (unique, 0x10000a2b, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7a2370 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7a2374 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a33, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a2374 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a2374 | 95 |
| expr_191 | ExprNode | (unique, 0x10000a33, 8) (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a2378 | 96 |
| expr_193 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a2378 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7a237c | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000a3b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a237c | 99 |
| expr_199 | ExprNode | (unique, 0x10000a3b, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a2380 | 100 |
| expr_201 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a2384 | 101 |
| expr_203 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x56300, 4), (const, 0x100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a2388 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4000000000000, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x7a2390 | 103 |
| expr_207 | ExprNode | None (ram, 0x7a23a4, 1), (unique, 0x100001c9, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a2390 | 104 |
| expr_209 | ExprNode | (unique, 0x10000119, 1) (unique, 0x1000011b, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a2390 | 105 |
| expr_211 | ExprNode | (unique, 0x1000011a, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a2390 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c9, 1) (unique, 0x10000119, 1), (unique, 0x1000011a, 1) | — | — |
| stmt_214 | StmtNode | load | 0x7a2394 | 107 |
| expr_215 | ExprNode | (unique, 0x10000a43, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a2394 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a2394 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a43, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a2398 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7a239c | 111 |
| expr_223 | ExprNode | None (ram, 0x7a23a4, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | call | 0x7a23a0 | 112 |
| expr_225 | ExprNode | None (ram, 0x321190, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a23a0 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x129, 4) | — | — |
| stmt_228 | StmtNode | store | 0x7a23a4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a23a4 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a23a4 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a23a8 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a23a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000940, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a23b0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a23b0 | 120 |
| expr_241 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a23b0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000850, 8) (unique, 0x100005e0, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a23b0 | 122 |
| expr_245 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x10000850, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a23b0 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008c8, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7a23b8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a23b8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a23b8 | 126 |
| expr_253 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a23b8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000860, 8) (unique, 0x100005f0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a23b8 | 128 |
| expr_257 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x10000860, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a23b8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008d8, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7a23bc | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a23bc | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a23c0 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a23c4 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x7a23c8 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a23c8 | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000968, 8), (unique, 0x10000970, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a23c8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000968, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a23c8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000970, 8) (unique, 0x10000a4b, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a23c8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000a4b, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a23cc | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x7a23cc | 140 |
| expr_281 | ExprNode | None (ram, 0x7a22e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | load | 0x7a23d4 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000870, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7a23d4 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a23d4 | 143 |
| expr_287 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a23d4 | 144 |
| expr_289 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a23d4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000600, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a23d4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000608, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a23d4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000600, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a23d4 | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000608, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7a23d8 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x7a23d8 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a23d8 | 151 |
| expr_303 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a23d8 | 152 |
| expr_305 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a23dc | 153 |
| expr_307 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a23e4 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | load | 0x7a23e8 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a23e8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000300, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a23e8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a23e8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000618, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a23f0 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a23f0 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | load | 0x7a23f4 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a23f4 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a23f8 | 163 |
| expr_327 | ExprNode | (register, 0x5100, 4) (const, 0x497423f0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a2404 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a240c | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a2410 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a2410 | 167 |
| expr_335 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a2414 | 168 |
| expr_337 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001ab, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a2418 | 169 |
| expr_339 | ExprNode | (register, 0x40e0, 8) (unique, 0x100001b3, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a2418 | 170 |
| expr_341 | ExprNode | (unique, 0x100009e0, 8) (register, 0x40a8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a2418 | 171 |
| expr_343 | ExprNode | (unique, 0x100009f0, 8) (register, 0x4048, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7a241c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a241c | 173 |
| expr_347 | ExprNode | (register, 0x40a8, 8) (unique, 0x100009e0, 8), (unique, 0x100009e8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a241c | 174 |
| expr_349 | ExprNode | (register, 0x40c8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a241c | 175 |
| expr_351 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a241c | 176 |
| expr_353 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a241c | 177 |
| expr_355 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100009f0, 8), (unique, 0x100009f8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a241c | 178 |
| expr_357 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a241c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000940, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a2420 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1... | — | — |
| stmt_362 | StmtNode | load | 0x7a2420 | 181 |
| expr_363 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a2424 | 182 |
| expr_365 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000a53, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x7a2424 | 183 |
| expr_367 | ExprNode | None (ram, 0x7a2534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a2424 | 184 |
| expr_369 | ExprNode | (unique, 0x10000978, 8) (register, 0x40a8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a2424 | 185 |
| expr_371 | ExprNode | (unique, 0x10000a53, 1) (unique, 0x4b700, 1) | — | — |
| stmt_372 | StmtNode | load | 0x7a2428 | 186 |
| expr_373 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7a2428 | 187 |
| expr_375 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000940, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a242c | 188 |
| expr_377 | ExprNode | (unique, 0x10000628, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_378 | StmtNode | assignment | 0x7a242c | 189 |
| expr_379 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a242c | 190 |
| expr_381 | ExprNode | (unique, 0x10000a54, 8) (unique, 0x10000630, 8), (unique, 0x100001b3, 8), (co... | — | — |
| stmt_382 | StmtNode | assignment | 0x7a242c | 191 |
| expr_383 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a54, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a2430 | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x7a2430 | 193 |
| expr_387 | ExprNode | None (ram, 0x7a2534, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | load | 0x7a2434 | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a2434 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x548, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a2438 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x7a243c | 197 |
| expr_395 | ExprNode | None (ram, 0x7a2534, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | call | 0x7a2444 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a2444 | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1c7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a2448 | 200 |
| expr_401 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x7a2448 | 201 |
| expr_403 | ExprNode | None (ram, 0x7a2534, 1), (unique, 0x31400, 1) | — | — |
| stmt_404 | StmtNode | load | 0x7a2450 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000a5c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a2450 | 203 |
| expr_407 | ExprNode | (unique, 0x10000650, 8) (unique, 0x100001b3, 8), (const, 0x540, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a2450 | 204 |
| expr_409 | ExprNode | (unique, 0x10000658, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_410 | StmtNode | assignment | 0x7a2450 | 205 |
| expr_411 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000658, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a2450 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000660, 8), (unique, 0x10000650, 8), (const,... | — | — |
| stmt_414 | StmtNode | assignment | 0x7a2450 | 207 |
| expr_415 | ExprNode | (unique, 0x10000a5c, 8) (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a2454 | 208 |
| expr_417 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x7a2454 | 209 |
| expr_419 | ExprNode | None (ram, 0x7a2534, 1), (unique, 0x31400, 1) | — | — |
| stmt_420 | StmtNode | load | 0x7a2458 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a64, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a2458 | 211 |
| expr_423 | ExprNode | (unique, 0x10000670, 8) (unique, 0x100001b3, 8), (const, 0x720, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a2458 | 212 |
| expr_425 | ExprNode | (unique, 0x10000678, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_426 | StmtNode | assignment | 0x7a2458 | 213 |
| expr_427 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a2458 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000680, 8), (unique, 0x10000670, 8), (const,... | — | — |
| stmt_430 | StmtNode | assignment | 0x7a2458 | 215 |
| expr_431 | ExprNode | (unique, 0x10000a64, 8) (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a245c | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x7a2460 | 217 |
| expr_435 | ExprNode | None (ram, 0x7a2534, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a2468 | 218 |
| expr_437 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100001b3, 8), (const, 0x584, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a2468 | 219 |
| expr_439 | ExprNode | (unique, 0x100006b0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_440 | StmtNode | assignment | 0x7a2468 | 220 |
| expr_441 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x100006b0, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a2468 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006b8, 8), (unique, 0x100006a8, 8), (const... | — | — |
| stmt_444 | StmtNode | assignment | 0x7a246c | 222 |
| expr_445 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100001b3, 8), (const, 0x58c, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7a246c | 223 |
| expr_447 | ExprNode | (unique, 0x100006d0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_448 | StmtNode | assignment | 0x7a246c | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a2280 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7a2280 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x37, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x37, 4) | inferred |
| 2 | 0x7a2284 | (unique, 0x10000a02, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a02, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7a2284 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a2284 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8), (const, 0x708, 8) | inferred |
| 5 | 0x7a2284 | (register, 0x4040, 8) = cast((unique, 0x10000a02, 8)) | (register, 0x4040, 8) | (unique, 0x10000a02, 8) | inferred |
| 6 | 0x7a2288 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7a228c | if ((register, 0x108, 1)) goto (ram, 0x7a22e8, 1) |  | (ram, 0x7a22e8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7a2290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7a2290 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a2290 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x538, 8) | inferred |
| 11 | 0x7a2294 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7a2294 | (unique, 0x10000218, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7a2294 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a2294 | (unique, 0xc200, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7a2298 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7a2298 | if ((unique, 0x31600, 1)) goto (ram, 0x7a22d8, 1) |  | (ram, 0x7a22d8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7a229c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 18 | 0x7a229c | (unique, 0x10000228, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a22a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7a22a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7a22a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x7a22a8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x51, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x51, 4) | inferred |
| 23 | 0x7a22ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 24 | 0x7a22b0 | if ((register, 0x108, 1)) goto (ram, 0x7a22cc, 1) |  | (ram, 0x7a22cc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7a22b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 26 | 0x7a22b4 | (unique, 0x10000230, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7a22bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7a22bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7a22c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 30 | 0x7a22c0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x64, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x64, 4) | inferred |
| 31 | 0x7a22c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 32 | 0x7a22c8 | if ((register, 0x108, 1)) goto (ram, 0x7a22d8, 1) |  | (ram, 0x7a22d8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7a22cc | (unique, 0x10000a0a, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a0a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7a22cc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 35 | 0x7a22cc | (unique, 0x10000238, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000238, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x7a22cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000238, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7a22cc | (register, 0x4040, 8) = cast((unique, 0x10000a0a, 8)) | (register, 0x4040, 8) | (unique, 0x10000a0a, 8) | inferred |
| 38 | 0x7a22d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x7a22d4 | if ((register, 0x108, 1)) goto (ram, 0x7a22e8, 1) |  | (ram, 0x7a22e8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7a22d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x7a22d8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 42 | 0x7a22d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x783, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x783, 8) | inferred |
| 43 | 0x7a22dc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 44 | 0x7a22e0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (unique, 0x10000110, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (unique, 0x10000110, 1) | inferred |
| 45 | 0x7a22e0 | (unique, 0x10000110, 1) = int_right((unique, 0x10000a12, 1), (const, 0x4, 4)) | (unique, 0x10000110, 1) | (unique, 0x10000a12, 1), (const, 0x4, 4) | inferred |
| 46 | 0x7a22e0 | (unique, 0x10000a12, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a12, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x7a22e4 | if ((register, 0x108, 1)) goto (ram, 0x7a2310, 1) |  | (ram, 0x7a2310, 1), (register, 0x108, 1) | inferred |
| 48 | 0x7a22e8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 49 | 0x7a230c | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x7a230c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 51 | 0x7a230c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 52 | 0x7a230c | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x7a230c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 54 | 0x7a230c | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x7a230c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 56 | 0x7a230c | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x7a2310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x7a2310 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x788, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x788, 8) | inferred |
| 59 | 0x7a2314 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x7a2314 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 61 | 0x7a2318 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x788, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x788, 8) | inferred |
| 62 | 0x7a231c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7a231c | if ((unique, 0x31600, 1)) goto (ram, 0x7a23a8, 1) |  | (ram, 0x7a23a8, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x7a2320 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 65 | 0x7a2324 | (unique, 0x10000270, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000270, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 66 | 0x7a2324 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7a2328 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a13, 8) | exact |
| 68 | 0x7a2328 | (unique, 0x10000a13, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a13, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x7a232c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000a1b, 8) | exact |
| 70 | 0x7a232c | (unique, 0x10000a1b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x7a2330 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 72 | 0x7a2334 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x4000000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4000000000000, 8) | inferred |
| 73 | 0x7a2344 | (unique, 0x31600, 1) = bool_and((unique, 0x10000115, 1), (unique, 0x10000116, 1)) | (unique, 0x31600, 1) | (unique, 0x10000115, 1), (unique, 0x10000116, 1) | inferred |
| 74 | 0x7a2344 | if ((unique, 0x31600, 1)) goto (ram, 0x7a22e8, 1) |  | (ram, 0x7a22e8, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x7a2344 | (unique, 0x10000115, 1) = int_equal((register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x10000115, 1) | (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 76 | 0x7a2344 | (unique, 0x10000116, 1) = int_equal((register, 0x4050, 8), (const, 0x4000000000000, 8)) | (unique, 0x10000116, 1) | (register, 0x4050, 8), (const, 0x4000000000000, 8) | inferred |
| 77 | 0x7a2350 | (unique, 0x31600, 1) = bool_and((unique, 0x10000117, 1), (unique, 0x10000118, 1)) | (unique, 0x31600, 1) | (unique, 0x10000117, 1), (unique, 0x10000118, 1) | inferred |
| 78 | 0x7a2350 | if ((unique, 0x31600, 1)) goto (ram, 0x7a22e8, 1) |  | (ram, 0x7a22e8, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x7a2350 | (unique, 0x10000117, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000117, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7a2350 | (unique, 0x10000118, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000118, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7a2354 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x7a2354 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 83 | 0x7a235c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2c3, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2c3, 4) | inferred |
| 84 | 0x7a235c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xfe, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xfe, 4) | inferred |
| 85 | 0x7a2360 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7a2360 | if ((unique, 0x31400, 1)) goto (ram, 0x7a22e8, 1) |  | (ram, 0x7a22e8, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x7a2364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 88 | 0x7a236c | (ram, 0x32e120, 8)((unique, 0x10000a23, 8), (unique, 0x10000a2b, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000a23, 8), (unique, 0x10000a2b, 8) | inferred |
| 89 | 0x7a236c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x105, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x105, 4) | inferred |
| 90 | 0x7a236c | (unique, 0x10000a23, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a23, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x7a236c | (unique, 0x10000a2b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x7a2370 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 93 | 0x7a2374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a33, 8) | exact |
| 94 | 0x7a2374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 95 | 0x7a2374 | (unique, 0x10000a33, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a33, 8) | (unique, 0xc000, 8) | inferred |
| 96 | 0x7a2378 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 97 | 0x7a2378 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7a237c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a3b, 8) | exact |
| 99 | 0x7a237c | (unique, 0x10000a3b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x7a2380 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 101 | 0x7a2384 | (unique, 0x1000011b, 4) = int_and((unique, 0x56300, 4), (const, 0x100, 4)) | (unique, 0x1000011b, 4) | (unique, 0x56300, 4), (const, 0x100, 4) | inferred |
| 102 | 0x7a2388 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x4000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000000000000, 8) | inferred |
| 103 | 0x7a2390 | if ((unique, 0x100001c9, 1)) goto (ram, 0x7a23a4, 1) |  | (ram, 0x7a23a4, 1), (unique, 0x100001c9, 1) | inferred |
| 104 | 0x7a2390 | (unique, 0x10000119, 1) = int_equal((unique, 0x1000011b, 4), (const, 0x0, 4)) | (unique, 0x10000119, 1) | (unique, 0x1000011b, 4), (const, 0x0, 4) | inferred |
| 105 | 0x7a2390 | (unique, 0x1000011a, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7a2390 | (unique, 0x100001c9, 1) = bool_and((unique, 0x10000119, 1), (unique, 0x1000011a, 1)) | (unique, 0x100001c9, 1) | (unique, 0x10000119, 1), (unique, 0x1000011a, 1) | inferred |
| 107 | 0x7a2394 | (unique, 0x10000a43, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a43, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x7a2394 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 109 | 0x7a2394 | (register, 0x4040, 8) = cast((unique, 0x10000a43, 8)) | (register, 0x4040, 8) | (unique, 0x10000a43, 8) | inferred |
| 110 | 0x7a2398 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x7a239c | if ((register, 0x108, 1)) goto (ram, 0x7a23a4, 1) |  | (ram, 0x7a23a4, 1), (register, 0x108, 1) | inferred |
| 112 | 0x7a23a0 | (ram, 0x321190, 8)((register, 0x4000, 8)) |  | (ram, 0x321190, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x7a23a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x129, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x129, 4) | inferred |
| 114 | 0x7a23a4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 115 | 0x7a23a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | inferred |
| 116 | 0x7a23a4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 117 | 0x7a23a8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 118 | 0x7a23a8 | (unique, 0x10000940, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000940, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 119 | 0x7a23b0 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7a23b0 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7a23b0 | (unique, 0x10000850, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7a23b0 | (unique, 0x100008c8, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x0, 8)) | (unique, 0x100008c8, 8) | (unique, 0x10000850, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7a23b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c8, 8), (const, 0x8, 8) | inferred |
| 124 | 0x7a23b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x7a23b8 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7a23b8 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7a23b8 | (unique, 0x10000860, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7a23b8 | (unique, 0x100008d8, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000860, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7a23b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d8, 8), (const, 0x18, 8) | inferred |
| 130 | 0x7a23bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x7a23bc | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 132 | 0x7a23c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 133 | 0x7a23c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7a23c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x7a23c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000968, 8), (unique, 0x10000970, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000968, 8), (unique, 0x10000970, 8) | inferred |
| 136 | 0x7a23c8 | (unique, 0x10000968, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000968, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x7a23c8 | (unique, 0x10000970, 8) = copy((unique, 0x10000a4b, 8)) | (unique, 0x10000970, 8) | (unique, 0x10000a4b, 8) | inferred |
| 138 | 0x7a23c8 | (unique, 0x10000a4b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x7a23cc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 140 | 0x7a23cc | if ((unique, 0x31500, 1)) goto (ram, 0x7a22e8, 1) |  | (ram, 0x7a22e8, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x7a23d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000870, 8) | exact |
| 142 | 0x7a23d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 143 | 0x7a23d4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7a23d4 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7a23d4 | (unique, 0x10000600, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7a23d4 | (unique, 0x10000608, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7a23d4 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000600, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7a23d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000608, 8), (const, 0x4, 8) | inferred |
| 149 | 0x7a23d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 150 | 0x7a23d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 151 | 0x7a23d8 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7a23d8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 153 | 0x7a23dc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x7a23e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x7a23e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7a23e8 | (unique, 0x10000300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7a23e8 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7a23e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000618, 8), (const, 0x8, 8) | inferred |
| 159 | 0x7a23f0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 160 | 0x7a23f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x7a23f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x7a23f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 163 | 0x7a23f8 | (register, 0x5100, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5100, 4) | (const, 0x497423f0, 4) | inferred |
| 164 | 0x7a2404 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 165 | 0x7a240c | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 166 | 0x7a2410 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x7a2410 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x7a2414 | (register, 0x40d8, 8) = (unique, 0x100001ab, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (unique, 0x100001ab, 8), (const, 0xffffffffffffffff, 8) | exact |
| 169 | 0x7a2418 | (register, 0x40e0, 8) = (unique, 0x100001b3, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40e0, 8) | (unique, 0x100001b3, 8), (const, 0xfffffffffffff638, 8) | exact |
| 170 | 0x7a2418 | (unique, 0x100009e0, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100009e0, 8) | (register, 0x40a8, 8) | inferred |
| 171 | 0x7a2418 | (unique, 0x100009f0, 8) = copy((register, 0x4048, 8)) | (unique, 0x100009f0, 8) | (register, 0x4048, 8) | inferred |
| 172 | 0x7a241c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x7a241c | (register, 0x40a8, 8) = phi((unique, 0x100009e0, 8), (unique, 0x100009e8, 8)) | (register, 0x40a8, 8) | (unique, 0x100009e0, 8), (unique, 0x100009e8, 8) | inferred |
| 174 | 0x7a241c | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 175 | 0x7a241c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 176 | 0x7a241c | (unique, 0x100001ab, 8) = phi((register, 0x4040, 8), (register, 0x40d8, 8)) | (unique, 0x100001ab, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | inferred |
| 177 | 0x7a241c | (unique, 0x100001b3, 8) = phi((unique, 0x100009f0, 8), (unique, 0x100009f8, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100009f0, 8), (unique, 0x100009f8, 8) | inferred |
| 178 | 0x7a241c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 179 | 0x7a241c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000940, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000940, 8), (const, 0x8, 8) | inferred |
| 180 | 0x7a2420 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 181 | 0x7a2420 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x7a2424 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000a53, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000a53, 1) | inferred |
| 183 | 0x7a2424 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (unique, 0x30c00, 1) | inferred |
| 184 | 0x7a2424 | (unique, 0x10000978, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000978, 8) | (register, 0x40a8, 8) | inferred |
| 185 | 0x7a2424 | (unique, 0x10000a53, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000a53, 1) | (unique, 0x4b700, 1) | inferred |
| 186 | 0x7a2428 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 187 | 0x7a2428 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000940, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000940, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7a242c | (unique, 0x10000628, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000628, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 189 | 0x7a242c | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7a242c | (unique, 0x10000a54, 8) = ptradd((unique, 0x10000630, 8), (unique, 0x100001b3, 8), (const, 0x1, 8)) | (unique, 0x10000a54, 8) | (unique, 0x10000630, 8), (unique, 0x100001b3, 8), (const, 0x1, 8) | inferred |
| 191 | 0x7a242c | (unique, 0x24100, 8) = cast((unique, 0x10000a54, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a54, 8) | inferred |
| 192 | 0x7a2430 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7a2430 | if ((unique, 0x31600, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x7a2434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x7a2434 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x548, 8) | inferred |
| 196 | 0x7a2438 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 197 | 0x7a243c | if ((register, 0x108, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (register, 0x108, 1) | inferred |
| 198 | 0x7a2444 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (unique, 0x24100, 8) | inferred |
| 199 | 0x7a2444 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c7, 4) | inferred |
| 200 | 0x7a2448 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7a2448 | if ((unique, 0x31400, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (unique, 0x31400, 1) | inferred |
| 202 | 0x7a2450 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a5c, 8) | exact |
| 203 | 0x7a2450 | (unique, 0x10000650, 8) = (unique, 0x100001b3, 8) + (const, 0x540, 8) | (unique, 0x10000650, 8) | (unique, 0x100001b3, 8), (const, 0x540, 8) | exact |
| 204 | 0x7a2450 | (unique, 0x10000658, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000658, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 205 | 0x7a2450 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000658, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7a2450 | (unique, 0xc200, 8) = ptradd((unique, 0x10000660, 8), (unique, 0x10000650, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000660, 8), (unique, 0x10000650, 8), (const, 0x1, 8) | inferred |
| 207 | 0x7a2450 | (unique, 0x10000a5c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a5c, 8) | (unique, 0xc200, 8) | inferred |
| 208 | 0x7a2454 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7a2454 | if ((unique, 0x31400, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (unique, 0x31400, 1) | inferred |
| 210 | 0x7a2458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a64, 8) | exact |
| 211 | 0x7a2458 | (unique, 0x10000670, 8) = (unique, 0x100001b3, 8) + (const, 0x720, 8) | (unique, 0x10000670, 8) | (unique, 0x100001b3, 8), (const, 0x720, 8) | exact |
| 212 | 0x7a2458 | (unique, 0x10000678, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000678, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 213 | 0x7a2458 | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7a2458 | (unique, 0xc000, 8) = ptradd((unique, 0x10000680, 8), (unique, 0x10000670, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000680, 8), (unique, 0x10000670, 8), (const, 0x1, 8) | inferred |
| 215 | 0x7a2458 | (unique, 0x10000a64, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a64, 8) | (unique, 0xc000, 8) | inferred |
| 216 | 0x7a245c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 217 | 0x7a2460 | if ((register, 0x108, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (register, 0x108, 1) | inferred |
| 218 | 0x7a2468 | (unique, 0x100006a8, 8) = (unique, 0x100001b3, 8) + (const, 0x584, 8) | (unique, 0x100006a8, 8) | (unique, 0x100001b3, 8), (const, 0x584, 8) | exact |
| 219 | 0x7a2468 | (unique, 0x100006b0, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100006b0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 220 | 0x7a2468 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006b0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7a2468 | (unique, 0x23700, 8) = ptradd((unique, 0x100006b8, 8), (unique, 0x100006a8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006b8, 8), (unique, 0x100006a8, 8), (const, 0x1, 8) | inferred |
| 222 | 0x7a246c | (unique, 0x100006c8, 8) = (unique, 0x100001b3, 8) + (const, 0x58c, 8) | (unique, 0x100006c8, 8) | (unique, 0x100001b3, 8), (const, 0x58c, 8) | exact |
| 223 | 0x7a246c | (unique, 0x100006d0, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100006d0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 224 | 0x7a246c | (unique, 0x100006d8, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7a246c | (unique, 0x23700, 8) = ptradd((unique, 0x100006d8, 8), (unique, 0x100006c8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d8, 8), (unique, 0x100006c8, 8), (const, 0x1, 8) | inferred |
| 226 | 0x7a2470 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000a6c, 8) | exact |
| 227 | 0x7a2470 | (unique, 0x10000a6c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x7a2474 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a74, 8) | exact |
| 229 | 0x7a2474 | (unique, 0x10000a74, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a74, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x7a2478 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x4000000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4000000000000, 8) | inferred |
| 231 | 0x7a247c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 232 | 0x7a2484 | if ((unique, 0x100001d5, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (unique, 0x100001d5, 1) | inferred |
| 233 | 0x7a2484 | (unique, 0x10000153, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000153, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7a2484 | (unique, 0x10000154, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000154, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7a2484 | (unique, 0x100001d5, 1) = bool_and((unique, 0x10000153, 1), (unique, 0x10000154, 1)) | (unique, 0x100001d5, 1) | (unique, 0x10000153, 1), (unique, 0x10000154, 1) | inferred |
| 236 | 0x7a2488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a7c, 8) | exact |
| 237 | 0x7a2488 | (unique, 0x100006e8, 8) = (unique, 0x100001b3, 8) + (const, 0x54c, 8) | (unique, 0x100006e8, 8) | (unique, 0x100001b3, 8), (const, 0x54c, 8) | exact |
| 238 | 0x7a2488 | (unique, 0x100006f0, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100006f0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 239 | 0x7a2488 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7a2488 | (unique, 0xc000, 8) = ptradd((unique, 0x100006f8, 8), (unique, 0x100006e8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f8, 8), (unique, 0x100006e8, 8), (const, 0x1, 8) | inferred |
| 241 | 0x7a2488 | (unique, 0x10000a7c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a7c, 8) | (unique, 0xc000, 8) | inferred |
| 242 | 0x7a248c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x36, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x36, 4) | exact |
| 243 | 0x7a2490 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 244 | 0x7a2494 | if ((register, 0x105, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (register, 0x105, 1) | inferred |
| 245 | 0x7a249c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000a84, 8) | exact |
| 246 | 0x7a249c | (unique, 0x10000720, 8) = (unique, 0x100001b3, 8) + (const, 0x538, 8) | (unique, 0x10000720, 8) | (unique, 0x100001b3, 8), (const, 0x538, 8) | exact |
| 247 | 0x7a249c | (unique, 0x10000728, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000728, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 248 | 0x7a249c | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7a249c | (unique, 0xc200, 8) = ptradd((unique, 0x10000730, 8), (unique, 0x10000720, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000730, 8), (unique, 0x10000720, 8), (const, 0x1, 8) | inferred |
| 250 | 0x7a249c | (unique, 0x10000a84, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a84, 8) | (unique, 0xc200, 8) | inferred |
| 251 | 0x7a24a4 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4) | inferred |
| 252 | 0x7a24a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x21d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x21d, 4) | inferred |
| 253 | 0x7a24a8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7a24a8 | if ((unique, 0x31400, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (unique, 0x31400, 1) | inferred |
| 255 | 0x7a24ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a8c, 8) | exact |
| 256 | 0x7a24ac | (unique, 0x10000740, 8) = (unique, 0x100001b3, 8) + (const, 0x18, 8) | (unique, 0x10000740, 8) | (unique, 0x100001b3, 8), (const, 0x18, 8) | exact |
| 257 | 0x7a24ac | (unique, 0x10000748, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000748, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 258 | 0x7a24ac | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000748, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7a24ac | (unique, 0xc200, 8) = ptradd((unique, 0x10000750, 8), (unique, 0x10000740, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000750, 8), (unique, 0x10000740, 8), (const, 0x1, 8) | inferred |
| 260 | 0x7a24ac | (unique, 0x10000a8c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a8c, 8) | (unique, 0xc200, 8) | inferred |
| 261 | 0x7a24b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x7a24b0 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7a24b0 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7a24b0 | (unique, 0x10000888, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7a24b0 | (unique, 0x100008e8, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x0, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000888, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7a24b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e8, 8), (const, 0x18, 8) | inferred |
| 267 | 0x7a24b4 | (unique, 0x10000770, 8) = (unique, 0x100001b3, 8) + (const, 0x8, 8) | (unique, 0x10000770, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | exact |
| 268 | 0x7a24b4 | (unique, 0x10000778, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000778, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 269 | 0x7a24b4 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7a24b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000780, 8), (unique, 0x10000770, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000780, 8), (unique, 0x10000770, 8), (const, 0x1, 8) | inferred |
| 271 | 0x7a24b8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7a24bc | (unique, 0x10000a94, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000a94, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 273 | 0x7a24bc | (unique, 0x23700, 8) = cast((unique, 0x10000a94, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a94, 8) | inferred |
| 274 | 0x7a24c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 275 | 0x7a24c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000958, 8), (unique, 0x10000960, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000958, 8), (unique, 0x10000960, 8) | inferred |
| 276 | 0x7a24c0 | (unique, 0x10000958, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000958, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x7a24c0 | (unique, 0x10000960, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000960, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x7a24c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 279 | 0x7a24c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7a24cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 281 | 0x7a24cc | (unique, 0x3b500, 8) = phi((unique, 0x10000948, 8), (unique, 0x10000950, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000948, 8), (unique, 0x10000950, 8) | inferred |
| 282 | 0x7a24cc | (unique, 0x10000948, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000948, 8) | (unique, 0x23700, 8) | inferred |
| 283 | 0x7a24cc | (unique, 0x10000950, 8) = copy((unique, 0x10000a9c, 8)) | (unique, 0x10000950, 8) | (unique, 0x10000a9c, 8) | inferred |
| 284 | 0x7a24cc | (unique, 0x10000a9c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a9c, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x7a24d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000aa4, 8) | exact |
| 286 | 0x7a24d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000aac, 8) | exact |
| 287 | 0x7a24d0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 288 | 0x7a24d0 | (unique, 0x10000aa4, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x3b500, 8) | inferred |
| 289 | 0x7a24d0 | (unique, 0x10000aac, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000aac, 8) | (unique, 0x1a2300, 8) | inferred |
| 290 | 0x7a24d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000898, 8) | exact |
| 291 | 0x7a24d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 292 | 0x7a24d4 | (unique, 0x10000350, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7a24d4 | (unique, 0x10000358, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7a24d4 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7a24d4 | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7a24d4 | (unique, 0x10000898, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7a24d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000798, 8), (const, 0x4, 8) | inferred |
| 298 | 0x7a24d8 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 299 | 0x7a24dc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x7a24e0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 301 | 0x7a24e4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x7a24e4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 303 | 0x7a24e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 304 | 0x7a24f0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 305 | 0x7a24f0 | if ((unique, 0x2800, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (unique, 0x2800, 1) | inferred |
| 306 | 0x7a24f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 307 | 0x7a24f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 308 | 0x7a24f4 | (unique, 0x10000368, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7a24f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 310 | 0x7a24f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000ab4, 8) | exact |
| 311 | 0x7a24f8 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 312 | 0x7a24f8 | (unique, 0x10000ab4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ab4, 8) | (unique, 0xc000, 8) | inferred |
| 313 | 0x7a24fc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x7a24fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 315 | 0x7a2500 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 316 | 0x7a2504 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x7a2504 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x7a2508 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 319 | 0x7a2508 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x7a250c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 321 | 0x7a2510 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 322 | 0x7a2510 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 323 | 0x7a2514 | (unique, 0x5800, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x5800, 1) | (register, 0x100, 1) | inferred |
| 324 | 0x7a2514 | (unique, 0x5a00, 1) = bool_and((register, 0x101, 1), (unique, 0x5800, 1)) | (unique, 0x5a00, 1) | (register, 0x101, 1), (unique, 0x5800, 1) | inferred |
| 325 | 0x7a251c | (register, 0x108, 1) = int_equal((unique, 0x100001a0, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100001a0, 2), (const, 0x0, 2) | inferred |
| 326 | 0x7a251c | (unique, 0x100001a0, 2) = int_and((unique, 0x10000abc, 2), (const, 0x40, 2)) | (unique, 0x100001a0, 2) | (unique, 0x10000abc, 2), (const, 0x40, 2) | inferred |
| 327 | 0x7a251c | (unique, 0x10000abc, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000abc, 2) | (unique, 0x4a500, 2) | inferred |
| 328 | 0x7a2520 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 329 | 0x7a2520 | (unique, 0x100001bb, 1) = phi((unique, 0x10000a00, 1), (unique, 0x10000a01, 1)) | (unique, 0x100001bb, 1) | (unique, 0x10000a00, 1), (unique, 0x10000a01, 1) | inferred |
| 330 | 0x7a2520 | (unique, 0x10000a00, 1) = copy((register, 0x100, 1)) | (unique, 0x10000a00, 1) | (register, 0x100, 1) | inferred |
| 331 | 0x7a2520 | (unique, 0x10000a01, 1) = copy((unique, 0x5a00, 1)) | (unique, 0x10000a01, 1) | (unique, 0x5a00, 1) | inferred |
| 332 | 0x7a2524 | if ((unique, 0x100001e2, 1)) goto (ram, 0x7a2534, 1) |  | (ram, 0x7a2534, 1), (unique, 0x100001e2, 1) | inferred |
| 333 | 0x7a2524 | (unique, 0x100001e2, 1) = bool_negate((unique, 0x100001bb, 1)) | (unique, 0x100001e2, 1) | (unique, 0x100001bb, 1) | inferred |
| 334 | 0x7a2528 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x7a252c | (unique, 0x10000abe, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x10000abe, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 336 | 0x7a252c | (register, 0x5100, 4) = cast((unique, 0x10000abe, 4)) | (register, 0x5100, 4) | (unique, 0x10000abe, 4) | inferred |
| 337 | 0x7a2530 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 338 | 0x7a2530 | (unique, 0x100009d0, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100009d0, 8) | (unique, 0x24100, 8) | inferred |
| 339 | 0x7a2530 | (unique, 0x100009d8, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100009d8, 8) | (register, 0x40a8, 8) | inferred |
| 340 | 0x7a2534 | (register, 0x40a8, 8) = phi((unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x100009d0, 8), (unique, 0x100009d8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000978, 8), (unique, 0x10000978, 8), (unique, 0x100009... | inferred |
| 341 | 0x7a2534 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 342 | 0x7a2534 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 343 | 0x7a2538 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 344 | 0x7a2540 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 345 | 0x7a2540 | if ((unique, 0x31300, 1)) goto (ram, 0x7a241c, 1) |  | (ram, 0x7a241c, 1), (unique, 0x31300, 1) | inferred |
| 346 | 0x7a2540 | (unique, 0x100009e8, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100009e8, 8) | (register, 0x40a8, 8) | inferred |
| 347 | 0x7a2540 | (unique, 0x100009f8, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100009f8, 8) | (register, 0x40e0, 8) | inferred |
| 348 | 0x7a2548 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 349 | 0x7a2548 | if ((unique, 0x31600, 1)) goto (ram, 0x7a22e8, 1) |  | (ram, 0x7a22e8, 1), (unique, 0x31600, 1) | inferred |
| 350 | 0x7a254c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 351 | 0x7a2550 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 352 | 0x7a255c | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 353 | 0x7a2560 | (ram, 0x32a150, 8)((register, 0x40a8, 8), (unique, 0x10000ac2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32a150, 8), (register, 0x40a8, 8), (unique, 0x10000ac2, 8),... | inferred |
| 354 | 0x7a2560 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x30d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x30d, 4) | inferred |
| 355 | 0x7a2560 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x30d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x30d, 4) | inferred |
| 356 | 0x7a2560 | (unique, 0x10000ac2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ac2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 357 | 0x7a2564 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x0, 8) | inferred |
| 358 | 0x7a2568 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 359 | 0x7a256c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x7a256c | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7a256c | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7a256c | (unique, 0x100008a8, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (unique, 0x100007a8, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7a256c | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100008a8, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100008a8, 8), (const, 0x0, 8) | inferred |
| 364 | 0x7a256c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f8, 8), (const, 0x18, 8) | inferred |
| 365 | 0x7a2570 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 366 | 0x7a2574 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 367 | 0x7a2574 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x31e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x31e, 4) | inferred |
| 368 | 0x7a2574 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x31e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x31e, 4) | inferred |
| 369 | 0x7a2574 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x31e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x31e, 4) | inferred |
| 370 | 0x7a2574 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x31e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x31e, 4) | inferred |
| 371 | 0x7a2578 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 372 | 0x7a257c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 373 | 0x7a2580 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x7a2580 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 375 | 0x7a2580 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 376 | 0x7a2580 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 377 | 0x7a2580 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x32e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x32e, 4) | inferred |
| 378 | 0x7a2580 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x32e, 4) | inferred |
| 379 | 0x7a2580 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x32e, 4) | inferred |
| 380 | 0x7a2580 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x32e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x32e, 4) | inferred |
| 381 | 0x7a2584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x7a2584 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x7a2584 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7a2584 | (unique, 0x100008b8, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100007b8, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7a2584 | (unique, 0x10000908, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x100008b8, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7a2584 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000908, 8), (const, 0x18, 8) | inferred |
| 387 | 0x7a2588 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003d0, 8) | exact |
| 388 | 0x7a2588 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 389 | 0x7a258c | (unique, 0x30c00, 1) = int_equal((unique, 0x100001a5, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100001a5, 2), (const, 0x0, 2) | inferred |
| 390 | 0x7a258c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a25a4, 1) |  | (ram, 0x7a25a4, 1), (unique, 0x30c00, 1) | inferred |
| 391 | 0x7a258c | (unique, 0x100001a3, 2) = int_right((unique, 0x10000aca, 2), (const, 0x6, 4)) | (unique, 0x100001a3, 2) | (unique, 0x10000aca, 2), (const, 0x6, 4) | inferred |
| 392 | 0x7a258c | (unique, 0x100001a5, 2) = int_and((unique, 0x100001a3, 2), (const, 0x1, 2)) | (unique, 0x100001a5, 2) | (unique, 0x100001a3, 2), (const, 0x1, 2) | inferred |
| 393 | 0x7a258c | (unique, 0x10000aca, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000aca, 2) | (unique, 0x4a500, 2) | inferred |
| 394 | 0x7a2590 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 395 | 0x7a2590 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 396 | 0x7a2590 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 397 | 0x7a2590 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 398 | 0x7a2594 | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x7a2598 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 400 | 0x7a259c | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 401 | 0x7a25a0 | branch((ram, 0x7a25b4, 1)) |  | (ram, 0x7a25b4, 1) | inferred |
| 402 | 0x7a25a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 403 | 0x7a25a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 404 | 0x7a25a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 405 | 0x7a25a4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 406 | 0x7a25a8 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 407 | 0x7a25ac | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 408 | 0x7a25b0 | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 409 | 0x7a25b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 410 | 0x7a25b4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 411 | 0x7a25b4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 412 | 0x7a25b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 413 | 0x7a25b8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x35c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x35c, 4) | inferred |
| 414 | 0x7a25b8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x35c, 4) | inferred |
| 415 | 0x7a25b8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x35c, 4) | inferred |
| 416 | 0x7a25b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x35c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x35c, 4) | inferred |
| 417 | 0x7a25c0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 418 | 0x7a25c0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x35f, 4) | inferred |
| 419 | 0x7a25c0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x35f, 4) | inferred |
| 420 | 0x7a25c0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x35f, 4) | inferred |
| 421 | 0x7a25c0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x35f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x35f, 4) | inferred |
| 422 | 0x7a25dc | *((unique, 0x100007c8, 8)) = (unique, 0x10000acc, 8) |  | (const, 0x1b1, 4), (unique, 0x100007c8, 8), (unique, 0x10000acc, 8) | exact |
| 423 | 0x7a25dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x371, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x371, 4) | inferred |
| 424 | 0x7a25dc | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0x931950, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0x931950, 8) | inferred |
| 425 | 0x7a25dc | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x7a25dc | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7a25dc | (unique, 0x10000acc, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000acc, 8) | (unique, 0x100001e8, 8) | inferred |
| 428 | 0x7a25e0 | *((unique, 0x100007d0, 8)) = (unique, 0x10000ad4, 8) |  | (const, 0x1b1, 4), (unique, 0x100007d0, 8), (unique, 0x10000ad4, 8) | exact |
| 429 | 0x7a25e0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x374, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x374, 4) | inferred |
| 430 | 0x7a25e0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 431 | 0x7a25e0 | (unique, 0x10000408, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 432 | 0x7a25e0 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7a25e0 | (unique, 0x10000ad4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ad4, 8) | (register, 0x4000, 8) | inferred |
| 434 | 0x7a25e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 435 | 0x7a25e8 | (unique, 0x10000410, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 436 | 0x7a25e8 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 437 | 0x7a25e8 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x8, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000418, 8), (const, 0x8, 8) | inferred |
| 438 | 0x7a25e8 | (unique, 0x10000ae4, 8) = (unique, 0x10000adc, 8) + (const, 0x4, 8) | (unique, 0x10000ae4, 8) | (unique, 0x10000adc, 8), (const, 0x4, 8) | exact |
| 439 | 0x7a25e8 | (unique, 0x10000adc, 8) = cast((unique, 0x100007d8, 8)) | (unique, 0x10000adc, 8) | (unique, 0x100007d8, 8) | inferred |
| 440 | 0x7a25e8 | (unique, 0xbc00, 8) = cast((unique, 0x10000ae4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ae4, 8) | inferred |
| 441 | 0x7a25f0 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 442 | 0x7a25f0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x37c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x37c, 4) | inferred |
| 443 | 0x7a25f0 | (unique, 0x10000428, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 444 | 0x7a25f0 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 445 | 0x7a25f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 446 | 0x7a25fc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 447 | 0x7a2600 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 448 | 0x7a2604 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 449 | 0x7a2604 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x386, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x386, 4) | inferred |
| 450 | 0x7a2604 | (unique, 0x10000440, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 451 | 0x7a2604 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7a2604 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x8, 8)) | (unique, 0x100007f0, 8) | (unique, 0x10000448, 8), (const, 0x8, 8) | inferred |
| 453 | 0x7a2604 | (unique, 0x10000af4, 8) = (unique, 0x10000aec, 8) + (const, 0x4, 8) | (unique, 0x10000af4, 8) | (unique, 0x10000aec, 8), (const, 0x4, 8) | exact |
| 454 | 0x7a2604 | (unique, 0x10000aec, 8) = cast((unique, 0x100007f0, 8)) | (unique, 0x10000aec, 8) | (unique, 0x100007f0, 8) | inferred |
| 455 | 0x7a2604 | (unique, 0xbc00, 8) = cast((unique, 0x10000af4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000af4, 8) | inferred |
| 456 | 0x7a2614 | *((unique, 0x10000afc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000afc, 8), (const, 0x0, 2) | exact |
| 457 | 0x7a2614 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x395, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x395, 4) | inferred |
| 458 | 0x7a2614 | (unique, 0x10000458, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 459 | 0x7a2614 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000458, 8), (const, 0x10, 8) | inferred |
| 460 | 0x7a2614 | (unique, 0x10000afc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000afc, 8) | (unique, 0xbe00, 8) | inferred |
| 461 | 0x7a2618 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 462 | 0x7a2618 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x398, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x398, 4) | inferred |
| 463 | 0x7a2618 | (unique, 0x10000468, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 464 | 0x7a2618 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7a2618 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000470, 8), (const, 0x8, 8) | inferred |
| 466 | 0x7a261c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 467 | 0x7a261c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x39c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x39c, 4) | inferred |
| 468 | 0x7a261c | (unique, 0x10000480, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 469 | 0x7a261c | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 470 | 0x7a261c | (unique, 0x10000808, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 471 | 0x7a261c | (unique, 0x10000b0c, 8) = (unique, 0x10000b04, 8) + (const, 0x4, 8) | (unique, 0x10000b0c, 8) | (unique, 0x10000b04, 8), (const, 0x4, 8) | exact |
| 472 | 0x7a261c | (unique, 0x10000b04, 8) = cast((unique, 0x10000808, 8)) | (unique, 0x10000b04, 8) | (unique, 0x10000808, 8) | inferred |
| 473 | 0x7a261c | (unique, 0xbe00, 8) = cast((unique, 0x10000b0c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b0c, 8) | inferred |
| 474 | 0x7a2620 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 475 | 0x7a2620 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a0, 4) | inferred |
| 476 | 0x7a2620 | (unique, 0x10000498, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 477 | 0x7a2620 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x10, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x10, 8) | inferred |
| 478 | 0x7a2620 | (unique, 0x10000b1c, 8) = (unique, 0x10000b14, 8) + (const, 0x4, 8) | (unique, 0x10000b1c, 8) | (unique, 0x10000b14, 8), (const, 0x4, 8) | exact |
| 479 | 0x7a2620 | (unique, 0x10000b14, 8) = cast((unique, 0x100004a0, 8)) | (unique, 0x10000b14, 8) | (unique, 0x100004a0, 8) | inferred |
| 480 | 0x7a2620 | (unique, 0xcb00, 8) = cast((unique, 0x10000b1c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b1c, 8) | inferred |
| 481 | 0x7a2624 | *((unique, 0xef00, 8)) = (unique, 0x10000b24, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000b24, 8) | exact |
| 482 | 0x7a2624 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 483 | 0x7a2624 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a5, 4) | inferred |
| 484 | 0x7a2624 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a7, 4) | inferred |
| 485 | 0x7a2624 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 486 | 0x7a2624 | (unique, 0x100004b0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 487 | 0x7a2624 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7a2624 | (unique, 0x100004c8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 489 | 0x7a2624 | (unique, 0x74100, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100004c8, 8), (const, 0x10, 8) | inferred |
| 490 | 0x7a2624 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004b8, 8), (const, 0x8, 8) | inferred |
| 491 | 0x7a2624 | (unique, 0x10000b24, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x10000b24, 8) | (unique, 0x100001f0, 8) | inferred |
| 492 | 0x7a2628 | *((unique, 0x10000b2c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b2c, 8), (const, 0x0, 4) | exact |
| 493 | 0x7a2628 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3aa, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3aa, 4) | inferred |
| 494 | 0x7a2628 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 495 | 0x7a2628 | (unique, 0x100004e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x7a2628 | (unique, 0x10000820, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 497 | 0x7a2628 | (unique, 0x10000b2c, 8) = cast((unique, 0x10000820, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x10000820, 8) | inferred |
| 498 | 0x7a262c | *((unique, 0x10000828, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000828, 8), (const, 0x4000000000000... | exact |
| 499 | 0x7a262c | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2250\n0x7a228c"]
    BB1["Block 1\n0x7a2290\n0x7a2298"]
    BB2["Block 2\n0x7a229c\n0x7a22b0"]
    BB3["Block 3\n0x7a22b4\n0x7a22c8"]
    BB4["Block 4\n0x7a22cc\n0x7a22d4"]
    BB5["Block 5\n0x7a22d8\n0x7a22e4"]
    BB6["Block 6\n0x7a2310\n0x7a231c"]
    BB7["Block 7\n0x7a2320\n0x7a2344"]
    BB8["Block 8\n0x7a22e8\n0x7a230c"]
    BB9["Block 9\n0x7a2348\n0x7a2350"]
    BB10["Block 10\n0x7a22e8\n0x7a230c"]
    BB11["Block 11\n0x7a2354\n0x7a2360"]
    BB12["Block 12\n0x7a22e8\n0x7a230c"]
    BB13["Block 13\n0x7a2364\n0x7a2390"]
    BB14["Block 14\n0x7a2394\n0x7a239c"]
    BB15["Block 15\n0x7a23a0\n0x7a23a0"]
    BB16["Block 16\n0x7a23a4\n0x7a23a4"]
    BB17["Block 17\n0x7a23a8\n0x7a23c8"]
    BB18["Block 18\n0x7a23c8\n0x7a23c8"]
    BB19["Block 19\n0x7a23c8\n0x7a23cc"]
    BB20["Block 20\n0x7a23d0\n0x7a2418"]
    BB21["Block 21\n0x7a241c\n0x7a2424"]
    BB22["Block 22\n0x7a2428\n0x7a2430"]
    BB23["Block 23\n0x7a2434\n0x7a243c"]
    BB24["Block 24\n0x7a2440\n0x7a2448"]
    BB25["Block 25\n0x7a244c\n0x7a2454"]
    BB26["Block 26\n0x7a2458\n0x7a2460"]
    BB27["Block 27\n0x7a2464\n0x7a2484"]
    BB28["Block 28\n0x7a2488\n0x7a2494"]
    BB29["Block 29\n0x7a2498\n0x7a24a8"]
    BB30["Block 30\n0x7a24ac\n0x7a24c0"]
    BB31["Block 31\n0x7a24c0\n0x7a24c0"]
    BB32["Block 32\n0x7a24c0\n0x7a24cc"]
    BB33["Block 33\n0x7a24cc\n0x7a24cc"]
    BB34["Block 34\n0x7a24cc\n0x7a24f0"]
    BB35["Block 35\n0x7a24f4\n0x7a2520"]
    BB36["Block 36\n0x7a2520\n0x7a2520"]
    BB37["Block 37\n0x7a2520\n0x7a2524"]
    BB38["Block 38\n0x7a2528\n0x7a2530"]
    BB39["Block 39\n0x7a2530\n0x7a2530"]
    BB40["Block 40\n0x7a2534\n0x7a2540"]
    BB41["Block 41\n0x7a2544\n0x7a2548"]
    BB42["Block 42\n0x7a254c\n0x7a258c"]
    BB43["Block 43\n0x7a25a4\n0x7a25b0"]
    BB44["Block 44\n0x7a2590\n0x7a25a0"]
    BB45["Block 45\n0x7a25b4\n0x7a2674"]
    BB46["Block 46\n0x7a2688\n0x7a2688"]
    BB47["Block 47\n0x7a2678\n0x7a2684"]
    BB48["Block 48\n0x7a268c\n0x7a26d8"]
    BB49["Block 49\n0x7a22e8\n0x7a230c"]
    BB0 -->|"branch false"| BB49
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB49
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB49
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB49
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB49
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB49
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB49
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB40
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB40
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB40
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB21
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2250 | 0x7a228c | 0 | 2 |
| 1 | 0x7a2290 | 0x7a2298 | 1 | 2 |
| 2 | 0x7a229c | 0x7a22b0 | 1 | 2 |
| 3 | 0x7a22b4 | 0x7a22c8 | 1 | 2 |
| 4 | 0x7a22cc | 0x7a22d4 | 2 | 2 |
| 5 | 0x7a22d8 | 0x7a22e4 | 3 | 2 |
| 6 | 0x7a2310 | 0x7a231c | 1 | 2 |
| 7 | 0x7a2320 | 0x7a2344 | 1 | 2 |
| 8 | 0x7a22e8 | 0x7a230c | 1 | 0 |
| 9 | 0x7a2348 | 0x7a2350 | 1 | 2 |
| 10 | 0x7a22e8 | 0x7a230c | 1 | 0 |
| 11 | 0x7a2354 | 0x7a2360 | 1 | 2 |
| 12 | 0x7a22e8 | 0x7a230c | 1 | 0 |
| 13 | 0x7a2364 | 0x7a2390 | 1 | 2 |
| 14 | 0x7a2394 | 0x7a239c | 1 | 2 |
| 15 | 0x7a23a0 | 0x7a23a0 | 1 | 1 |
| 16 | 0x7a23a4 | 0x7a23a4 | 3 | 1 |
| 17 | 0x7a23a8 | 0x7a23c8 | 2 | 2 |
| 18 | 0x7a23c8 | 0x7a23c8 | 1 | 1 |
| 19 | 0x7a23c8 | 0x7a23cc | 2 | 2 |
| 20 | 0x7a23d0 | 0x7a2418 | 1 | 1 |
| 21 | 0x7a241c | 0x7a2424 | 2 | 2 |
| 22 | 0x7a2428 | 0x7a2430 | 1 | 2 |
| 23 | 0x7a2434 | 0x7a243c | 1 | 2 |
| 24 | 0x7a2440 | 0x7a2448 | 1 | 2 |
| 25 | 0x7a244c | 0x7a2454 | 1 | 2 |
| 26 | 0x7a2458 | 0x7a2460 | 1 | 2 |
| 27 | 0x7a2464 | 0x7a2484 | 1 | 2 |
| 28 | 0x7a2488 | 0x7a2494 | 1 | 2 |
| 29 | 0x7a2498 | 0x7a24a8 | 1 | 2 |
| 30 | 0x7a24ac | 0x7a24c0 | 1 | 2 |
| 31 | 0x7a24c0 | 0x7a24c0 | 1 | 1 |
| 32 | 0x7a24c0 | 0x7a24cc | 2 | 2 |
| 33 | 0x7a24cc | 0x7a24cc | 1 | 1 |
| 34 | 0x7a24cc | 0x7a24f0 | 2 | 2 |
| 35 | 0x7a24f4 | 0x7a2520 | 1 | 2 |
| 36 | 0x7a2520 | 0x7a2520 | 1 | 1 |
| 37 | 0x7a2520 | 0x7a2524 | 2 | 2 |
| 38 | 0x7a2528 | 0x7a2530 | 1 | 2 |
| 39 | 0x7a2530 | 0x7a2530 | 1 | 1 |
| 40 | 0x7a2534 | 0x7a2540 | 13 | 2 |
| 41 | 0x7a2544 | 0x7a2548 | 1 | 2 |
| 42 | 0x7a254c | 0x7a258c | 1 | 2 |
| 43 | 0x7a25a4 | 0x7a25b0 | 1 | 1 |
| 44 | 0x7a2590 | 0x7a25a0 | 1 | 1 |
| 45 | 0x7a25b4 | 0x7a2674 | 2 | 2 |
| 46 | 0x7a2688 | 0x7a2688 | 1 | 1 |
| 47 | 0x7a2678 | 0x7a2684 | 1 | 1 |
| 48 | 0x7a268c | 0x7a26d8 | 2 | 1 |
| 49 | 0x7a22e8 | 0x7a230c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2250\n0x7a228f"]
    BB1["Block 1\n0x7a2290\n0x7a229b"]
    BB2["Block 2\n0x7a229c\n0x7a22b3"]
    BB3["Block 3\n0x7a22b4\n0x7a22cb"]
    BB4["Block 4\n0x7a22cc\n0x7a22d7"]
    BB5["Block 5\n0x7a22d8\n0x7a22e7"]
    BB6["Block 6\n0x7a22e8\n0x7a230f"]
    BB7["Block 7\n0x7a2310\n0x7a231f"]
    BB8["Block 8\n0x7a2320\n0x7a2347"]
    BB9["Block 9\n0x7a2348\n0x7a2353"]
    BB10["Block 10\n0x7a2354\n0x7a2363"]
    BB11["Block 11\n0x7a2364\n0x7a2393"]
    BB12["Block 12\n0x7a2394\n0x7a239f"]
    BB13["Block 13\n0x7a23a0\n0x7a23a3"]
    BB14["Block 14\n0x7a23a4\n0x7a23a7"]
    BB15["Block 15\n0x7a23a8\n0x7a23cf"]
    BB16["Block 16\n0x7a23d0\n0x7a241b"]
    BB17["Block 17\n0x7a241c\n0x7a2427"]
    BB18["Block 18\n0x7a2428\n0x7a2433"]
    BB19["Block 19\n0x7a2434\n0x7a243f"]
    BB20["Block 20\n0x7a2440\n0x7a244b"]
    BB21["Block 21\n0x7a244c\n0x7a2457"]
    BB22["Block 22\n0x7a2458\n0x7a2463"]
    BB23["Block 23\n0x7a2464\n0x7a2487"]
    BB24["Block 24\n0x7a2488\n0x7a2497"]
    BB25["Block 25\n0x7a2498\n0x7a24ab"]
    BB26["Block 26\n0x7a24ac\n0x7a24f3"]
    BB27["Block 27\n0x7a24f4\n0x7a2527"]
    BB28["Block 28\n0x7a2528\n0x7a2533"]
    BB29["Block 29\n0x7a2534\n0x7a2543"]
    BB30["Block 30\n0x7a2544\n0x7a254b"]
    BB31["Block 31\n0x7a254c\n0x7a258f"]
    BB32["Block 32\n0x7a2590\n0x7a25a3"]
    BB33["Block 33\n0x7a25a4\n0x7a25b3"]
    BB34["Block 34\n0x7a25b4\n0x7a2677"]
    BB35["Block 35\n0x7a2678\n0x7a2687"]
    BB36["Block 36\n0x7a2688\n0x7a268b"]
    BB37["Block 37\n0x7a268c\n0x7a26db"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB17
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB6
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a2250 | 0x7a228f | 16 |
| 1 | 0x7a2290 | 0x7a229b | 3 |
| 2 | 0x7a229c | 0x7a22b3 | 6 |
| 3 | 0x7a22b4 | 0x7a22cb | 6 |
| 4 | 0x7a22cc | 0x7a22d7 | 3 |
| 5 | 0x7a22d8 | 0x7a22e7 | 4 |
| 6 | 0x7a22e8 | 0x7a230f | 10 |
| 7 | 0x7a2310 | 0x7a231f | 4 |
| 8 | 0x7a2320 | 0x7a2347 | 10 |
| 9 | 0x7a2348 | 0x7a2353 | 3 |
| 10 | 0x7a2354 | 0x7a2363 | 4 |
| 11 | 0x7a2364 | 0x7a2393 | 12 |
| 12 | 0x7a2394 | 0x7a239f | 3 |
| 13 | 0x7a23a0 | 0x7a23a3 | 1 |
| 14 | 0x7a23a4 | 0x7a23a7 | 1 |
| 15 | 0x7a23a8 | 0x7a23cf | 10 |
| 16 | 0x7a23d0 | 0x7a241b | 19 |
| 17 | 0x7a241c | 0x7a2427 | 3 |
| 18 | 0x7a2428 | 0x7a2433 | 3 |
| 19 | 0x7a2434 | 0x7a243f | 3 |
| 20 | 0x7a2440 | 0x7a244b | 3 |
| 21 | 0x7a244c | 0x7a2457 | 3 |
| 22 | 0x7a2458 | 0x7a2463 | 3 |
| 23 | 0x7a2464 | 0x7a2487 | 9 |
| 24 | 0x7a2488 | 0x7a2497 | 4 |
| 25 | 0x7a2498 | 0x7a24ab | 5 |
| 26 | 0x7a24ac | 0x7a24f3 | 18 |
| 27 | 0x7a24f4 | 0x7a2527 | 13 |
| 28 | 0x7a2528 | 0x7a2533 | 3 |
| 29 | 0x7a2534 | 0x7a2543 | 4 |
| 30 | 0x7a2544 | 0x7a254b | 2 |
| 31 | 0x7a254c | 0x7a258f | 17 |
| 32 | 0x7a2590 | 0x7a25a3 | 5 |
| 33 | 0x7a25a4 | 0x7a25b3 | 4 |
| 34 | 0x7a25b4 | 0x7a2677 | 49 |
| 35 | 0x7a2678 | 0x7a2687 | 4 |
| 36 | 0x7a2688 | 0x7a268b | 1 |
| 37 | 0x7a268c | 0x7a26db | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 9 |
| 9 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 6 | 17 |
| 19 | 20 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 34 | 35 |
| 37 | 38 |
| 38 | 39 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32a150, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100007c8, 8) |
| global_write | addr: (unique, 0x100007d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000afc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000b2c, 8) |

## Call Graph

```mermaid
flowchart LR
    AddNearbyPedAsRandomPassenger["AddNearbyPedAsRandomPassenger"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> AddNearbyPedAsRandomPassenger
    FindPlayerPed_callee["FindPlayerPed"]
    AddNearbyPedAsRandomPassenger -->|"call"| FindPlayerPed_callee
    None_callee[""]
    AddNearbyPedAsRandomPassenger --->|"indirect"| None_callee
    None_callee[""]
    AddNearbyPedAsRandomPassenger --->|"indirect"| None_callee
    FindTaskByType_callee["FindTaskByType"]
    AddNearbyPedAsRandomPassenger -->|"call"| FindTaskByType_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddNearbyPedAsRandomPassenger -->|"call"| CleanUpOldReference_callee
    RemovePed_callee["RemovePed"]
    AddNearbyPedAsRandomPassenger -->|"call"| RemovePed_callee
    GetPedsGroup_callee["GetPedsGroup"]
    AddNearbyPedAsRandomPassenger -->|"call"| GetPedsGroup_callee
    FindTaskByType_callee["FindTaskByType"]
    AddNearbyPedAsRandomPassenger -->|"call"| FindTaskByType_callee
    None_callee[""]
    AddNearbyPedAsRandomPassenger -->|"call"| None_callee
    GetNearestCarDoor_callee["GetNearestCarDoor"]
    AddNearbyPedAsRandomPassenger -->|"call"| GetNearestCarDoor_callee
    Invert_callee["Invert"]
    AddNearbyPedAsRandomPassenger -->|"call"| Invert_callee
    operator__callee["operator*"]
    AddNearbyPedAsRandomPassenger -->|"call"| operator__callee
    operator_new_callee["operator_new"]
    AddNearbyPedAsRandomPassenger -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AddNearbyPedAsRandomPassenger -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    AddNearbyPedAsRandomPassenger -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    AddNearbyPedAsRandomPassenger -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AddNearbyPedAsRandomPassenger -->|"call"| CTaskComplexSequence_callee
    AddTask_callee["AddTask"]
    AddNearbyPedAsRandomPassenger -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    AddNearbyPedAsRandomPassenger -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    AddNearbyPedAsRandomPassenger -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    AddNearbyPedAsRandomPassenger -->|"call"| CTaskComplexEnterCarAsDriver_callee
    AddTask_callee["AddTask"]
    AddNearbyPedAsRandomPassenger -->|"call"| AddTask_callee
    SetTask_callee["SetTask"]
    AddNearbyPedAsRandomPassenger -->|"call"| SetTask_callee
    RegisterReference_callee["RegisterReference"]
    AddNearbyPedAsRandomPassenger -->|"call"| RegisterReference_callee
    _CMatrix_callee["~CMatrix"]
    AddNearbyPedAsRandomPassenger -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CTrain` | `0x7a0a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a2280` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a22a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a22c0` | Yes | No |  |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x7a235c` | No | Yes | FindTaskByType |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7a236c` | No | Yes | CleanUpOldReference |
| `RemovePed` | `CPopulation` | `0x321190` | `0x7a23a0` | No | Yes | RemovePed |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x7a2444` | No | Yes | GetPedsGroup |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x7a24a4` | No | Yes | FindTaskByType |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a252c` | No | No |  |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x32a150` | `0x7a2560` | No | Yes | GetNearestCarDoor |
| `Invert` | `—` | `0x328dc0` | `0x7a2574` | No | Yes | Invert |
| `operator*` | `—` | `0x3272a0` | `0x7a2580` | No | Yes | operator* |
| `operator_new` | `CTask` | `0x32c460` | `0x7a25b8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7a25c0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a2634` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x7a264c` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x7a2654` | No | Yes | CTaskComplexSequence |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7a2660` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7a2668` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x7a2680` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x7a2688` | No | Yes | CTaskComplexEnterCarAsDriver |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7a2694` | No | Yes | AddTask |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x7a26ac` | No | Yes | SetTask |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a26cc` | No | Yes | RegisterReference |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7a26d4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885600` | — | — | INDIRECTION | No | Yes |
| `0x906068` | — | — | DATA | No | Yes |
| `0x7a10cc` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
