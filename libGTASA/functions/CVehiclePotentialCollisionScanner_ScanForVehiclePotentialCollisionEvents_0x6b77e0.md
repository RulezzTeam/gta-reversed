# Function: `ScanForVehiclePotentialCollisionEvents`

> **Qualified Name:** `CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b77e0` |
| **Signature** | `void ScanForVehiclePotentialCollisionEvents(CVehiclePotentialCollisionScanner * this, CPed * ped, CEntity * * ppNearbyVehicles, int iMaxNumVehicles)` |
| **Return Type** | `void` |
| **Namespace** | `CVehiclePotentialCollisionScanner` |
| **Class** | `CVehiclePotentialCollisionScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x6b77e0` .. `0x6b7a87` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:1160
DWARF DIE: dde4bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForVehiclePotentialCollisionEvents(CVehiclePotentialCollisionScanner * this, CPed * ped, CEntity * * ppNearbyVehicles, int iMaxNumVehicles)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b77e0
 * Qualified namespace: CVehiclePotentialCollisionScanner
 * Class / struct (namespace): CVehiclePotentialCollisionScanner
 * Signature: void ScanForVehiclePotentialCollisionEvents(CVehiclePotentialCollisionScanner * this, CPed * ped, CEntity * * ppNearbyVehicles, int iMaxNumVehicles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: GetIsLineOfSightClear @ 0x32c630 | CPedGeometryAnalyser
 * CALLEE: CEventPotentialWalkIntoVehicle @ 0x32d340 | CEventPotentialWalkIntoVehicle
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventPotentialWalkIntoVehicle @ 0x321f60 | CEventPotentialWalkIntoVehicle
 * TYPE: undefined8 | undefined8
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CVehiclePotentialCollisionScanner * | CVehiclePotentialCollisionScanner
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CColModel * | CColModel
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:1160
   DWARF DIE: dde4bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ScanForVehiclePotentialCollisionEvents(CVehiclePotentialCollisionScanner * this, CPed * ped,
   CEntity * * ppNearbyVehicles, int iMaxNumVehicles) */

void __thiscall
CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents
          (CVehiclePotentialCollisionScanner *this,CPed *ped,CEntity **ppNearbyVehicles,
          int iMaxNumVehicles)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint8 uVar4;
  bool8 bVar5;
  bool bVar6;
  CTask *pCVar7;
  CColModel *v;
  int iMoveState;
  uint32 uVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  CVehicle *pThreatVehicle;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  CEventPotentialWalkIntoVehicle CStack_b8;
  CVector local_90;
  CVector local_80;
  float local_64;
  
  uVar8 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar8;
    (this->m_timer).m_iDuration = 500;
    uVar4 = (this->m_timer).m_bIsStopped;
    uVar8 = CTimer::m_snTimeInMilliseconds;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar4 = (this->m_timer).m_bIsStopped;
  }
  CTimer::m_snTimeInMilliseconds = uVar8;
  if (uVar4 == '\0') {
    uVar8 = (this->m_timer).m_iStartTime;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_bIsStopped = '\0';
    (this->m_timer).m_iStartTime = uVar8;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->m_timer).m_iDuration + uVar8 <= CTimer::m_snTimeInMilliseconds) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CTask * pTaskActiveSimplest@[???]
                       Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
    (this->m_timer).m_iDuration = 500;
    (this->m_timer).m_bIsActive = '\x01';
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar7 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
                    /* Begin: lexical_block_4_3
                       Unresolved local var: CVehicle * pVehicle@[???] */
    if (((pCVar7 != (CTask *)0x0) && (bVar5 = CTask::IsGoToTask(pCVar7), bVar5 != '\0')) &&
       (pThreatVehicle =
             (CVehicle *)
             (ped->m_pPedIntelligence->m_vehicleScanner).super_CEntityScanner.m_pClosestEntity,
       pThreatVehicle != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_4_3_2
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: CColModel * cm@[???]
                       Unresolved local var: CVector wldmin@[???]
                       Unresolved local var: CVector wldmax@[???]
                       Unresolved local var: float fVehicleAvoidDistance@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: CVector up_vec@[???]
                       Unresolved local var: float up_planedist@[???]
                       Unresolved local var: CVector down_vec@[???]
                       Unresolved local var: float down_planedist@[???]
                       Unresolved local var: bool isZThreat@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pThreatVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar3;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar2 = &(pThreatVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar10->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar18 = (pCVar1->m_translate).super_RwV3d.x;
      uVar19 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar21 = (pCVar2->m_translate).super_RwV3d.x;
      uVar20 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      v = CEntity::GetColModel((CEntity *)pThreatVehicle);
      pCVar10 = (pThreatVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      CVector::FromMultiply(&local_80,pCVar10,(CVector *)v);
      CVector::FromMultiply(&local_90,pCVar10,&(v->super_CBoundingBox).m_boxBound.m_vecMax);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar11 = pCVar10->xz;
      fVar13 = pCVar10->yz;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar14 = pCVar10->zz;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar15 = (pCVar3->m_translate).super_RwV3d.x;
      fVar17 = (pCVar3->m_translate).super_RwV3d.y;
      fVar16 = (pCVar3->m_translate).super_RwV3d.z;
      if ((fVar13 * fVar17 + fVar15 * fVar11 + fVar16 * fVar14) -
          (fVar13 * local_90.super_RwV3d.y + local_90.super_RwV3d.x * fVar11 +
          local_90.super_RwV3d.z * fVar14) < 0.5) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar12 = 10.0;
        if (pThreatVehicle->m_vehicleType != 6) {
          fVar12 = 5.0;
        }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (((fVar17 * -fVar13 + -fVar11 * fVar15 + -fVar14 * fVar16) -
             (local_80.super_RwV3d.y * -fVar13 + -fVar11 * local_80.super_RwV3d.x +
             -fVar14 * local_80.super_RwV3d.z) < 0.5) &&
           ((((byte)(ped->m_nPedFlags).field_0x8 >> 3 & 1) != 0 ||
            (fVar11 = (float)uVar19 - (float)uVar20,
            fVar13 = (float)((ulong)uVar19 >> 0x20) - (float)((ulong)uVar20 >> 0x20),
            fVar18 = fVar18 - fVar21,
            fVar11 * fVar11 + fVar18 * fVar18 + fVar13 * fVar13 < fVar12 * fVar12)))) {
                    /* Begin: lexical_block_4_3_2_13
                       Unresolved local var: float fIntersectionLength@[???]
                       Unresolved local var: CVector * vTarget@[???] */
          local_64 = 0.0;
          bVar6 = CPedGeometryAnalyser::GetIsLineOfSightClear
                            (ped,(CVector *)((long)&pCVar7[1]._vptr_CTask + 4),
                             (CEntity *)pThreatVehicle,&local_64);
          if ((0.5 < local_64) && (!bVar6)) {
                    /* Begin: lexical_block_4_3_2_13_1
                       Unresolved local var: CEventPotentialWalkIntoVehicle event@[???] */
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
            pCVar7 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
            if ((pCVar7 == (CTask *)0x0) || (bVar5 = CTask::IsGoToTask(pCVar7), bVar5 == '\0')) {
              iMoveState = 1;
            }
            else {
                    /* Begin: lexical_block_4_3_2_13_1_1_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???]
                       Begin: inline int GetMoveState(CTaskSimpleGoTo * this) */
              iMoveState = *(int *)&pCVar7[1]._vptr_CTask;
            }
            CEventPotentialWalkIntoVehicle::CEventPotentialWalkIntoVehicle
                      (&CStack_b8,pThreatVehicle,iMoveState);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_b8,false);
            CEventPotentialWalkIntoVehicle::~CEventPotentialWalkIntoVehicle(&CStack_b8);
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b77e0` | **COPY** | `(unique, 0x10000553, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6b7804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6b7804` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b7804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b780c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6b780c` | **CBRANCH** | `` | `(ram, 0x6b7830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b7810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6b7810` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b7810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c9, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b7814` | **COPY** | `(unique, 0x1000059b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x6b7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6b7824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000059f, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6b7824` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b7824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b7828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x1000050f, 4)` | Store value to memory address |
| 15 | `0x6b7828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6b7828` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b7828` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b782c` | **BRANCH** | `` | `(ram, 0x6b7858, 1)` | Unconditional jump to target address |
| 19 | `0x6b782c` | **COPY** | `(unique, 0x10000587, 4)` | `(unique, 0x1000050f, 4)` | Direct copy/assignment of a value |
| 20 | `0x6b782c` | **COPY** | `(unique, 0x1000058f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x6b7844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x6b7844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b7844` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b7844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b7848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x10000553, 4)` | Store value to memory address |
| 26 | `0x6b7848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 27 | `0x6b7848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6b7848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b7848` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b7848` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b7848` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b7848` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b784c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x6b784c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b784c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000119, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b7850` | **INT_EQUAL** | `(unique, 0x1000050e, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x6b7850` | **CBRANCH** | `` | `(ram, 0x6b7818, 1), (unique, 0x1000050e, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6b7850` | **MULTIEQUAL** | `(unique, 0x1000050f, 4)` | `(unique, 0x10000597, 4), (unique, 0x1000059b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6b7850` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6b7850` | **COPY** | `(unique, 0x10000597, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 41 | `0x6b7850` | **COPY** | `(unique, 0x1000059f, 4)` | `(unique, 0x1000050f, 4)` | Direct copy/assignment of a value |
| 42 | `0x6b7854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 43 | `0x6b7854` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b7854` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b7858` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000587, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6b7858` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000058f, 4), (unique, 0x1000059f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b785c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6b785c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b785c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b7864` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 51 | `0x6b7870` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 52 | `0x6b7870` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6b787c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 54 | `0x6b787c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 55 | `0x6b787c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b787c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b787c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b787c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b787c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b787c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000149, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b7880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x6b7880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b7880` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b7880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b7884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6b7884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b7888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b788c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x6b788c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b788c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6b788c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6b788c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b788c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b788c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b788c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b7894` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x6b7894` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6b789c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x6b789c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b789c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b789c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b789c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6b789c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b789c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b789c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b78a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x6b78a4` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6b78a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6b78a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b78ac` | **LOAD** | `(unique, 0x100005a3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6b78ac` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b78ac` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b78ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000383, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b78ac` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100005a3, 8)` | Type cast without changing bit representation |
| 95 | `0x6b78b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x6b78b0` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6b78b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6b78b4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6b78b4` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b78b4` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b78b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b78b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6b78b8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b78b8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6b78b8` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b78b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b78bc` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b78bc` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6b78bc` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b78bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6b78c0` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6b78c0` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6b78c0` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6b78c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b78c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6b78c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x6b78cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6b78d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6b78d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000577, 8), (unique, 0x1000057f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6b78d0` | **COPY** | `(unique, 0x10000577, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 121 | `0x6b78d0` | **COPY** | `(unique, 0x1000057f, 8)` | `(unique, 0x100005ab, 8)` | Direct copy/assignment of a value |
| 122 | `0x6b78d0` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x6b78d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x6b78d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6b78d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000567, 8), (unique, 0x1000056f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6b78d8` | **COPY** | `(unique, 0x10000567, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x6b78d8` | **COPY** | `(unique, 0x1000056f, 8)` | `(unique, 0x100005b3, 8)` | Direct copy/assignment of a value |
| 128 | `0x6b78d8` | **CAST** | `(unique, 0x100005b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x6b78dc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8)` | Load value from memory address |
| 130 | `0x6b78dc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b78dc` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6b78dc` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b78e0` | **LOAD** | `(register, 0x5120, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8)` | Load value from memory address |
| 134 | `0x6b78e0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b78e0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6b78e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6b78e0` | **CAST** | `(unique, 0x100005bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 138 | `0x6b78e4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100004be, 8)` | Load value from memory address |
| 139 | `0x6b78e4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6b78e4` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6b78e4` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6b78e8` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 143 | `0x6b78e8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6b78e8` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6b78e8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6b78e8` | **CAST** | `(unique, 0x100005c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 147 | `0x6b78f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100005cb, 8)` | Direct function call |
| 148 | `0x6b78f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b78f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b78f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b78f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b78f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b78f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b78f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b78f0` | **CAST** | `(unique, 0x100005cb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 156 | `0x6b78f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6b78f4` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6b78f4` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6b78f4` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6b78f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6b78fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6b7908` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (uni...` | Direct function call |
| 163 | `0x6b7908` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6b7908` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b7908` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b7908` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6b7908` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6b7908` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6b7908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6b7908` | **CAST** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 171 | `0x6b790c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6b790c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6b790c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000413, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6b7910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6b7918` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (uni...` | Direct function call |
| 176 | `0x6b7918` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b7918` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b7918` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b7918` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b7918` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b7918` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b7918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b791c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x6b791c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b791c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6b791c` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6b791c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6b7920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 189 | `0x6b7920` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 190 | `0x6b7920` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b7920` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6b7928` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x6b7928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6b792c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6b7930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x6b7934` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6b7934` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000557, 8), (unique, 0x1000055f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6b7934` | **COPY** | `(unique, 0x10000557, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 199 | `0x6b7934` | **COPY** | `(unique, 0x1000055f, 8)` | `(unique, 0x100005db, 8)` | Direct copy/assignment of a value |
| 200 | `0x6b7934` | **CAST** | `(unique, 0x100005db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x6b793c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 202 | `0x6b7940` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8)` | Load value from memory address |
| 203 | `0x6b7940` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 204 | `0x6b7940` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6b7940` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6b7940` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6b7940` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b7940` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6b7940` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000043b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6b7944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x6b7944` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x6b7948` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x6b7948` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6b7948` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b7948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b794c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 217 | `0x6b794c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x6b7950` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 219 | `0x6b7954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 220 | `0x6b7954` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x6b7958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 222 | `0x6b7958` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x6b795c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 224 | `0x6b7964` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 225 | `0x6b7968` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6b796c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 227 | `0x6b7974` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 228 | `0x6b7978` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 229 | `0x6b797c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 230 | `0x6b797c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x6b7984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x6b7984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6b7988` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 234 | `0x6b798c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 235 | `0x6b7990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 236 | `0x6b7990` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x6b7994` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 238 | `0x6b7994` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x6b7998` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 240 | `0x6b7998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 241 | `0x6b79a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 242 | `0x6b79a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 243 | `0x6b79ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 244 | `0x6b79ac` | **CBRANCH** | `` | `(ram, 0x6b79b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x6b79ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 246 | `0x6b79b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6b79b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 248 | `0x6b79b4` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6b79b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 250 | `0x6b79b8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6b79b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6b79bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 253 | `0x6b79bc` | **CBRANCH** | `` | `(ram, 0x6b79e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x6b79bc` | **INT_RIGHT** | `(unique, 0x100000a2, 1)` | `(unique, 0x100005e3, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x6b79bc` | **INT_AND** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a2, 1), (const, 0x1, 1)` | Bitwise AND |
| 256 | `0x6b79bc` | **CAST** | `(unique, 0x100005e3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 257 | `0x6b79c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 258 | `0x6b79c0` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5124, 4), (register, 0x5144, 4)` | Floating-point subtraction |
| 259 | `0x6b79c0` | **SUBPIECE** | `(register, 0x5120, 4)` | `(register, 0x5120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x6b79c0` | **SUBPIECE** | `(register, 0x5124, 4)` | `(unique, 0x10000543, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x6b79c0` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x6b79c0` | **SUBPIECE** | `(register, 0x5144, 4)` | `(unique, 0x1000054b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x6b79c0` | **INT_RIGHT** | `(unique, 0x10000543, 8)` | `(unique, 0x100005e4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x6b79c0` | **INT_RIGHT** | `(unique, 0x1000054b, 8)` | `(unique, 0x100005ec, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x6b79c0` | **CAST** | `(unique, 0x100005e4, 8)` | `(register, 0x5120, 8)` | Type cast without changing bit representation |
| 266 | `0x6b79c0` | **CAST** | `(unique, 0x100005ec, 8)` | `(register, 0x5140, 8)` | Type cast without changing bit representation |
| 267 | `0x6b79c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 268 | `0x6b79c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 269 | `0x6b79c8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 270 | `0x6b79cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 271 | `0x6b79cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x6b79d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 273 | `0x6b79d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 274 | `0x6b79dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 275 | `0x6b79e0` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6b79e4` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x6b79e4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6b79e4` | **INT_ADD** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x4, 8)` | Integer addition |
| 279 | `0x6b79e4` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 280 | `0x6b79e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 281 | `0x6b79e8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6b79f4` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x6b79f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 284 | `0x6b79f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6b79f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6b79f8` | **CAST** | `(unique, 0x10000604, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 287 | `0x6b7a04` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point less-than |
| 288 | `0x6b7a04` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x6b7a08` | **CBRANCH** | `` | `(ram, 0x6b7a64, 1), (unique, 0x100000b8, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6b7a08` | **BOOL_NEGATE** | `(unique, 0x100000b8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 291 | `0x6b7a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x6b7a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6b7a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6b7a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 295 | `0x6b7a14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6b7a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6b7a1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 298 | `0x6b7a1c` | **CBRANCH** | `` | `(ram, 0x6b7a38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 299 | `0x6b7a24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 300 | `0x6b7a24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6b7a24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6b7a2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 303 | `0x6b7a2c` | **CBRANCH** | `` | `(ram, 0x6b7a38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6b7a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 305 | `0x6b7a30` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6b7a30` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6b7a30` | **CAST** | `(unique, 0x1000060c, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 308 | `0x6b7a34` | **BRANCH** | `` | `(ram, 0x6b7a3c, 1)` | Unconditional jump to target address |
| 309 | `0x6b7a38` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 310 | `0x6b7a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6b7a38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6b7a3c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6b7a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6b7a3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6b7a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6b7a44` | **CALL** | `` | `(ram, 0x32d340, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 317 | `0x6b7a44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6b7a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6b7a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x6b7a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6b7a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6b7a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6b7a58` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000614, 8), (c...` | Direct function call |
| 324 | `0x6b7a58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6b7a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6b7a58` | **CAST** | `(unique, 0x10000614, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 327 | `0x6b7a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6b7a60` | **CALL** | `` | `(ram, 0x321f60, 8), (unique, 0x23700, 8)` | Direct function call |
| 329 | `0x6b7a60` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6b7a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6b7a64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6b7a84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 333 | `0x6b7a84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar19 | (register, 0x5120, 8) | ? | — | 199 | 2528 | 2329 |
| uVar20 | (register, 0x5140, 8) | ? | — | 210 | 2529 | 2319 |
| fVar21 | (register, 0x5160, 4) | ? | — | 204 | 485 | 281 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2024 | 2024 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2024 | 2025 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2025 | 2026 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2026 | 2027 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2027 | 2028 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 324 | 2028 | 1704 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2066 | 2066 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2066 | 2067 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2067 | 2068 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2068 | 2069 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2069 | 2070 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 415 | 2070 | 1655 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 799 | 2392 | 1593 |
| pCVar2 | (unique, 0x10000567, 8) | ? | — | 799 | 2508 | 1709 |
| pCVar2 | (unique, 0x1000056f, 8) | ? | — | 799 | 2509 | 1710 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2499 | 2510 | 11 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 797 | 2409 | 1612 |
| pCVar3 | (unique, 0x10000557, 8) | ? | — | 797 | 2506 | 1709 |
| pCVar3 | (unique, 0x1000055f, 8) | ? | — | 797 | 2507 | 1710 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 539 | 2127 | 1588 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 561 | 2128 | 1567 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2128 | 2134 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2129 | 2135 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2134 | 2135 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2130 | 2135 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2130 | 2131 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2131 | 2132 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2132 | 2132 | 0 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 714 | 2496 | 1782 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 712 | 2496 | 1784 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 49 | 2496 | 2447 |
| bVar5 | (register, 0x4000, 1) | ? | — | 121 | 124 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 584 | 587 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 800 | 2389 | 1589 |
| pCVar1 | (unique, 0x10000577, 8) | ? | — | 800 | 2510 | 1710 |
| pCVar1 | (unique, 0x1000057f, 8) | ? | — | 800 | 2511 | 1711 |
| this | (register, 0x4000, 8) | ? | — | 2351 | 2371 | 20 |
| fVar15 | (register, 0x5060, 4) | ? | — | 313 | 394 | 81 |
| fVar16 | (register, 0x5080, 4) | ? | — | 327 | 417 | 90 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 319 | 389 | 70 |
| fVar18 | (register, 0x5020, 4) | ? | — | 485 | 495 | 10 |
| fVar18 | (register, 0x5100, 4) | ? | — | 193 | 485 | 292 |
| fVar11 | (register, 0x5000, 4) | ? | — | 251 | 384 | 133 |
| fVar11 | (register, 0x5040, 4) | ? | — | 480 | 490 | 10 |
| fVar12 | (register, 0x5000, 4) | ? | — | 507 | 1162 | 655 |
| fVar12 | (register, 0x5000, 4) | ? | — | 447 | 1162 | 715 |
| fVar12 | (register, 0x5000, 4) | ? | — | 453 | 1162 | 709 |
| fVar13 | (register, 0x5020, 4) | ? | — | 257 | 367 | 110 |
| fVar13 | (register, 0x5044, 4) | ? | — | 481 | 491 | 10 |
| fVar14 | (register, 0x5040, 4) | ? | — | 275 | 410 | 135 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 692 | 1974 | 1282 |
| uVar8 | (unique, 0x1000050f, 4) | ? | — | 64 | 2518 | 2454 |
| uVar8 | (unique, 0x10000553, 4) | ? | — | 708 | 2505 | 1797 |
| uVar8 | (unique, 0x10000587, 4) | ? | — | 1974 | 2512 | 538 |
| uVar8 | (unique, 0x10000597, 4) | ? | — | 2495 | 2516 | 21 |
| uVar8 | (unique, 0x1000059b, 4) | ? | — | 2495 | 2517 | 22 |
| uVar8 | (register, 0x4040, 4) | ? | — | 75 | 1974 | 1899 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 133 | 2386 | 2253 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 249 | 2405 | 2156 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 135 | 2387 | 2252 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 218 | 2404 | 2186 |
| pThreatVehicle | (register, 0x40a0, 8) | ? | — | 130 | 2532 | 2402 |
| bVar6 | (register, 0x4000, 1) | ? | — | 541 | 2324 | 1783 |
| ppNearbyVehicles | (register, 0x4010, 8) | ? | — | — | — | — |
| pCVar7 | (register, 0x4000, 8) | ? | — | 115 | 2414 | 2299 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 578 | 2420 | 1842 |
| ped | (register, 0x4008, 8) | ? | — | 541 | 2423 | 1882 |
| v | (register, 0x4000, 8) | ? | — | 216 | 2525 | 2309 |
| iMaxNumVehicles | (register, 0x4018, 4) | ? | — | — | — | — |
| iMoveState | (unique, 0x48f00, 4) | ? | — | 590 | 2019 | 1429 |
| iMoveState | (register, 0x4010, 4) | ? | — | 602 | 2019 | 1417 |
| iMoveState | (register, 0x4010, 4) | ? | — | 2019 | 2020 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehiclePotentialCollisionScanner * | 1 |
| ppNearbyVehicles | CEntity * * | 1 |
| ped | CPed * | 1 |
| iMaxNumVehicles | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b78d8 | PTRSUB@0x6b78e4, PTRSUB@0x6b78e8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6b7934 | PTRSUB@0x6b7940, PTRSUB@0x6b7940, PTRSUB@0x6b7948 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6b7a38 | MULTIEQUAL@0x6b7a3c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6b7a3c | INDIRECT@0x6b7a44 |
| uVar4 | (unique, 0x4a100, 1) | 0x6b7850 | INT_EQUAL@0x6b7850 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b78d0 | PTRSUB@0x6b78dc, PTRSUB@0x6b78e0 |
| fVar12 | (register, 0x5000, 4) | 0x6b79b0 | FLOAT_MULT@0x6b79d8, FLOAT_MULT@0x6b79d8 |
| uVar8 | (unique, 0x1000050f, 4) | 0x6b7850 | COPY@0x6b7850, STORE@0x6b7828, COPY@0x6b782c |
| uVar8 | (register, 0x4040, 4) | 0x6b7858 | INT_ADD@0x6b7864 |
| iMoveState | (register, 0x4010, 4) | 0x6b7a3c | CALL@0x6b7a44 |

### SSA Def-Use Graph

Nodes: 75 | Edges: 205

## Decompiler AST

Nodes: 699 | Edges: 698

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b77e0 | — |
| block_1 | BlockNode | B1 | 0x6b7830 | — |
| block_2 | BlockNode | B2 | 0x6b7810 | — |
| block_3 | BlockNode | B3 | 0x6b7850 | — |
| block_4 | BlockNode | B4 | 0x6b7854 | — |
| block_5 | BlockNode | B5 | 0x6b7818 | — |
| block_6 | BlockNode | B6 | 0x6b7858 | — |
| block_7 | BlockNode | B7 | 0x6b7874 | — |
| block_8 | BlockNode | B8 | 0x6b7898 | — |
| block_9 | BlockNode | B9 | 0x6b78a8 | — |
| block_10 | BlockNode | B10 | 0x6b78b4 | — |
| block_11 | BlockNode | B11 | 0x6b78d0 | — |
| block_12 | BlockNode | B12 | 0x6b78d0 | — |
| block_13 | BlockNode | B13 | 0x6b78d8 | — |
| block_14 | BlockNode | B14 | 0x6b78d8 | — |
| block_15 | BlockNode | B15 | 0x6b7934 | — |
| block_16 | BlockNode | B16 | 0x6b7934 | — |
| block_17 | BlockNode | B17 | 0x6b796c | — |
| block_18 | BlockNode | B18 | 0x6b79ac | — |
| block_19 | BlockNode | B19 | 0x6b79b0 | — |
| block_20 | BlockNode | B20 | 0x6b79b8 | — |
| block_21 | BlockNode | B21 | 0x6b79c0 | — |
| block_22 | BlockNode | B22 | 0x6b79e4 | — |
| block_23 | BlockNode | B23 | 0x6b7a08 | — |
| block_24 | BlockNode | B24 | 0x6b7a0c | — |
| block_25 | BlockNode | B25 | 0x6b7a20 | — |
| block_26 | BlockNode | B26 | 0x6b7a38 | — |
| block_27 | BlockNode | B27 | 0x6b7a30 | — |
| block_28 | BlockNode | B28 | 0x6b7a3c | — |
| block_29 | BlockNode | B29 | 0x6b7a64 | — |
| stmt_0 | StmtNode | assignment | 0x6b77e0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000553, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6b7804 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b7804 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b7804 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b780c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6b780c | 5 |
| expr_11 | ExprNode | None (ram, 0x6b7830, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b7810 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b7810 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b7810 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c9, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b7814 | 9 |
| expr_19 | ExprNode | (unique, 0x1000059b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6b7824 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b7824 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000059f, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b7824 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b7824 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (const, 0x9, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6b7828 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x1000050f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b7828 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b7828 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b7828 | 17 |
| expr_35 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b782c | 18 |
| expr_37 | ExprNode | None (ram, 0x6b7858, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b782c | 19 |
| expr_39 | ExprNode | (unique, 0x10000587, 4) (unique, 0x1000050f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b782c | 20 |
| expr_41 | ExprNode | (unique, 0x1000058f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6b7844 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b7844 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b7844 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b7844 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6b7848 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x10000553, 4) | — | — |
| stmt_52 | StmtNode | store | 0x6b7848 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b7848 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b7848 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b7848 | 29 |
| expr_59 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b7848 | 30 |
| expr_61 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b7848 | 31 |
| expr_63 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b7848 | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6b784c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b784c | 34 |
| expr_69 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b784c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000119, 8), (const, 0x9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b7850 | 36 |
| expr_73 | ExprNode | (unique, 0x1000050e, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6b7850 | 37 |
| expr_75 | ExprNode | None (ram, 0x6b7818, 1), (unique, 0x1000050e, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b7850 | 38 |
| expr_77 | ExprNode | (unique, 0x1000050f, 4) (unique, 0x10000597, 4), (unique, 0x1000059b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b7850 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b7850 | 40 |
| expr_81 | ExprNode | (unique, 0x10000597, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b7850 | 41 |
| expr_83 | ExprNode | (unique, 0x1000059f, 4) (unique, 0x1000050f, 4) | — | — |
| stmt_84 | StmtNode | load | 0x6b7854 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b7854 | 43 |
| expr_87 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b7854 | 44 |
| expr_89 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b7858 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x10000587, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b7858 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000058f, 4), (unique, 0x1000059f, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6b785c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b785c | 48 |
| expr_97 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b785c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b7864 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b7870 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6b7870 | 52 |
| expr_105 | ExprNode | None (ram, 0x6b7a64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | store | 0x6b787c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036b, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | store | 0x6b787c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b787c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b787c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b787c | 57 |
| expr_115 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b787c | 58 |
| expr_117 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b787c | 59 |
| expr_119 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b787c | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000149, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6b7880 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b7880 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b7880 | 63 |
| expr_127 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b7880 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6b7884 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b7884 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b7888 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6b788c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b788c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x73, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b788c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b788c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b788c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b788c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b788c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b788c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b7894 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6b7894 | 77 |
| expr_155 | ExprNode | None (ram, 0x6b7a64, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x6b789c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b789c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x79, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b789c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x79, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b789c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x79, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b789c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x79, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b789c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x79, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b789c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x79, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b789c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b78a4 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x6b78a4 | 87 |
| expr_175 | ExprNode | None (ram, 0x6b7a64, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6b78a8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b78a8 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6b78ac | 90 |
| expr_181 | ExprNode | (unique, 0x100005a3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b78ac | 91 |
| expr_183 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b78ac | 92 |
| expr_185 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b78ac | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000383, 8), (const, 0x90, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b78ac | 94 |
| expr_189 | ExprNode | (register, 0x40a0, 8) (unique, 0x100005a3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b78b0 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6b78b0 | 96 |
| expr_193 | ExprNode | None (ram, 0x6b7a64, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6b78b4 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b78b4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b78b4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b78b4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b78b4 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000046e, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6b78b8 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b78b8 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b78b8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b78b8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b78b8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047e, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b78bc | 107 |
| expr_215 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b78bc | 108 |
| expr_217 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b78bc | 109 |
| expr_219 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b78bc | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048e, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b78c0 | 111 |
| expr_223 | ExprNode | (unique, 0x100001c1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b78c0 | 112 |
| expr_225 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b78c0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b78c0 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049e, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b78c4 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b78c8 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b78cc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6b78d0 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b78d0 | 119 |
| expr_239 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000577, 8), (unique, 0x1000057f, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b78d0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000577, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b78d0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x100005ab, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b78d0 | 122 |
| expr_245 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b78d4 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x6b78d8 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b78d8 | 125 |
| expr_251 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000567, 8), (unique, 0x1000056f, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b78d8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000567, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b78d8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x100005b3, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b78d8 | 128 |
| expr_257 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6b78dc | 129 |
| expr_259 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100004ae, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b78dc | 130 |
| expr_261 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b78dc | 131 |
| expr_263 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b78dc | 132 |
| expr_265 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6b78e0 | 133 |
| expr_267 | ExprNode | (register, 0x5120, 8) (const, 0x1b1, 4), (unique, 0x100005bb, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b78e0 | 134 |
| expr_269 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b78e0 | 135 |
| expr_271 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b78e0 | 136 |
| expr_273 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003db, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b78e0 | 137 |
| expr_275 | ExprNode | (unique, 0x100005bb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6b78e4 | 138 |
| expr_277 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100004be, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b78e4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b78e4 | 140 |
| expr_281 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b78e4 | 141 |
| expr_283 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6b78e8 | 142 |
| expr_285 | ExprNode | (register, 0x5140, 8) (const, 0x1b1, 4), (unique, 0x100005c3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b78e8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000201, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b78e8 | 144 |
| expr_289 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b78e8 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003f3, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b78e8 | 146 |
| expr_293 | ExprNode | (unique, 0x100005c3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6b78f0 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100005cb, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b78f0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b78f0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b78f0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b78f0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b78f0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b78f0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b78f0 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b78f0 | 155 |
| expr_311 | ExprNode | (unique, 0x100005cb, 8) (register, 0x40a0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6b78f4 | 156 |
| expr_313 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b78f4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000211, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b78f4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b78f4 | 159 |
| expr_319 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b78f4 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ce, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b78fc | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_324 | StmtNode | call | 0x6b7908 | 162 |
| expr_325 | ExprNode | None (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (unique... | — | — |
| stmt_326 | StmtNode | assignment | 0x6b7908 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xe6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b7908 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xe6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b7908 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b7908 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b7908 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b7908 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b7908 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b7908 | 170 |
| expr_341 | ExprNode | (unique, 0x100005d3, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b790c | 171 |
| expr_343 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b790c | 172 |
| expr_345 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b790c | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000413, 8), (const, 0xc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b7910 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_350 | StmtNode | call | 0x6b7918 | 175 |
| expr_351 | ExprNode | None (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (unique... | — | — |
| stmt_352 | StmtNode | assignment | 0x6b7918 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xf7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b7918 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xf7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b7918 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b7918 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b7918 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b7918 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b7918 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_366 | StmtNode | load | 0x6b791c | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b791c | 184 |
| expr_369 | ExprNode | (unique, 0x10000241, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b791c | 185 |
| expr_371 | ExprNode | (unique, 0x10000423, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b791c | 186 |
| expr_373 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b791c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e6, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6b7920 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6b7920 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b7920 | 190 |
| expr_381 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b7920 | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40b0, 8), (const, 0x24, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6b7928 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b7928 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b792c | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b7930 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6b7934 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b7934 | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000557, 8), (unique, 0x1000055f, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b7934 | 198 |
| expr_397 | ExprNode | (unique, 0x10000557, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b7934 | 199 |
| expr_399 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x100005db, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b7934 | 200 |
| expr_401 | ExprNode | (unique, 0x100005db, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b793c | 201 |
| expr_403 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_404 | StmtNode | load | 0x6b7940 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004f6, 8) | — | — |
| stmt_406 | StmtNode | load | 0x6b7940 | 203 |
| expr_407 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b7940 | 204 |
| expr_409 | ExprNode | (unique, 0x10000271, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b7940 | 205 |
| expr_411 | ExprNode | (unique, 0x10000279, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b7940 | 206 |
| expr_413 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b7940 | 207 |
| expr_415 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b7940 | 208 |
| expr_417 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b7940 | 209 |
| expr_419 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000043b, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b7944 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b7944 | 211 |
| expr_423 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | load | 0x6b7948 | 212 |
| expr_425 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b7948 | 213 |
| expr_427 | ExprNode | (unique, 0x10000289, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b7948 | 214 |
| expr_429 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b7948 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044b, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b794c | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b794c | 217 |
| expr_435 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b7950 | 218 |
| expr_437 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b7954 | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b7954 | 220 |
| expr_441 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b7958 | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b7958 | 222 |
| expr_445 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b795c | 223 |
| expr_447 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b7964 | 224 |
| expr_449 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x6b7968 | 225 |
| expr_451 | ExprNode | None (ram, 0x6b7a64, 1), (register, 0x100, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b796c | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b7974 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b7978 | 228 |
| expr_457 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b797c | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b797c | 230 |
| expr_461 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | load | 0x6b7984 | 231 |
| expr_463 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6b7984 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x738, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6b7988 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6b798c | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b77e0 | (unique, 0x10000553, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000553, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6b7804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6b7804 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b7804 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6b780c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6b780c | if ((unique, 0x31500, 1)) goto (ram, 0x6b7830, 1) |  | (ram, 0x6b7830, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6b7810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6b7810 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b7810 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c9, 8), (const, 0x9, 8) | inferred |
| 9 | 0x6b7814 | (unique, 0x1000059b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000059b, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x6b7824 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x6b7824 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000059f, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000059f, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x6b7824 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b7824 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (const, 0x9, 8) | inferred |
| 14 | 0x6b7828 | *((unique, 0x10000333, 8)) = (unique, 0x1000050f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x1000050f, 4) | exact |
| 15 | 0x6b7828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 16 | 0x6b7828 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b7828 | (unique, 0x10000333, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b782c | branch((ram, 0x6b7858, 1)) |  | (ram, 0x6b7858, 1) | inferred |
| 19 | 0x6b782c | (unique, 0x10000587, 4) = copy((unique, 0x1000050f, 4)) | (unique, 0x10000587, 4) | (unique, 0x1000050f, 4) | inferred |
| 20 | 0x6b782c | (unique, 0x1000058f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000058f, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x6b7844 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x6b7844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c0, 4) | inferred |
| 23 | 0x6b7844 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b7844 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6b7848 | *((unique, 0x10000343, 8)) = (unique, 0x10000553, 4) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x10000553, 4) | exact |
| 26 | 0x6b7848 | *((unique, 0x73e00, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | exact |
| 27 | 0x6b7848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c4, 4) | inferred |
| 28 | 0x6b7848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c6, 4) | inferred |
| 29 | 0x6b7848 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b7848 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b7848 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6b7848 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6b784c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x6b784c | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b784c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000119, 8), (const, 0x9, 8) | inferred |
| 36 | 0x6b7850 | (unique, 0x1000050e, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000050e, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x6b7850 | if ((unique, 0x1000050e, 1)) goto (ram, 0x6b7818, 1) |  | (ram, 0x6b7818, 1), (unique, 0x1000050e, 1) | inferred |
| 38 | 0x6b7850 | (unique, 0x1000050f, 4) = phi((unique, 0x10000597, 4), (unique, 0x1000059b, 4)) | (unique, 0x1000050f, 4) | (unique, 0x10000597, 4), (unique, 0x1000059b, 4) | inferred |
| 39 | 0x6b7850 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 40 | 0x6b7850 | (unique, 0x10000597, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000597, 4) | (ram, 0xcdc558, 4) | inferred |
| 41 | 0x6b7850 | (unique, 0x1000059f, 4) = copy((unique, 0x1000050f, 4)) | (unique, 0x1000059f, 4) | (unique, 0x1000050f, 4) | inferred |
| 42 | 0x6b7854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 43 | 0x6b7854 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6b7854 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6b7858 | (register, 0x4040, 4) = phi((unique, 0x10000587, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000587, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x6b7858 | (ram, 0xcdc558, 4) = phi((unique, 0x1000058f, 4), (unique, 0x1000059f, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000058f, 4), (unique, 0x1000059f, 4) | inferred |
| 47 | 0x6b785c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6b785c | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6b785c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | inferred |
| 50 | 0x6b7864 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 51 | 0x6b7870 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 52 | 0x6b7870 | if ((unique, 0x1d00, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x6b787c | *((unique, 0x1000036b, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (ram, 0xcdc558, 4) | exact |
| 54 | 0x6b787c | *((unique, 0x73e00, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | exact |
| 55 | 0x6b787c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 56 | 0x6b787c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 57 | 0x6b787c | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6b787c | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6b787c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b787c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000149, 8), (const, 0x4, 8) | inferred |
| 61 | 0x6b7880 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 62 | 0x6b7880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 63 | 0x6b7880 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b7880 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6b7884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6b7884 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 67 | 0x6b7888 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6b788c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x6b788c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x73, 4) | inferred |
| 70 | 0x6b788c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x73, 4) | inferred |
| 71 | 0x6b788c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x73, 4) | inferred |
| 72 | 0x6b788c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x73, 4) | inferred |
| 73 | 0x6b788c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x73, 4) | inferred |
| 74 | 0x6b788c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x73, 4) | inferred |
| 75 | 0x6b788c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 76 | 0x6b7894 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6b7894 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x6b789c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6b789c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x79, 4) | inferred |
| 80 | 0x6b789c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x79, 4) | inferred |
| 81 | 0x6b789c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x79, 4) | inferred |
| 82 | 0x6b789c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x79, 4) | inferred |
| 83 | 0x6b789c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x79, 4) | inferred |
| 84 | 0x6b789c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x79, 4) | inferred |
| 85 | 0x6b789c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 86 | 0x6b78a4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 87 | 0x6b78a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x6b78a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6b78a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 90 | 0x6b78ac | (unique, 0x100005a3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005a3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6b78ac | (unique, 0x10000181, 8) = ptrsub((register, 0x4040, 8), (const, 0x180, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x180, 8) | inferred |
| 92 | 0x6b78ac | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6b78ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000383, 8), (const, 0x90, 8) | inferred |
| 94 | 0x6b78ac | (register, 0x40a0, 8) = cast((unique, 0x100005a3, 8)) | (register, 0x40a0, 8) | (unique, 0x100005a3, 8) | inferred |
| 95 | 0x6b78b0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6b78b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x6b78b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6b78b4 | (unique, 0x10000191, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6b78b4 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6b78b4 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6b78b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046e, 8), (const, 0x18, 8) | inferred |
| 102 | 0x6b78b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6b78b8 | (unique, 0x100001a1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6b78b8 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6b78b8 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6b78b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047e, 8), (const, 0x18, 8) | inferred |
| 107 | 0x6b78bc | (unique, 0x100001b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6b78bc | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6b78bc | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6b78bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048e, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6b78c0 | (unique, 0x100001c1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6b78c0 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6b78c0 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6b78c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049e, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6b78c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 116 | 0x6b78c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6b78cc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 118 | 0x6b78d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x6b78d0 | (unique, 0x3b500, 8) = phi((unique, 0x10000577, 8), (unique, 0x1000057f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000577, 8), (unique, 0x1000057f, 8) | inferred |
| 120 | 0x6b78d0 | (unique, 0x10000577, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000577, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x6b78d0 | (unique, 0x1000057f, 8) = copy((unique, 0x100005ab, 8)) | (unique, 0x1000057f, 8) | (unique, 0x100005ab, 8) | inferred |
| 122 | 0x6b78d0 | (unique, 0x100005ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ab, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x6b78d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6b78d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x6b78d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000567, 8), (unique, 0x1000056f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000567, 8), (unique, 0x1000056f, 8) | inferred |
| 126 | 0x6b78d8 | (unique, 0x10000567, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000567, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x6b78d8 | (unique, 0x1000056f, 8) = copy((unique, 0x100005b3, 8)) | (unique, 0x1000056f, 8) | (unique, 0x100005b3, 8) | inferred |
| 128 | 0x6b78d8 | (unique, 0x100005b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b3, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x6b78dc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100004ae, 8) | exact |
| 130 | 0x6b78dc | (unique, 0x100001e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6b78dc | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6b78dc | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6b78e0 | (register, 0x5120, 8) = *((const, 0x1b1, 4)) | (register, 0x5120, 8) | (const, 0x1b1, 4), (unique, 0x100005bb, 8) | exact |
| 134 | 0x6b78e0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6b78e0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6b78e0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003db, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6b78e0 | (unique, 0x100005bb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005bb, 8) | (unique, 0xcb00, 8) | inferred |
| 138 | 0x6b78e4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100004be, 8) | exact |
| 139 | 0x6b78e4 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6b78e4 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6b78e4 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6b78e8 | (register, 0x5140, 8) = *((const, 0x1b1, 4)) | (register, 0x5140, 8) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 143 | 0x6b78e8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6b78e8 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6b78e8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f3, 8), (const, 0x4, 8) | inferred |
| 146 | 0x6b78e8 | (unique, 0x100005c3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005c3, 8) | (unique, 0xcb00, 8) | inferred |
| 147 | 0x6b78f0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100005cb, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100005cb, 8) | inferred |
| 148 | 0x6b78f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd8, 4) | inferred |
| 149 | 0x6b78f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd8, 4) | inferred |
| 150 | 0x6b78f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd8, 4) | inferred |
| 151 | 0x6b78f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd8, 4) | inferred |
| 152 | 0x6b78f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd8, 4) | inferred |
| 153 | 0x6b78f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd8, 4) | inferred |
| 154 | 0x6b78f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 155 | 0x6b78f0 | (unique, 0x100005cb, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005cb, 8) | (register, 0x40a0, 8) | inferred |
| 156 | 0x6b78f4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6b78f4 | (unique, 0x10000211, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6b78f4 | (unique, 0x10000403, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6b78f4 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6b78f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ce, 8), (const, 0x18, 8) | inferred |
| 161 | 0x6b78fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 162 | 0x6b7908 | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (unique, 0x100005d3, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (u... | inferred |
| 163 | 0x6b7908 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe6, 4) | inferred |
| 164 | 0x6b7908 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe6, 4) | inferred |
| 165 | 0x6b7908 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe6, 4) | inferred |
| 166 | 0x6b7908 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe6, 4) | inferred |
| 167 | 0x6b7908 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe6, 4) | inferred |
| 168 | 0x6b7908 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe6, 4) | inferred |
| 169 | 0x6b7908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 170 | 0x6b7908 | (unique, 0x100005d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x6b790c | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6b790c | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6b790c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000413, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000413, 8), (const, 0xc, 8) | inferred |
| 174 | 0x6b7910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 175 | 0x6b7918 | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (u... | inferred |
| 176 | 0x6b7918 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf7, 4) | inferred |
| 177 | 0x6b7918 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf7, 4) | inferred |
| 178 | 0x6b7918 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf7, 4) | inferred |
| 179 | 0x6b7918 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | inferred |
| 180 | 0x6b7918 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | inferred |
| 181 | 0x6b7918 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf7, 4) | inferred |
| 182 | 0x6b7918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 183 | 0x6b791c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x6b791c | (unique, 0x10000241, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6b791c | (unique, 0x10000423, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6b791c | (unique, 0x100004e6, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6b791c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e6, 8), (const, 0x18, 8) | inferred |
| 188 | 0x6b7920 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 189 | 0x6b7920 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 190 | 0x6b7920 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 191 | 0x6b7920 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 192 | 0x6b7928 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x6b7928 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 194 | 0x6b792c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 195 | 0x6b7930 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6b7934 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x6b7934 | (unique, 0x3b500, 8) = phi((unique, 0x10000557, 8), (unique, 0x1000055f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000557, 8), (unique, 0x1000055f, 8) | inferred |
| 198 | 0x6b7934 | (unique, 0x10000557, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000557, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x6b7934 | (unique, 0x1000055f, 8) = copy((unique, 0x100005db, 8)) | (unique, 0x1000055f, 8) | (unique, 0x100005db, 8) | inferred |
| 200 | 0x6b7934 | (unique, 0x100005db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005db, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x6b793c | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 202 | 0x6b7940 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004f6, 8) | exact |
| 203 | 0x6b7940 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 204 | 0x6b7940 | (unique, 0x10000271, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6b7940 | (unique, 0x10000279, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6b7940 | (unique, 0x10000433, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6b7940 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6b7940 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6b7940 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000043b, 8), (const, 0x4, 8) | inferred |
| 210 | 0x6b7944 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x6b7944 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x6b7948 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x6b7948 | (unique, 0x10000289, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6b7948 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6b7948 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6b794c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x6b794c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x6b7950 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 219 | 0x6b7954 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x6b7954 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x6b7958 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 222 | 0x6b7958 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x6b795c | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 224 | 0x6b7964 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 225 | 0x6b7968 | if ((register, 0x100, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (register, 0x100, 1) | inferred |
| 226 | 0x6b796c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 227 | 0x6b7974 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x6b7978 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x6b797c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 230 | 0x6b797c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x6b7984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x6b7984 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x738, 8) | inferred |
| 233 | 0x6b7988 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | inferred |
| 234 | 0x6b798c | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 235 | 0x6b7990 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 236 | 0x6b7990 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x6b7994 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 238 | 0x6b7994 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x6b7998 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 240 | 0x6b7998 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 241 | 0x6b79a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 242 | 0x6b79a8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x6b79ac | (register, 0x5000, 4) = copy((const, 0x41200000, 4)) | (register, 0x5000, 4) | (const, 0x41200000, 4) | inferred |
| 244 | 0x6b79ac | if ((register, 0x108, 1)) goto (ram, 0x6b79b0, 1) |  | (ram, 0x6b79b0, 1), (register, 0x108, 1) | inferred |
| 245 | 0x6b79ac | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 246 | 0x6b79b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x6b79b0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 248 | 0x6b79b4 | if ((register, 0x100, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (register, 0x100, 1) | inferred |
| 249 | 0x6b79b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 250 | 0x6b79b8 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002a1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 251 | 0x6b79b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 252 | 0x6b79bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a3, 1), (const, 0x0, 1) | inferred |
| 253 | 0x6b79bc | if ((unique, 0x30c00, 1)) goto (ram, 0x6b79e4, 1) |  | (ram, 0x6b79e4, 1), (unique, 0x30c00, 1) | inferred |
| 254 | 0x6b79bc | (unique, 0x100000a2, 1) = int_right((unique, 0x100005e3, 1), (const, 0x3, 4)) | (unique, 0x100000a2, 1) | (unique, 0x100005e3, 1), (const, 0x3, 4) | inferred |
| 255 | 0x6b79bc | (unique, 0x100000a3, 1) = int_and((unique, 0x100000a2, 1), (const, 0x1, 1)) | (unique, 0x100000a3, 1) | (unique, 0x100000a2, 1), (const, 0x1, 1) | inferred |
| 256 | 0x6b79bc | (unique, 0x100005e3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005e3, 1) | (unique, 0x4a100, 1) | inferred |
| 257 | 0x6b79c0 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 258 | 0x6b79c0 | (register, 0x5044, 4) = float_sub((register, 0x5124, 4), (register, 0x5144, 4)) | (register, 0x5044, 4) | (register, 0x5124, 4), (register, 0x5144, 4) | inferred |
| 259 | 0x6b79c0 | (register, 0x5120, 4) = subpiece((register, 0x5120, 8), (const, 0x0, 4)) | (register, 0x5120, 4) | (register, 0x5120, 8), (const, 0x0, 4) | inferred |
| 260 | 0x6b79c0 | (register, 0x5124, 4) = subpiece((unique, 0x10000543, 8), (const, 0x0, 4)) | (register, 0x5124, 4) | (unique, 0x10000543, 8), (const, 0x0, 4) | inferred |
| 261 | 0x6b79c0 | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 262 | 0x6b79c0 | (register, 0x5144, 4) = subpiece((unique, 0x1000054b, 8), (const, 0x0, 4)) | (register, 0x5144, 4) | (unique, 0x1000054b, 8), (const, 0x0, 4) | inferred |
| 263 | 0x6b79c0 | (unique, 0x10000543, 8) = int_right((unique, 0x100005e4, 8), (const, 0x20, 4)) | (unique, 0x10000543, 8) | (unique, 0x100005e4, 8), (const, 0x20, 4) | inferred |
| 264 | 0x6b79c0 | (unique, 0x1000054b, 8) = int_right((unique, 0x100005ec, 8), (const, 0x20, 4)) | (unique, 0x1000054b, 8) | (unique, 0x100005ec, 8), (const, 0x20, 4) | inferred |
| 265 | 0x6b79c0 | (unique, 0x100005e4, 8) = cast((register, 0x5120, 8)) | (unique, 0x100005e4, 8) | (register, 0x5120, 8) | inferred |
| 266 | 0x6b79c0 | (unique, 0x100005ec, 8) = cast((register, 0x5140, 8)) | (unique, 0x100005ec, 8) | (register, 0x5140, 8) | inferred |
| 267 | 0x6b79c4 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 268 | 0x6b79c8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 269 | 0x6b79c8 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 270 | 0x6b79cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 271 | 0x6b79cc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x6b79d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 273 | 0x6b79d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x6b79dc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x6b79e0 | if ((register, 0x100, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (register, 0x100, 1) | inferred |
| 276 | 0x6b79e4 | (unique, 0x100002b1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 277 | 0x6b79e4 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6b79e4 | (unique, 0x100005fc, 8) = (unique, 0x100005f4, 8) + (const, 0x4, 8) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x4, 8) | exact |
| 279 | 0x6b79e4 | (unique, 0x100005f4, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100002b9, 8) | inferred |
| 280 | 0x6b79e4 | (unique, 0x23700, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0x23700, 8) | (unique, 0x100005fc, 8) | inferred |
| 281 | 0x6b79e8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 282 | 0x6b79f4 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x6b79f8 | (register, 0x4000, 1) = (ram, 0x32c630, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x10000604, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x32c630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 284 | 0x6b79f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4) | inferred |
| 285 | 0x6b79f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 286 | 0x6b79f8 | (unique, 0x10000604, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000604, 8) | (register, 0x40a0, 8) | inferred |
| 287 | 0x6b7a04 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 288 | 0x6b7a04 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (unique, 0x2b00, 1) | inferred |
| 289 | 0x6b7a08 | if ((unique, 0x100000b8, 1)) goto (ram, 0x6b7a64, 1) |  | (ram, 0x6b7a64, 1), (unique, 0x100000b8, 1) | inferred |
| 290 | 0x6b7a08 | (unique, 0x100000b8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b8, 1) | (register, 0x4000, 1) | inferred |
| 291 | 0x6b7a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x6b7a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 293 | 0x6b7a10 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 294 | 0x6b7a14 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 295 | 0x6b7a14 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x242, 4) | inferred |
| 296 | 0x6b7a14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x242, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x242, 4) | inferred |
| 297 | 0x6b7a1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6b7a1c | if ((unique, 0x31600, 1)) goto (ram, 0x6b7a38, 1) |  | (ram, 0x6b7a38, 1), (unique, 0x31600, 1) | inferred |
| 299 | 0x6b7a24 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x6b7a24 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x248, 4) | inferred |
| 301 | 0x6b7a24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x248, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x248, 4) | inferred |
| 302 | 0x6b7a2c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 303 | 0x6b7a2c | if ((unique, 0x31500, 1)) goto (ram, 0x6b7a38, 1) |  | (ram, 0x6b7a38, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x6b7a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000060c, 8) | exact |
| 305 | 0x6b7a30 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 306 | 0x6b7a30 | (unique, 0x100002e9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6b7a30 | (unique, 0x1000060c, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100002e9, 8) | inferred |
| 308 | 0x6b7a34 | branch((ram, 0x6b7a3c, 1)) |  | (ram, 0x6b7a3c, 1) | inferred |
| 309 | 0x6b7a38 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 310 | 0x6b7a38 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 311 | 0x6b7a38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 312 | 0x6b7a3c | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 313 | 0x6b7a3c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 314 | 0x6b7a3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 315 | 0x6b7a3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 316 | 0x6b7a44 | (ram, 0x32d340, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x4010, 4)) |  | (ram, 0x32d340, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (r... | inferred |
| 317 | 0x6b7a44 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x25a, 4) | inferred |
| 318 | 0x6b7a44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25a, 4) | inferred |
| 319 | 0x6b7a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x6b7a48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 321 | 0x6b7a4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 322 | 0x6b7a54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 323 | 0x6b7a58 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000614, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000614, 8), ... | inferred |
| 324 | 0x6b7a58 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4) | inferred |
| 325 | 0x6b7a58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 326 | 0x6b7a58 | (unique, 0x10000614, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000614, 8) | (unique, 0x23700, 8) | inferred |
| 327 | 0x6b7a5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 328 | 0x6b7a60 | (ram, 0x321f60, 8)((unique, 0x23700, 8)) |  | (ram, 0x321f60, 8), (unique, 0x23700, 8) | inferred |
| 329 | 0x6b7a60 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x277, 4) | inferred |
| 330 | 0x6b7a60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x277, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x277, 4) | inferred |
| 331 | 0x6b7a64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 332 | 0x6b7a84 | return  |  | (const, 0x0, 8) | inferred |
| 333 | 0x6b7a84 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6b77e0\n0x6b780c"]
    BB1["Block 1\n0x6b7830\n0x6b7850"]
    BB2["Block 2\n0x6b7810\n0x6b7814"]
    BB3["Block 3\n0x6b7850\n0x6b7850"]
    BB4["Block 4\n0x6b7854\n0x6b7854"]
    BB5["Block 5\n0x6b7818\n0x6b782c"]
    BB6["Block 6\n0x6b7858\n0x6b7870"]
    BB7["Block 7\n0x6b7874\n0x6b7894"]
    BB8["Block 8\n0x6b7898\n0x6b78a4"]
    BB9["Block 9\n0x6b78a8\n0x6b78b0"]
    BB10["Block 10\n0x6b78b4\n0x6b78d0"]
    BB11["Block 11\n0x6b78d0\n0x6b78d0"]
    BB12["Block 12\n0x6b78d0\n0x6b78d8"]
    BB13["Block 13\n0x6b78d8\n0x6b78d8"]
    BB14["Block 14\n0x6b78d8\n0x6b7934"]
    BB15["Block 15\n0x6b7934\n0x6b7934"]
    BB16["Block 16\n0x6b7934\n0x6b7968"]
    BB17["Block 17\n0x6b796c\n0x6b79ac"]
    BB18["Block 18\n0x6b79ac\n0x6b79ac"]
    BB19["Block 19\n0x6b79b0\n0x6b79b4"]
    BB20["Block 20\n0x6b79b8\n0x6b79bc"]
    BB21["Block 21\n0x6b79c0\n0x6b79e0"]
    BB22["Block 22\n0x6b79e4\n0x6b7a04"]
    BB23["Block 23\n0x6b7a08\n0x6b7a08"]
    BB24["Block 24\n0x6b7a0c\n0x6b7a1c"]
    BB25["Block 25\n0x6b7a20\n0x6b7a2c"]
    BB26["Block 26\n0x6b7a38\n0x6b7a38"]
    BB27["Block 27\n0x6b7a30\n0x6b7a34"]
    BB28["Block 28\n0x6b7a3c\n0x6b7a60"]
    BB29["Block 29\n0x6b7a64\n0x6b7a84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB29
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b77e0 | 0x6b780c | 0 | 2 |
| 1 | 0x6b7830 | 0x6b7850 | 1 | 1 |
| 2 | 0x6b7810 | 0x6b7814 | 1 | 1 |
| 3 | 0x6b7850 | 0x6b7850 | 2 | 2 |
| 4 | 0x6b7854 | 0x6b7854 | 1 | 1 |
| 5 | 0x6b7818 | 0x6b782c | 1 | 1 |
| 6 | 0x6b7858 | 0x6b7870 | 2 | 2 |
| 7 | 0x6b7874 | 0x6b7894 | 1 | 2 |
| 8 | 0x6b7898 | 0x6b78a4 | 1 | 2 |
| 9 | 0x6b78a8 | 0x6b78b0 | 1 | 2 |
| 10 | 0x6b78b4 | 0x6b78d0 | 1 | 2 |
| 11 | 0x6b78d0 | 0x6b78d0 | 1 | 1 |
| 12 | 0x6b78d0 | 0x6b78d8 | 2 | 2 |
| 13 | 0x6b78d8 | 0x6b78d8 | 1 | 1 |
| 14 | 0x6b78d8 | 0x6b7934 | 2 | 2 |
| 15 | 0x6b7934 | 0x6b7934 | 1 | 1 |
| 16 | 0x6b7934 | 0x6b7968 | 2 | 2 |
| 17 | 0x6b796c | 0x6b79ac | 1 | 2 |
| 18 | 0x6b79ac | 0x6b79ac | 1 | 1 |
| 19 | 0x6b79b0 | 0x6b79b4 | 2 | 2 |
| 20 | 0x6b79b8 | 0x6b79bc | 1 | 2 |
| 21 | 0x6b79c0 | 0x6b79e0 | 1 | 2 |
| 22 | 0x6b79e4 | 0x6b7a04 | 2 | 2 |
| 23 | 0x6b7a08 | 0x6b7a08 | 1 | 2 |
| 24 | 0x6b7a0c | 0x6b7a1c | 1 | 2 |
| 25 | 0x6b7a20 | 0x6b7a2c | 1 | 2 |
| 26 | 0x6b7a38 | 0x6b7a38 | 2 | 1 |
| 27 | 0x6b7a30 | 0x6b7a34 | 1 | 1 |
| 28 | 0x6b7a3c | 0x6b7a60 | 2 | 1 |
| 29 | 0x6b7a64 | 0x6b7a84 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6b77e0\n0x6b780f"]
    BB1["Block 1\n0x6b7810\n0x6b7817"]
    BB2["Block 2\n0x6b7818\n0x6b782f"]
    BB3["Block 3\n0x6b7830\n0x6b7853"]
    BB4["Block 4\n0x6b7854\n0x6b7857"]
    BB5["Block 5\n0x6b7858\n0x6b7873"]
    BB6["Block 6\n0x6b7874\n0x6b7897"]
    BB7["Block 7\n0x6b7898\n0x6b78a7"]
    BB8["Block 8\n0x6b78a8\n0x6b78b3"]
    BB9["Block 9\n0x6b78b4\n0x6b796b"]
    BB10["Block 10\n0x6b796c\n0x6b79b7"]
    BB11["Block 11\n0x6b79b8\n0x6b79bf"]
    BB12["Block 12\n0x6b79c0\n0x6b79e3"]
    BB13["Block 13\n0x6b79e4\n0x6b7a07"]
    BB14["Block 14\n0x6b7a08\n0x6b7a0b"]
    BB15["Block 15\n0x6b7a0c\n0x6b7a1f"]
    BB16["Block 16\n0x6b7a20\n0x6b7a2f"]
    BB17["Block 17\n0x6b7a30\n0x6b7a37"]
    BB18["Block 18\n0x6b7a38\n0x6b7a3b"]
    BB19["Block 19\n0x6b7a3c\n0x6b7a63"]
    BB20["Block 20\n0x6b7a64\n0x6b7a87"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b77e0 | 0x6b780f | 12 |
| 1 | 0x6b7810 | 0x6b7817 | 2 |
| 2 | 0x6b7818 | 0x6b782f | 6 |
| 3 | 0x6b7830 | 0x6b7853 | 9 |
| 4 | 0x6b7854 | 0x6b7857 | 1 |
| 5 | 0x6b7858 | 0x6b7873 | 7 |
| 6 | 0x6b7874 | 0x6b7897 | 9 |
| 7 | 0x6b7898 | 0x6b78a7 | 4 |
| 8 | 0x6b78a8 | 0x6b78b3 | 3 |
| 9 | 0x6b78b4 | 0x6b796b | 46 |
| 10 | 0x6b796c | 0x6b79b7 | 19 |
| 11 | 0x6b79b8 | 0x6b79bf | 2 |
| 12 | 0x6b79c0 | 0x6b79e3 | 9 |
| 13 | 0x6b79e4 | 0x6b7a07 | 9 |
| 14 | 0x6b7a08 | 0x6b7a0b | 1 |
| 15 | 0x6b7a0c | 0x6b7a1f | 5 |
| 16 | 0x6b7a20 | 0x6b7a2f | 4 |
| 17 | 0x6b7a30 | 0x6b7a37 | 2 |
| 18 | 0x6b7a38 | 0x6b7a3b | 1 |
| 19 | 0x6b7a3c | 0x6b7a63 | 10 |
| 20 | 0x6b7a64 | 0x6b7a87 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 25 | 27 |
| 24 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehiclePotentialCollisionScanner * |
| parameter | ppNearbyVehicles | CEntity * * |
| parameter | ped | CPed * |
| parameter | iMaxNumVehicles | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000343, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x32c630, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32d340, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x321f60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForVehiclePotentialCollisionEvents["ScanForVehiclePotentialCollisionEvents"]
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> ScanForVehiclePotentialCollisionEvents
    ScanForEventsNow_caller["ScanForEventsNow"]
    ScanForEventsNow_caller --> ScanForVehiclePotentialCollisionEvents
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| IsGoToTask_callee
    GetColModel_callee["GetColModel"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| GetColModel_callee
    FromMultiply_callee["FromMultiply"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| FromMultiply_callee
    FromMultiply_callee["FromMultiply"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| FromMultiply_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| GetIsLineOfSightClear_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| IsGoToTask_callee
    CEventPotentialWalkIntoVehicle_callee["CEventPotentialWalkIntoVehicle"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| CEventPotentialWalkIntoVehicle_callee
    Add_callee["Add"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| Add_callee
    _CEventPotentialWalkIntoVehicle_callee["~CEventPotentialWalkIntoVehicle"]
    ScanForVehiclePotentialCollisionEvents -->|"call"| _CEventPotentialWalkIntoVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `ScanForEventsNow` | `CEventScanner` | `0x6bbf5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b788c` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b789c` | No | Yes | IsGoToTask |
| `GetColModel` | `CEntity` | `0x324040` | `0x6b78f0` | No | Yes | GetColModel |
| `FromMultiply` | `CVector` | `0x328290` | `0x6b7908` | No | Yes | FromMultiply |
| `FromMultiply` | `CVector` | `0x328290` | `0x6b7918` | No | Yes | FromMultiply |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x32c630` | `0x6b79f8` | No | Yes | GetIsLineOfSightClear |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b7a14` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b7a24` | No | Yes | IsGoToTask |
| `CEventPotentialWalkIntoVehicle` | `CEventPotentialWalkIntoVehicle` | `0x32d340` | `0x6b7a44` | No | Yes | CEventPotentialWalkIntoVehicle |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b7a58` | No | Yes | Add |
| `~CEventPotentialWalkIntoVehicle` | `CEventPotentialWalkIntoVehicle` | `0x321f60` | `0x6b7a60` | No | Yes | ~CEventPotentialWalkIntoVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d950` | — | — | INDIRECTION | No | Yes |
| `0x8e5d60` | — | — | DATA | No | Yes |
| `0x6bbfdc` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbf90` | CEventScanner::ScanForEventsNow | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehiclePotentialCollisionScanner`

```mermaid
classDiagram
    class CVehiclePotentialCollisionScanner {
        CTaskTimer m_timer
        ScanForVehiclePotentialCollisionEvents()
    }
    note "No inheritance relations found"
```

