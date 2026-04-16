# Function: `ScanForObjectPotentialCollisionEvents`

> **Qualified Name:** `CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7a8c` |
| **Signature** | `void ScanForObjectPotentialCollisionEvents(CObjectPotentialCollisionScanner * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CObjectPotentialCollisionScanner` |
| **Class** | `CObjectPotentialCollisionScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x6b7a8c` .. `0x6b7ddf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:1475
DWARF DIE: ddebca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForObjectPotentialCollisionEvents(CObjectPotentialCollisionScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b7a8c
 * Qualified namespace: CObjectPotentialCollisionScanner
 * Class / struct (namespace): CObjectPotentialCollisionScanner
 * Signature: void ScanForObjectPotentialCollisionEvents(CObjectPotentialCollisionScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ScanForEntitiesInRange @ 0x6b5dd4 | CEntityScanner
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: GetIsLineOfSightClear @ 0x32c630 | CPedGeometryAnalyser
 * CALLEE: GetIsLineOfSightClear @ 0x32f980 | CPedGeometryAnalyser
 * CALLEE: CEventPotentialWalkIntoObject @ 0x3308f0 | CEventPotentialWalkIntoObject
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventPotentialWalkIntoObject @ 0x327fb0 | CEventPotentialWalkIntoObject
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CEntity * * | CEntity
 * TYPE: CObjectPotentialCollisionScanner * | CObjectPotentialCollisionScanner
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: /DWARF/PedIntelligence.h/CEntityScanner
pack()
Structure CEntityScanner {
   0   _func_int * *   8   | /DWARF/PedIntelligence.h/CEntityScanner
pack()
Structure CEntityScanner {
   0   _func_int * *   8   _vptr$CEntityScanner   ""
   8   CTickCounter   8   m_timer   ""
   16   CEntity *[16]   128   m_entities   ""
   144   CEntity *   8   m_pClosestEntity   ""
}
Length: 152 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:1475
   DWARF DIE: ddebca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ScanForObjectPotentialCollisionEvents(CObjectPotentialCollisionScanner * this, CPed * ped) */

void __thiscall
CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents
          (CObjectPotentialCollisionScanner *this,CPed *ped)

{
  CVector *vTarget;
  CEntity **ppAddress;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint8 uVar4;
  CEntity *pObject;
  bool8 bVar5;
  bool bVar6;
  CTask *pCVar7;
  uint32 uVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  int iMoveState;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  CVector CVar17;
  undefined1[8] local_110 [8];
  float local_108;
  CEntityScanner local_e8;
  float local_44;
  
  uVar8 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar8;
    (this->m_timer).m_iDuration = 500;
    uVar4 = (this->m_timer).m_bIsStopped;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar4 = (this->m_timer).m_bIsStopped;
  }
  uVar8 = CTimer::m_snTimeInMilliseconds;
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
                       Unresolved local var: int iMoveState@[???]
                       Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    iMoveState = 1;
    (this->m_timer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
    (this->m_timer).m_iDuration = 500;
    (this->m_timer).m_bIsActive = '\x01';
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar7 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
    if (pCVar7 != (CTask *)0x0) {
      bVar5 = CTask::IsGoToTask(pCVar7);
      if (bVar5 == '\0') {
        iMoveState = 1;
      }
      else {
                    /* Begin: lexical_block_4_2_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???]
                       Begin: inline int GetMoveState(CTaskSimpleGoTo * this) */
        iMoveState = *(int *)&pCVar7[1]._vptr_CTask;
      }
    }
    bVar6 = CPed::IsPlayer(ped);
                    /* Begin: lexical_block_4_3
                       Unresolved local var: CTask * pTaskActiveSimplest@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    if ((((iMoveState != 1) && (!bVar6)) &&
        (pCVar7 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager),
        pCVar7 != (CTask *)0x0)) && (bVar5 = CTask::IsGoToTask(pCVar7), bVar5 != '\0')) {
                    /* Begin: lexical_block_4_3_2
                       Unresolved local var: CObjectScanner objectScanner@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: CEntity * entity@[???]
                       Begin: inline void CObjectScanner(CObjectScanner * this)
                       Begin: inline void CEntityScanner(CEntityScanner * this)
                       Begin: inline void CTickCounter(CTickCounter * this) */
      memset(&local_e8.m_timer,0,0x90);
                    /* Begin: lexical_block_4_3_2_0_0_1
                       Unresolved local var: int i@[???]
                       Begin: inline void SetPeriod(CTickCounter * this, int iPeriod) */
      local_e8.m_timer.m_iPeriod = 0x10;
      local_e8._vptr_CEntityScanner = (_func_int **)&PTR_ScanForEntitiesInRange_00932f80;
                    /* Begin: inline void ScanForObjectsInRange(CObjectScanner * this, CPed * ped)
                        */
      if ((((ped->m_pMyVehicle == (CVehicle *)0x0) || (((ped->m_nPedFlags).field_0x1 & 1) == 0)) &&
          ((bVar6 = CPed::IsAlive(ped), bVar6 &&
           ((CEntityScanner::ScanForEntitiesInRange(&local_e8,2,ped),
            pObject = local_e8.m_pClosestEntity,
            (CObject *)local_e8.m_pClosestEntity != (CObject *)0x0 &&
            (((uint)*(CObjectFlags *)((long)local_e8.m_pClosestEntity + 0x1a4) & 0x401) == 0))))))
         && (((ulong)(((CPhysical *)&(local_e8.m_pClosestEntity)->super_CPlaceable)->super_CEntity).
                     m_nFlags & 1) != 0)) {
                    /* Begin: lexical_block_4_3_2_2
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (((CPhysical *)&(local_e8.m_pClosestEntity)->super_CPlaceable)->super_CEntity).
                  super_CPlaceable.m_pMat;
        pCVar3 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        pCVar2 = pCVar3;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar9->tx;
        }
        pCVar1 = &(((CPhysical *)&(local_e8.m_pClosestEntity)->super_CPlaceable)->super_CEntity).
                  super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar15 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        uVar16 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
        fVar12 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
        fVar13 = (float)uVar15 - (float)uVar16;
        fVar14 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar16 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14 < 56.25) {
                    /* Begin: lexical_block_4_3_2_2_4
                       Unresolved local var: float vObjCentreZ@[???]
                       Unresolved local var: float fPedMinZ@[???]
                       Unresolved local var: float fObjMaxZ@[???]
                       Unresolved local var: float fObjMinZ@[???]
                       Unresolved local var: float fPedMaxZ@[???]
                       Unresolved local var: CVector * vTarget@[???] */
          CVar17 = CEntity::GetBoundCentre(local_e8.m_pClosestEntity);
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = pCVar3;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar9->tx;
          }
          fVar12 = (pCVar2->m_translate).super_RwV3d.z;
          fVar13 = (CModelInfo::ms_modelInfoPtrs
                    [(((CPhysical *)&pObject->super_CPlaceable)->super_CEntity).m_nModelIndex]->
                    m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius;
          if ((fVar12 + -1.0 <= CVar17.super_RwV3d.z + fVar13) &&
             (CVar17.super_RwV3d.z - fVar13 <= fVar12 + 1.0)) {
            vTarget = (CVector *)((long)&pCVar7[1]._vptr_CTask + 4);
                    /* Begin: lexical_block_4_3_2_2_4_2
                       Unresolved local var: float fIntersectionLength@[???] */
            local_44 = 0.0;
            bVar6 = CPedGeometryAnalyser::GetIsLineOfSightClear(ped,vTarget,pObject,&local_44);
            if ((0.5 < local_44) && (!bVar6)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              if (pCVar9 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar9->tx;
              }
              local_110._0_4_ = (pCVar3->m_translate).super_RwV3d.x;
              local_110._4_4_ = (pCVar3->m_translate).super_RwV3d.y;
              local_108 = (pCVar3->m_translate).super_RwV3d.z + -0.75;
              bVar6 = CPedGeometryAnalyser::GetIsLineOfSightClear
                                ((CVector *)local_110,vTarget,pObject);
              if (!bVar6) {
                    /* Begin: lexical_block_4_3_2_2_4_2_2
                       Unresolved local var: CEventPotentialWalkIntoObject event@[???] */
                CEventPotentialWalkIntoObject::CEventPotentialWalkIntoObject
                          ((CEventPotentialWalkIntoObject *)local_110,(CObject *)pObject,iMoveState)
                ;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
                CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)local_110,false);
                CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject
                          ((CEventPotentialWalkIntoObject *)local_110);
              }
            }
          }
        }
      }
                    /* Begin: inline void ~CEntityScanner(CEntityScanner * this) */
      lVar11 = 0;
                    /* Begin: inline void Clear(CEntityScanner * this)
                       Unresolved local var: int i@[???] */
      local_e8._vptr_CEntityScanner = (_func_int **)&PTR_ScanForEntitiesInRange_00932898;
      do {
        ppAddress = (CEntity **)((long)local_e8.m_entities + lVar11);
        if (*ppAddress != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(*ppAddress,ppAddress);
          *ppAddress = (CEntity *)0x0;
        }
        lVar11 = lVar11 + 8;
      } while (lVar11 != 0x80);
      if ((CObject *)local_e8.m_pClosestEntity != (CObject *)0x0) {
        CEntity::CleanUpOldReference(local_e8.m_pClosestEntity,&local_e8.m_pClosestEntity);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b7a8c` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b7a8c` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b7a8c` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b7a8c` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b7a8c` | **COPY** | `(unique, 0x100006af, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5 | `0x6b7a8c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100006ff, 8)` | Type cast without changing bit representation |
| 6 | `0x6b7a8c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000707, 8)` | Type cast without changing bit representation |
| 7 | `0x6b7a8c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x1000070f, 8)` | Type cast without changing bit representation |
| 8 | `0x6b7a8c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000717, 8)` | Type cast without changing bit representation |
| 9 | `0x6b7aa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x6b7aa8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b7aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b7ab0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x6b7ab0` | **CBRANCH** | `` | `(ram, 0x6b7ad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b7ab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6b7ab4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b7ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b7ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6b7ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6b7ac8` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b7ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000168, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b7acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003db, 8), (unique, 0x100006b3, 4)` | Store value to memory address |
| 22 | `0x6b7acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b7acc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b7acc` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b7ad0` | **BRANCH** | `` | `(ram, 0x6b7afc, 1)` | Unconditional jump to target address |
| 26 | `0x6b7ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 27 | `0x6b7ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6b7ae8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b7ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b7aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8), (unique, 0x100006af, 4)` | Store value to memory address |
| 31 | `0x6b7aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 32 | `0x6b7aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6b7aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6b7aec` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b7aec` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b7aec` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b7aec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b7af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x6b7af0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b7af0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b7af4` | **INT_EQUAL** | `(unique, 0x1000011f, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x6b7af4` | **CBRANCH** | `` | `(ram, 0x6b7abc, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6b7af4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6b7af4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6b7af4` | **COPY** | `(unique, 0x100006b3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 46 | `0x6b7af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 47 | `0x6b7af8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b7af8` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b7afc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100006b3, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6b7afc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b7b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x6b7b00` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b7b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b7b08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 55 | `0x6b7b14` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 56 | `0x6b7b14` | **CBRANCH** | `` | `(ram, 0x6b7dc4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6b7b1c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 58 | `0x6b7b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 59 | `0x6b7b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 60 | `0x6b7b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6b7b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b7b20` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b7b20` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b7b20` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b7b20` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b7b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 67 | `0x6b7b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b7b24` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b7b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b7b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6b7b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b7b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b7b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x6b7b30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b7b30` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b7b30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b7b30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b7b30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6b7b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b7b38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x6b7b38` | **CBRANCH** | `` | `(ram, 0x6b7b58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6b7b40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x6b7b40` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b7b40` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b7b40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b7b40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b7b40` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b7b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6b7b48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x6b7b48` | **CBRANCH** | `` | `(ram, 0x6b7b54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6b7b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071f, 8)` | Load value from memory address |
| 92 | `0x6b7b4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6b7b4c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b7b4c` | **CAST** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 95 | `0x6b7b50` | **BRANCH** | `` | `(ram, 0x6b7b58, 1)` | Unconditional jump to target address |
| 96 | `0x6b7b54` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x6b7b58` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6b7b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6b7b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6b7b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6b7b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6b7b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6b7b58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6b7b5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x6b7b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6b7b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6b7b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b7b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b7b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 112 | `0x6b7b64` | **CBRANCH** | `` | `(ram, 0x6b7dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6b7b68` | **CBRANCH** | `` | `(ram, 0x6b7dc4, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6b7b68` | **BOOL_NEGATE** | `(unique, 0x10000102, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 115 | `0x6b7b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6b7b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6b7b70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6b7b74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 119 | `0x6b7b74` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b7b74` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b7b74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b7b74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6b7b74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6b7b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b7b7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x6b7b7c` | **CBRANCH** | `` | `(ram, 0x6b7dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6b7b84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x6b7b84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6b7b84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b7b84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b7b84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b7b84` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b7b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b7b8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x6b7b8c` | **CBRANCH** | `` | `(ram, 0x6b7dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6b7b94` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6b7b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000042b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b7ba0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 139 | `0x6b7ba0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6b7ba0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6b7ba0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6b7ba0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6b7ba0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6b7ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6b7bb0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 146 | `0x6b7bb4` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(const, 0x0, 8), (const, 0x932f80, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6b7bb4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000727, 8)` | Type cast without changing bit representation |
| 148 | `0x6b7bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x6b7bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b7bc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 151 | `0x6b7bc0` | **CBRANCH** | `` | `(ram, 0x6b7bcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6b7bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 153 | `0x6b7bc4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b7bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6b7bc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x6b7bc8` | **CBRANCH** | `` | `(ram, 0x6b7d68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6b7bc8` | **INT_AND** | `(unique, 0x100000fa, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 158 | `0x6b7bd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 159 | `0x6b7bd0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6b7bd0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6b7bd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6b7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x23700, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6b7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6b7bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b7bd0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b7bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6b7bd4` | **CBRANCH** | `` | `(ram, 0x6b7d68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6b7bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b7be8` | **CALL** | `` | `(ram, 0x6b5dd4, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register,...` | Direct function call |
| 170 | `0x6b7be8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6b7be8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b7be8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b7be8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b7be8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b7be8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b7be8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b7be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b7be8` | **COPY** | `(unique, 0x100006b7, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 179 | `0x6b7bf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x6b7bf4` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6b7bf4` | **CAST** | `(unique, 0x1000072f, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Type cast without changing bit representation |
| 182 | `0x6b7bf8` | **LOAD** | `(unique, 0x10000693, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 183 | `0x6b7bf8` | **INT_ADD** | `(unique, 0x1000073f, 8)` | `(unique, 0x10000737, 8), (const, 0x1a4, 8)` | Integer addition |
| 184 | `0x6b7bf8` | **CAST** | `(unique, 0x10000737, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Type cast without changing bit representation |
| 185 | `0x6b7bf8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000073f, 8)` | Type cast without changing bit representation |
| 186 | `0x6b7c00` | **INT_AND** | `(unique, 0x100000fc, 2)` | `(unique, 0x10000747, 4), (const, 0x401, 4)` | Bitwise AND |
| 187 | `0x6b7c00` | **CAST** | `(unique, 0x10000747, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| 188 | `0x6b7c04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000fc, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 189 | `0x6b7c04` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6b7c08` | **LOAD** | `(unique, 0x10000697, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 191 | `0x6b7c08` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6b7c08` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6b7c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000443, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6b7c08` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0x1000074b, 8)` | Type cast without changing bit representation |
| 195 | `0x6b7c0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fb, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x6b7c0c` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6b7c0c` | **INT_AND** | `(unique, 0x100000fb, 1)` | `(unique, 0x10000753, 8), (const, 0x1, 8)` | Bitwise AND |
| 198 | `0x6b7c0c` | **CAST** | `(unique, 0x10000753, 8)` | `(unique, 0x10000697, 8)` | Type cast without changing bit representation |
| 199 | `0x6b7c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x6b7c10` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6b7c10` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6b7c10` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6b7c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000583, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6b7c14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x6b7c14` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6b7c14` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6b7c14` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b7c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000593, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6b7c14` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x1000075b, 8)` | Type cast without changing bit representation |
| 210 | `0x6b7c18` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6b7c18` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6b7c18` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6b7c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6b7c1c` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b7c1c` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b7c1c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6b7c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6b7c1c` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 219 | `0x6b7c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6b7c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 221 | `0x6b7c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6b7c2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6b7c2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006ef, 8), (unique, 0x100006f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6b7c2c` | **COPY** | `(unique, 0x100006ef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 225 | `0x6b7c2c` | **COPY** | `(unique, 0x100006f7, 8)` | `(unique, 0x1000076b, 8)` | Direct copy/assignment of a value |
| 226 | `0x6b7c2c` | **CAST** | `(unique, 0x1000076b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x6b7c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x6b7c34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6b7c34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006df, 8), (unique, 0x100006e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6b7c34` | **COPY** | `(unique, 0x100006df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 231 | `0x6b7c34` | **COPY** | `(unique, 0x100006e7, 8)` | `(unique, 0x10000773, 8)` | Direct copy/assignment of a value |
| 232 | `0x6b7c34` | **CAST** | `(unique, 0x10000773, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x6b7c38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 234 | `0x6b7c38` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6b7c38` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6b7c38` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6b7c3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8)` | Load value from memory address |
| 238 | `0x6b7c3c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6b7c3c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6b7c3c` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6b7c40` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8)` | Load value from memory address |
| 242 | `0x6b7c40` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6b7c40` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6b7c40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6b7c40` | **CAST** | `(unique, 0x1000077b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 246 | `0x6b7c44` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000783, 8)` | Load value from memory address |
| 247 | `0x6b7c44` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6b7c44` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6b7c44` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6b7c44` | **CAST** | `(unique, 0x10000783, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 251 | `0x6b7c4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 252 | `0x6b7c50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 253 | `0x6b7c50` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 254 | `0x6b7c50` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x6b7c50` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000069f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x6b7c50` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x6b7c50` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100006a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x6b7c50` | **INT_RIGHT** | `(unique, 0x1000069f, 8)` | `(unique, 0x1000078b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x6b7c50` | **INT_RIGHT** | `(unique, 0x100006a7, 8)` | `(unique, 0x10000793, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x6b7c50` | **CAST** | `(unique, 0x1000078b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 261 | `0x6b7c50` | **CAST** | `(unique, 0x10000793, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 262 | `0x6b7c58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 263 | `0x6b7c58` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 264 | `0x6b7c5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 265 | `0x6b7c5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x6b7c64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 267 | `0x6b7c68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42610000, 4)` | Floating-point less-than |
| 268 | `0x6b7c6c` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6b7c74` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (stack, 0xffffffffffffffa8, 8)` | Direct function call |
| 270 | `0x6b7c74` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x6b7c74` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6b7c74` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6b7c74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6b7c74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b7c74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b7c74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b7c74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6b7c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6b7c7c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 280 | `0x6b7c7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x6b7c7c` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6b7c7c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6b7c7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6b7c7c` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0x1000079b, 8)` | Type cast without changing bit representation |
| 285 | `0x6b7c80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x6b7c80` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6b7c80` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6b7c80` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6b7c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6b7c8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x6b7c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 292 | `0x6b7c90` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6b7c90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x6b7c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6b7c98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x6b7c98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006cf, 8), (unique, 0x100006d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6b7c98` | **COPY** | `(unique, 0x100006cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 298 | `0x6b7c98` | **COPY** | `(unique, 0x100006d7, 8)` | `(unique, 0x100007a3, 8)` | Direct copy/assignment of a value |
| 299 | `0x6b7c98` | **CAST** | `(unique, 0x100007a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 300 | `0x6b7c9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x6b7c9c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6b7c9c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6b7c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6b7ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x6b7ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6b7ca4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 307 | `0x6b7ca8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x6b7ca8` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6b7ca8` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100004fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6b7ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000603, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6b7cac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 312 | `0x6b7cb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 313 | `0x6b7cb4` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 314 | `0x6b7cb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 315 | `0x6b7cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 316 | `0x6b7cc4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 317 | `0x6b7cc8` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 318 | `0x6b7ccc` | **PTRADD** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x6b7ccc` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6b7ccc` | **INT_ADD** | `(unique, 0x100007b3, 8)` | `(unique, 0x100007ab, 8), (const, 0x4, 8)` | Integer addition |
| 321 | `0x6b7ccc` | **CAST** | `(unique, 0x100007ab, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 322 | `0x6b7ccc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007b3, 8)` | Type cast without changing bit representation |
| 323 | `0x6b7cd0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6b7ce0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 325 | `0x6b7ce4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 326 | `0x6b7ce4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6b7ce4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6b7ce4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6b7ce4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6b7ce4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6b7ce4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6b7ce4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6b7ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6b7cf4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than |
| 335 | `0x6b7cf4` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x6b7cf8` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (unique, 0x1000011a, 1)` | Conditional branch based on boolean condition |
| 337 | `0x6b7cf8` | **BOOL_NEGATE** | `(unique, 0x1000011a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 338 | `0x6b7cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x6b7cfc` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6b7cfc` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6b7cfc` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6b7cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000613, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6b7d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6b7d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x6b7d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x6b7d14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006bf, 8), (unique, 0x100006c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6b7d14` | **COPY** | `(unique, 0x100006bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 348 | `0x6b7d14` | **COPY** | `(unique, 0x100006c7, 8)` | `(unique, 0x100007bb, 8)` | Direct copy/assignment of a value |
| 349 | `0x6b7d14` | **CAST** | `(unique, 0x100007bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 350 | `0x6b7d18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x6b7d18` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6b7d18` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6b7d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6b7d1c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 355 | `0x6b7d1c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 356 | `0x6b7d1c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6b7d1c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6b7d1c` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6b7d1c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6b7d1c` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6b7d1c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000533, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6b7d24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf400000, 4)` | Floating-point addition |
| 363 | `0x6b7d30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f980, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 364 | `0x6b7d30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x47c00, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6b7d30` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x48000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6b7d30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6b7d30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6b7d30` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6b7d30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6b7d30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6b7d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6b7d34` | **CBRANCH** | `` | `(ram, 0x6b7d70, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 373 | `0x6b7d34` | **BOOL_NEGATE** | `(unique, 0x1000011c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 374 | `0x6b7d44` | **CALL** | `` | `(ram, 0x3308f0, 8), (register, 0x8, 8), (unique, 0x100007c3, 8), (reg...` | Direct function call |
| 375 | `0x6b7d44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6b7d44` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6b7d44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6b7d44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6b7d44` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6b7d44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6b7d44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6b7d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6b7d44` | **CAST** | `(unique, 0x100007c3, 8)` | `(unique, 0x100006b7, 8)` | Type cast without changing bit representation |
| 384 | `0x6b7d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x6b7d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6b7d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6b7d58` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 388 | `0x6b7d58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6b7d58` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6b7d58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6b7d58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6b7d58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6b7d58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6b7d58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6b7d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6b7d60` | **CALL** | `` | `(ram, 0x327fb0, 8), (register, 0x8, 8)` | Direct function call |
| 397 | `0x6b7d60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6b7d60` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6b7d60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6b7d60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6b7d60` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6b7d60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6b7d60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6b7d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6b7d64` | **BRANCH** | `` | `(ram, 0x6b7d70, 1)` | Unconditional jump to target address |
| 406 | `0x6b7d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6b7d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6b7d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6b7d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6b7d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6b7d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6b7d70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6b7d70` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6b7d70` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000543, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6b7d7c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 416 | `0x6b7d84` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(const, 0x0, 8), (const, 0x932898, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6b7d84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007cb, 8)` | Type cast without changing bit representation |
| 418 | `0x6b7d8c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6b7d8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6b7d8c` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6b7d8c` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000563, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6b7d8c` | **INT_ADD** | `(unique, 0x100007db, 8)` | `(unique, 0x100007d3, 8), (register, 0x40a0, 8)` | Integer addition |
| 430 | `0x6b7d8c` | **CAST** | `(unique, 0x100007d3, 8)` | `(unique, 0x1000064b, 8)` | Type cast without changing bit representation |
| 431 | `0x6b7d8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007db, 8)` | Type cast without changing bit representation |
| 432 | `0x6b7d90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 433 | `0x6b7d94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 434 | `0x6b7d94` | **CBRANCH** | `` | `(ram, 0x6b7da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6b7d9c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 436 | `0x6b7d9c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6b7d9c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6b7d9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6b7d9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6b7d9c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6b7d9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6b7d9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6b7d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6b7da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 445 | `0x6b7da4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 446 | `0x6b7da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6b7da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6b7da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6b7da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6b7da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6b7da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6b7da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6b7da4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6b7da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 455 | `0x6b7dac` | **CBRANCH** | `` | `(ram, 0x6b7d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 456 | `0x6b7db4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100007e3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 457 | `0x6b7db4` | **CBRANCH** | `` | `(ram, 0x6b7dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 458 | `0x6b7db4` | **CAST** | `(unique, 0x100007e3, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Type cast without changing bit representation |
| 459 | `0x6b7dbc` | **CALL** | `` | `(ram, 0x32e120, 8), (stack, 0xffffffffffffffa8, 8), (register, 0x40a8...` | Direct function call |
| 460 | `0x6b7dbc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6b7dbc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6b7dbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6b7dbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6b7dbc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6b7dbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6b7dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6b7dc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6b7ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 469 | `0x6b7ddc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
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
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vTarget | (unique, 0x23700, 8) | ? | — | 518 | 2758 | 2240 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 947 | 2598 | 1651 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 945 | 2608 | 1663 |
| pCVar2 | (unique, 0x100006cf, 8) | ? | — | 945 | 2729 | 1784 |
| pCVar2 | (unique, 0x100006d7, 8) | ? | — | 945 | 2730 | 1785 |
| pCVar2 | (unique, 0x100006ef, 8) | ? | — | 947 | 2733 | 1786 |
| pCVar2 | (unique, 0x100006f7, 8) | ? | — | 947 | 2734 | 1787 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2717 | 2733 | 16 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 943 | 2620 | 1677 |
| pCVar3 | (unique, 0x100006bf, 8) | ? | — | 943 | 2727 | 1784 |
| pCVar3 | (unique, 0x100006c7, 8) | ? | — | 943 | 2728 | 1785 |
| ped | (register, 0x4008, 8) | ? | — | 124 | 2622 | 2498 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 673 | 2763 | 2090 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 946 | 2600 | 1654 |
| pCVar1 | (unique, 0x100006df, 8) | ? | — | 946 | 2731 | 1785 |
| pCVar1 | (unique, 0x100006e7, 8) | ? | — | 946 | 2732 | 1786 |
| this | (register, 0x4000, 8) | ? | — | 2550 | 2570 | 20 |
| fVar12 | (register, 0x5000, 4) | ? | — | 344 | 365 | 21 |
| fVar12 | (register, 0x5000, 4) | ? | — | 434 | 483 | 49 |
| fVar13 | (register, 0x5020, 4) | ? | — | 349 | 360 | 11 |
| fVar13 | (register, 0x5020, 4) | ? | — | 447 | 473 | 26 |
| iMoveState | (unique, 0x48f00, 4) | ? | — | 119 | 2035 | 1916 |
| iMoveState | (register, 0x40a0, 4) | ? | — | 130 | 2035 | 1905 |
| iMoveState | (register, 0x40a0, 4) | ? | — | 2035 | 2037 | 2 |
| iMoveState | (register, 0x40a0, 4) | ? | — | 2035 | 2036 | 1 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 685 | 1465 | 780 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 685 | 2714 | 2029 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 648 | 1465 | 817 |
| uVar16 | (register, 0x5060, 8) | ? | — | 339 | 2754 | 2415 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 393 | 824 | 431 |
| fVar14 | (register, 0x5024, 4) | ? | — | 350 | 361 | 11 |
| uVar15 | (register, 0x5040, 8) | ? | — | 334 | 2753 | 2419 |
| bVar5 | (register, 0x4000, 1) | ? | — | 113 | 116 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 157 | 160 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 124 | 2480 | 2356 |
| bVar6 | (register, 0x4000, 1) | ? | — | 210 | 215 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 518 | 2504 | 1986 |
| bVar6 | (register, 0x4000, 1) | ? | — | 609 | 2506 | 1897 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 784 | 2544 | 1760 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 782 | 2544 | 1762 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 41 | 2544 | 2503 |
| pObject | (unique, 0x100006b7, 8) | ? | — | 518 | 2760 | 2242 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 262 | 2594 | 2332 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 551 | 2616 | 2065 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 399 | 2607 | 2208 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 264 | 2595 | 2331 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 107 | 2574 | 2467 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 151 | 2610 | 2459 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 762 | 2024 | 1262 |
| uVar8 | (unique, 0x100006af, 4) | ? | — | 778 | 2724 | 1946 |
| uVar8 | (unique, 0x100006b3, 4) | ? | — | 56 | 2725 | 2669 |
| uVar8 | (register, 0x4040, 4) | ? | — | 67 | 2024 | 1957 |
| local_110 | (unique, 0x47c00, 4) | ? | — | 587 | 2098 | 1511 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2088 | 2088 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2088 | 2111 | 23 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2089 | 2111 | 22 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2090 | 2111 | 21 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2090 | 2091 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2091 | 2092 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2092 | 2093 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2093 | 2106 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2094 | 2106 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2095 | 2106 | 11 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2096 | 2106 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2097 | 2106 | 9 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2098 | 2106 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2099 | 2100 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2100 | 2101 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2101 | 2106 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2106 | 2109 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2102 | 2109 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2102 | 2108 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2103 | 2109 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2103 | 2103 | 0 |
| local_108 | (register, 0x5000, 4) | ? | — | 595 | 2146 | 1551 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2136 | 2136 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2136 | 2159 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2137 | 2159 | 22 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2138 | 2159 | 21 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2138 | 2139 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2139 | 2140 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2140 | 2141 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2141 | 2154 | 13 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2142 | 2154 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2143 | 2154 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2144 | 2154 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2145 | 2154 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2146 | 2154 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2147 | 2148 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2148 | 2149 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2149 | 2154 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2154 | 2157 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2150 | 2157 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2150 | 2156 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2151 | 2157 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2151 | 2151 | 0 |
| local_e8 | (unique, 0x23700, 8) | ? | — | 2166 | 2740 | 574 |
| local_e8 | (unique, 0x23700, 8) | ? | — | 2181 | 2761 | 580 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2166 | 2167 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2167 | 2168 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2168 | 2169 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2169 | 2170 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2170 | 2171 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2171 | 2172 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2172 | 2173 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2173 | 2173 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2174 | 2181 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2174 | 2180 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2175 | 2181 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2175 | 2175 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2256 | 2256 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2256 | 2279 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2257 | 2279 | 22 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2258 | 2279 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2258 | 2259 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2259 | 2260 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2260 | 2261 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2261 | 2274 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2262 | 2274 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2263 | 2274 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2264 | 2274 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 516 | 2265 | 1749 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 543 | 2274 | 1731 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2266 | 2274 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2267 | 2268 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2268 | 2269 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2269 | 2274 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2274 | 2277 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2270 | 2277 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2270 | 2276 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2271 | 2277 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2271 | 2271 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CObjectPotentialCollisionScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b7c2c | PTRSUB@0x6b7c38, PTRSUB@0x6b7c40 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b7c98 | PTRSUB@0x6b7c9c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6b7d14 | PTRSUB@0x6b7d18, PTRSUB@0x6b7d1c, PTRSUB@0x6b7d1c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b7c34 | PTRSUB@0x6b7c3c, PTRSUB@0x6b7c44 |
| iMoveState | (register, 0x40a0, 4) | 0x6b7b58 | INT_NOTEQUAL@0x6b7b60, CALL@0x6b7d44 |
| lVar11 | (register, 0x40a0, 8) | 0x6b7d8c | INT_ADD@0x6b7d8c, INT_ADD@0x6b7da4 |
| uVar4 | (unique, 0x4a100, 1) | 0x6b7af4 | INT_EQUAL@0x6b7af4 |
| uVar8 | (register, 0x4040, 4) | 0x6b7afc | INT_ADD@0x6b7b08 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x6b7b58 | INDIRECT@0x6b7b5c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x6b7d70 | MULTIEQUAL@0x6b7d8c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x6b7d8c | INDIRECT@0x6b7d9c, MULTIEQUAL@0x6b7da4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x6b7da4 | MULTIEQUAL@0x6b7d8c, INDIRECT@0x6b7dbc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6b7b58 | INDIRECT@0x6b7b5c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6b7d70 | MULTIEQUAL@0x6b7d8c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6b7d8c | INDIRECT@0x6b7d9c, MULTIEQUAL@0x6b7da4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x6b7da4 | MULTIEQUAL@0x6b7d8c, INDIRECT@0x6b7dbc |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x6b7d8c | INDIRECT@0x6b7d9c, MULTIEQUAL@0x6b7da4 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x6b7da4 | MULTIEQUAL@0x6b7d8c, INDIRECT@0x6b7dbc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6b7b58 | INDIRECT@0x6b7b5c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6b7d70 | MULTIEQUAL@0x6b7d8c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6b7d8c | INDIRECT@0x6b7d9c, MULTIEQUAL@0x6b7da4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6b7da4 | MULTIEQUAL@0x6b7d8c, INDIRECT@0x6b7dbc |

### SSA Def-Use Graph

Nodes: 132 | Edges: 354

## Decompiler AST

Nodes: 984 | Edges: 983

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b7a8c | — |
| block_1 | BlockNode | B1 | 0x6b7ad4 | — |
| block_2 | BlockNode | B2 | 0x6b7ab4 | — |
| block_3 | BlockNode | B3 | 0x6b7af4 | — |
| block_4 | BlockNode | B4 | 0x6b7af8 | — |
| block_5 | BlockNode | B5 | 0x6b7abc | — |
| block_6 | BlockNode | B6 | 0x6b7afc | — |
| block_7 | BlockNode | B7 | 0x6b7b18 | — |
| block_8 | BlockNode | B8 | 0x6b7b3c | — |
| block_9 | BlockNode | B9 | 0x6b7b54 | — |
| block_10 | BlockNode | B10 | 0x6b7b4c | — |
| block_11 | BlockNode | B11 | 0x6b7b58 | — |
| block_12 | BlockNode | B12 | 0x6b7b68 | — |
| block_13 | BlockNode | B13 | 0x6b7b6c | — |
| block_14 | BlockNode | B14 | 0x6b7b80 | — |
| block_15 | BlockNode | B15 | 0x6b7b90 | — |
| block_16 | BlockNode | B16 | 0x6b7bc4 | — |
| block_17 | BlockNode | B17 | 0x6b7bcc | — |
| block_18 | BlockNode | B18 | 0x6b7bd8 | — |
| block_19 | BlockNode | B19 | 0x6b7bf8 | — |
| block_20 | BlockNode | B20 | 0x6b7c08 | — |
| block_21 | BlockNode | B21 | 0x6b7c10 | — |
| block_22 | BlockNode | B22 | 0x6b7c2c | — |
| block_23 | BlockNode | B23 | 0x6b7c2c | — |
| block_24 | BlockNode | B24 | 0x6b7c34 | — |
| block_25 | BlockNode | B25 | 0x6b7c34 | — |
| block_26 | BlockNode | B26 | 0x6b7c70 | — |
| block_27 | BlockNode | B27 | 0x6b7c98 | — |
| block_28 | BlockNode | B28 | 0x6b7c98 | — |
| block_29 | BlockNode | B29 | 0x6b7cb8 | — |
| block_30 | BlockNode | B30 | 0x6b7ccc | — |
| block_31 | BlockNode | B31 | 0x6b7cf8 | — |
| block_32 | BlockNode | B32 | 0x6b7cfc | — |
| block_33 | BlockNode | B33 | 0x6b7d14 | — |
| block_34 | BlockNode | B34 | 0x6b7d14 | — |
| block_35 | BlockNode | B35 | 0x6b7d38 | — |
| block_36 | BlockNode | B36 | 0x6b7d70 | — |
| block_37 | BlockNode | B37 | 0x6b7d8c | — |
| block_38 | BlockNode | B38 | 0x6b7d98 | — |
| block_39 | BlockNode | B39 | 0x6b7da4 | — |
| block_40 | BlockNode | B40 | 0x6b7db0 | — |
| block_41 | BlockNode | B41 | 0x6b7db8 | — |
| block_42 | BlockNode | B42 | 0x6b7dc4 | — |
| stmt_0 | StmtNode | assignment | 0x6b7a8c | 0 |
| expr_1 | ExprNode | (unique, 0x100006ff, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b7a8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000707, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b7a8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000070f, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b7a8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000717, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b7a8c | 4 |
| expr_9 | ExprNode | (unique, 0x100006af, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b7a8c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (unique, 0x100006ff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b7a8c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (unique, 0x10000707, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b7a8c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (unique, 0x1000070f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b7a8c | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (unique, 0x10000717, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6b7aa8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b7aa8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b7aa8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b7ab0 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6b7ab0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6b7ad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6b7ab4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b7ab4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b7ab4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x9, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6b7ac8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b7ac8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b7ac8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b7ac8 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000168, 8), (const, 0x9, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6b7acc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003db, 8), (unique, 0x100006b3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b7acc | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b7acc | 23 |
| expr_47 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b7acc | 24 |
| expr_49 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6b7ad0 | 25 |
| expr_51 | ExprNode | None (ram, 0x6b7afc, 1) | — | — |
| stmt_52 | StmtNode | store | 0x6b7ae8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b7ae8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x306, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b7ae8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b7ae8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000180, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6b7aec | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003eb, 8), (unique, 0x100006af, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6b7aec | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b7aec | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b7aec | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b7aec | 34 |
| expr_69 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b7aec | 35 |
| expr_71 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b7aec | 36 |
| expr_73 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b7aec | 37 |
| expr_75 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000198, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6b7af0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b7af0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b7af0 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a8, 8), (const, 0x9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b7af4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011f, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6b7af4 | 42 |
| expr_85 | ExprNode | None (ram, 0x6b7abc, 1), (unique, 0x1000011f, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b7af4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b7af4 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b7af4 | 45 |
| expr_91 | ExprNode | (unique, 0x100006b3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6b7af8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b7af8 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b7af8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b7afc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x100006b3, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b7afc | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | load | 0x6b7b00 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b7b00 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b7b00 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b7b08 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b7b14 | 55 |
| expr_111 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6b7b14 | 56 |
| expr_113 | ExprNode | None (ram, 0x6b7dc4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b7b1c | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | store | 0x6b7b20 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000413, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | store | 0x6b7b20 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b7b20 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b7b20 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b7b20 | 62 |
| expr_125 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b7b20 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b7b20 | 64 |
| expr_129 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b7b20 | 65 |
| expr_131 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001d8, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6b7b24 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b7b24 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b7b24 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b7b24 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6b7b28 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b7b28 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b7b2c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6b7b30 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b7b30 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x6b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b7b30 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x6b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b7b30 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x6b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b7b30 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b7b30 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b7b30 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b7b38 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6b7b38 | 81 |
| expr_163 | ExprNode | None (ram, 0x6b7b58, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | call | 0x6b7b40 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b7b40 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x71, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b7b40 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x71, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b7b40 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x71, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b7b40 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x71, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b7b40 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b7b40 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b7b48 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x6b7b48 | 90 |
| expr_181 | ExprNode | None (ram, 0x6b7b54, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | load | 0x6b7b4c | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000071f, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b7b4c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b7b4c | 93 |
| expr_187 | ExprNode | (unique, 0x10000210, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b7b4c | 94 |
| expr_189 | ExprNode | (unique, 0x1000071f, 8) (unique, 0x10000210, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6b7b50 | 95 |
| expr_191 | ExprNode | None (ram, 0x6b7b58, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b7b54 | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b7b58 | 97 |
| expr_195 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x48f00, 4), (register,... | — | — |
| stmt_196 | StmtNode | assignment | 0x6b7b58 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6b7b58 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x6b7b58 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x6b7b58 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x6b7b58 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x6b7b58 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | call | 0x6b7b5c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b7b5c | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x7c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b7b5c | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x7c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b7b5c | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b7b5c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b7b5c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b7b5c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b7b60 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6b7b64 | 112 |
| expr_225 | ExprNode | None (ram, 0x6b7dc4, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x6b7b68 | 113 |
| expr_227 | ExprNode | None (ram, 0x6b7dc4, 1), (unique, 0x10000102, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b7b68 | 114 |
| expr_229 | ExprNode | (unique, 0x10000102, 1) (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6b7b6c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b7b6c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b7b70 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6b7b74 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b7b74 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x97, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b7b74 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x97, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b7b74 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x97, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b7b74 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x97, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b7b74 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x97, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b7b74 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b7b7c | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6b7b7c | 126 |
| expr_253 | ExprNode | None (ram, 0x6b7dc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | call | 0x6b7b84 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b7b84 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x9d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b7b84 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x9d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b7b84 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x9d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b7b84 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b7b84 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b7b84 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b7b8c | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x6b7b8c | 135 |
| expr_271 | ExprNode | None (ram, 0x6b7dc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b7b94 | 136 |
| expr_273 | ExprNode | (unique, 0x1000042b, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b7b94 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042b, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6b7ba0 | 138 |
| expr_277 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b7ba0 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b7ba0 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b7ba0 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xb4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b7ba0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b7ba0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b7ba0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b7bb0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x10, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b7bb4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000727, 8) (const, 0x0, 8), (const, 0x932f80, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b7bb4 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000727, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6b7bbc | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b7bbc | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b7bc0 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x6b7bc0 | 151 |
| expr_303 | ExprNode | None (ram, 0x6b7bcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | load | 0x6b7bc4 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b7bc4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b7bc4 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b7bc8 | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fa, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x6b7bc8 | 156 |
| expr_313 | ExprNode | None (ram, 0x6b7d68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b7bc8 | 157 |
| expr_315 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | call | 0x6b7bd0 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b7bd0 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xd2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b7bd0 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0xd2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b7bd0 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xd2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b7bd0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff18, 8) (unique, 0x23700, 8), (const, 0xd2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b7bd0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xd2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b7bd0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b7bd0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b7bd0 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x6b7bd4 | 167 |
| expr_335 | ExprNode | None (ram, 0x6b7d68, 1), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b7bd8 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_338 | StmtNode | call | 0x6b7be8 | 169 |
| expr_339 | ExprNode | None (ram, 0x6b5dd4, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register, 0x... | — | — |
| stmt_340 | StmtNode | assignment | 0x6b7be8 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xe9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b7be8 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0xe9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b7be8 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xe9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b7be8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xe9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b7be8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xe9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b7be8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b7be8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b7be8 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b7be8 | 178 |
| expr_357 | ExprNode | (unique, 0x100006b7, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b7bf4 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000072f, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x6b7bf4 | 180 |
| expr_361 | ExprNode | None (ram, 0x6b7d70, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b7bf4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000072f, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6b7bf8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000693, 4) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b7bf8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000073f, 8) (unique, 0x10000737, 8), (const, 0x1a4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b7bf8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000737, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b7bf8 | 185 |
| expr_371 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000073f, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b7c00 | 186 |
| expr_373 | ExprNode | (unique, 0x100000fc, 2) (unique, 0x10000747, 4), (const, 0x401, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b7c00 | 187 |
| expr_375 | ExprNode | (unique, 0x10000747, 4) (unique, 0x10000693, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b7c04 | 188 |
| expr_377 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000fc, 2), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x6b7c04 | 189 |
| expr_379 | ExprNode | None (ram, 0x6b7d70, 1), (unique, 0x31300, 1) | — | — |
| stmt_380 | StmtNode | load | 0x6b7c08 | 190 |
| expr_381 | ExprNode | (unique, 0x10000697, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b7c08 | 191 |
| expr_383 | ExprNode | (unique, 0x1000074b, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b7c08 | 192 |
| expr_385 | ExprNode | (unique, 0x10000443, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b7c08 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000443, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b7c08 | 194 |
| expr_389 | ExprNode | (unique, 0x10000258, 8) (unique, 0x1000074b, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b7c0c | 195 |
| expr_391 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fb, 1), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6b7c0c | 196 |
| expr_393 | ExprNode | None (ram, 0x6b7d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b7c0c | 197 |
| expr_395 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x10000753, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b7c0c | 198 |
| expr_397 | ExprNode | (unique, 0x10000753, 8) (unique, 0x10000697, 8) | — | — |
| stmt_398 | StmtNode | load | 0x6b7c10 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b7c10 | 200 |
| expr_401 | ExprNode | (unique, 0x10000268, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b7c10 | 201 |
| expr_403 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b7c10 | 202 |
| expr_405 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b7c10 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000583, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | load | 0x6b7c14 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b7c14 | 205 |
| expr_411 | ExprNode | (unique, 0x1000075b, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b7c14 | 206 |
| expr_413 | ExprNode | (unique, 0x10000463, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b7c14 | 207 |
| expr_415 | ExprNode | (unique, 0x10000593, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b7c14 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000593, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b7c14 | 209 |
| expr_419 | ExprNode | (unique, 0x10000278, 8) (unique, 0x1000075b, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b7c18 | 210 |
| expr_421 | ExprNode | (unique, 0x10000288, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b7c18 | 211 |
| expr_423 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b7c18 | 212 |
| expr_425 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b7c18 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a3, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b7c1c | 214 |
| expr_429 | ExprNode | (unique, 0x10000763, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b7c1c | 215 |
| expr_431 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b7c1c | 216 |
| expr_433 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b7c1c | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005b3, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b7c1c | 218 |
| expr_437 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000763, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b7c20 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b7c24 | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b7c28 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x6b7c2c | 222 |
| expr_445 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b7c2c | 223 |
| expr_447 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006ef, 8), (unique, 0x100006f7, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b7c2c | 224 |
| expr_449 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b7c2c | 225 |
| expr_451 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x1000076b, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b7c2c | 226 |
| expr_453 | ExprNode | (unique, 0x1000076b, 8) (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b7c30 | 227 |
| expr_455 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b7a8c | (unique, 0x100006ff, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100006ff, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x6b7a8c | (unique, 0x10000707, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000707, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 2 | 0x6b7a8c | (unique, 0x1000070f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x1000070f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 3 | 0x6b7a8c | (unique, 0x10000717, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000717, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 4 | 0x6b7a8c | (unique, 0x100006af, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100006af, 4) | (ram, 0xcdc558, 4) | inferred |
| 5 | 0x6b7a8c | (register, 0x8, 8) = cast((unique, 0x100006ff, 8)) | (register, 0x8, 8) | (unique, 0x100006ff, 8) | inferred |
| 6 | 0x6b7a8c | (register, 0x8, 8) = cast((unique, 0x10000707, 8)) | (register, 0x8, 8) | (unique, 0x10000707, 8) | inferred |
| 7 | 0x6b7a8c | (register, 0x8, 8) = cast((unique, 0x1000070f, 8)) | (register, 0x8, 8) | (unique, 0x1000070f, 8) | inferred |
| 8 | 0x6b7a8c | (register, 0x8, 8) = cast((unique, 0x10000717, 8)) | (register, 0x8, 8) | (unique, 0x10000717, 8) | inferred |
| 9 | 0x6b7aa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x6b7aa8 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b7aa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6b7ab0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x6b7ab0 | if ((unique, 0x31500, 1)) goto (ram, 0x6b7ad4, 1) |  | (ram, 0x6b7ad4, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x6b7ab4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6b7ab4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6b7ab4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x9, 8) | inferred |
| 17 | 0x6b7ac8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 18 | 0x6b7ac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 19 | 0x6b7ac8 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6b7ac8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000168, 8), (const, 0x9, 8) | inferred |
| 21 | 0x6b7acc | *((unique, 0x100003db, 8)) = (unique, 0x100006b3, 4) |  | (const, 0x1b1, 4), (unique, 0x100003db, 8), (unique, 0x100006b3, 4) | exact |
| 22 | 0x6b7acc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 23 | 0x6b7acc | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b7acc | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b7ad0 | branch((ram, 0x6b7afc, 1)) |  | (ram, 0x6b7afc, 1) | inferred |
| 26 | 0x6b7ae8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 27 | 0x6b7ae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x306, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x306, 4) | inferred |
| 28 | 0x6b7ae8 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b7ae8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000180, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6b7aec | *((unique, 0x100003eb, 8)) = (unique, 0x100006af, 4) |  | (const, 0x1b1, 4), (unique, 0x100003eb, 8), (unique, 0x100006af, 4) | exact |
| 31 | 0x6b7aec | *((unique, 0x73e00, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | exact |
| 32 | 0x6b7aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30a, 4) | inferred |
| 33 | 0x6b7aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30c, 4) | inferred |
| 34 | 0x6b7aec | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b7aec | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6b7aec | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b7aec | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000198, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6b7af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x6b7af0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6b7af0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a8, 8), (const, 0x9, 8) | inferred |
| 41 | 0x6b7af4 | (unique, 0x1000011f, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000011f, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x6b7af4 | if ((unique, 0x1000011f, 1)) goto (ram, 0x6b7abc, 1) |  | (ram, 0x6b7abc, 1), (unique, 0x1000011f, 1) | inferred |
| 43 | 0x6b7af4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 44 | 0x6b7af4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 45 | 0x6b7af4 | (unique, 0x100006b3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100006b3, 4) | (ram, 0xcdc558, 4) | inferred |
| 46 | 0x6b7af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 47 | 0x6b7af8 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6b7af8 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6b7afc | (register, 0x4040, 4) = phi((unique, 0x100006b3, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x100006b3, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x6b7afc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 51 | 0x6b7b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x6b7b00 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b7b00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6b7b08 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 55 | 0x6b7b14 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 56 | 0x6b7b14 | if ((unique, 0x1d00, 1)) goto (ram, 0x6b7dc4, 1) |  | (ram, 0x6b7dc4, 1), (unique, 0x1d00, 1) | inferred |
| 57 | 0x6b7b1c | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 58 | 0x6b7b20 | *((unique, 0x10000413, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (ram, 0xcdc558, 4) | exact |
| 59 | 0x6b7b20 | *((unique, 0x73e00, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | exact |
| 60 | 0x6b7b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 61 | 0x6b7b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 62 | 0x6b7b20 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6b7b20 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b7b20 | (unique, 0x10000413, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b7b20 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001d8, 8), (const, 0x4, 8) | inferred |
| 66 | 0x6b7b24 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 67 | 0x6b7b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 68 | 0x6b7b24 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b7b24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6b7b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6b7b28 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 72 | 0x6b7b2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6b7b30 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x6b7b30 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x6b, 4) | inferred |
| 75 | 0x6b7b30 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x6b, 4) | inferred |
| 76 | 0x6b7b30 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x6b, 4) | inferred |
| 77 | 0x6b7b30 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | inferred |
| 78 | 0x6b7b30 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6b, 4) | inferred |
| 79 | 0x6b7b30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 80 | 0x6b7b38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6b7b38 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7b58, 1) |  | (ram, 0x6b7b58, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x6b7b40 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6b7b40 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x71, 4) | inferred |
| 84 | 0x6b7b40 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x71, 4) | inferred |
| 85 | 0x6b7b40 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x71, 4) | inferred |
| 86 | 0x6b7b40 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x71, 4) | inferred |
| 87 | 0x6b7b40 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x71, 4) | inferred |
| 88 | 0x6b7b40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 89 | 0x6b7b48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 90 | 0x6b7b48 | if ((unique, 0x31500, 1)) goto (ram, 0x6b7b54, 1) |  | (ram, 0x6b7b54, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x6b7b4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000071f, 8) | exact |
| 92 | 0x6b7b4c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 93 | 0x6b7b4c | (unique, 0x10000210, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6b7b4c | (unique, 0x1000071f, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x1000071f, 8) | (unique, 0x10000210, 8) | inferred |
| 95 | 0x6b7b50 | branch((ram, 0x6b7b58, 1)) |  | (ram, 0x6b7b58, 1) | inferred |
| 96 | 0x6b7b54 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x6b7b58 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4) | inferred |
| 98 | 0x6b7b58 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 99 | 0x6b7b58 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 100 | 0x6b7b58 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 101 | 0x6b7b58 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 102 | 0x6b7b58 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 103 | 0x6b7b58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x6b7b5c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x6b7b5c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x7c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x7c, 4) | inferred |
| 106 | 0x6b7b5c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x7c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x7c, 4) | inferred |
| 107 | 0x6b7b5c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4) | inferred |
| 108 | 0x6b7b5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4) | inferred |
| 109 | 0x6b7b5c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | inferred |
| 110 | 0x6b7b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 111 | 0x6b7b60 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 112 | 0x6b7b64 | if ((register, 0x108, 1)) goto (ram, 0x6b7dc4, 1) |  | (ram, 0x6b7dc4, 1), (register, 0x108, 1) | inferred |
| 113 | 0x6b7b68 | if ((unique, 0x10000102, 1)) goto (ram, 0x6b7dc4, 1) |  | (ram, 0x6b7dc4, 1), (unique, 0x10000102, 1) | inferred |
| 114 | 0x6b7b68 | (unique, 0x10000102, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000102, 1) | (register, 0x4000, 1) | inferred |
| 115 | 0x6b7b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6b7b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 117 | 0x6b7b70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6b7b74 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x6b7b74 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x97, 4) | inferred |
| 120 | 0x6b7b74 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x97, 4) | inferred |
| 121 | 0x6b7b74 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x97, 4) | inferred |
| 122 | 0x6b7b74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x97, 4) | inferred |
| 123 | 0x6b7b74 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x97, 4) | inferred |
| 124 | 0x6b7b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 125 | 0x6b7b7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6b7b7c | if ((unique, 0x31600, 1)) goto (ram, 0x6b7dc4, 1) |  | (ram, 0x6b7dc4, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x6b7b84 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x6b7b84 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x9d, 4) | inferred |
| 129 | 0x6b7b84 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x9d, 4) | inferred |
| 130 | 0x6b7b84 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x9d, 4) | inferred |
| 131 | 0x6b7b84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4) | inferred |
| 132 | 0x6b7b84 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4) | inferred |
| 133 | 0x6b7b84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 134 | 0x6b7b8c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 135 | 0x6b7b8c | if ((unique, 0x31500, 1)) goto (ram, 0x6b7dc4, 1) |  | (ram, 0x6b7dc4, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x6b7b94 | (unique, 0x1000042b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x1000042b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 137 | 0x6b7b94 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042b, 8), (const, 0x8, 8) | inferred |
| 138 | 0x6b7ba0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 139 | 0x6b7ba0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xb4, 4) | inferred |
| 140 | 0x6b7ba0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4) | inferred |
| 141 | 0x6b7ba0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xb4, 4) | inferred |
| 142 | 0x6b7ba0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4) | inferred |
| 143 | 0x6b7ba0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4) | inferred |
| 144 | 0x6b7ba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 145 | 0x6b7bb0 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x10, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x10, 4) | inferred |
| 146 | 0x6b7bb4 | (unique, 0x10000727, 8) = ptrsub((const, 0x0, 8), (const, 0x932f80, 8)) | (unique, 0x10000727, 8) | (const, 0x0, 8), (const, 0x932f80, 8) | inferred |
| 147 | 0x6b7bb4 | (unique, 0x23700, 8) = cast((unique, 0x10000727, 8)) | (unique, 0x23700, 8) | (unique, 0x10000727, 8) | inferred |
| 148 | 0x6b7bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x6b7bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 150 | 0x6b7bc0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6b7bc0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7bcc, 1) |  | (ram, 0x6b7bcc, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x6b7bc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 153 | 0x6b7bc4 | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 154 | 0x6b7bc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (const, 0x1, 8) | inferred |
| 155 | 0x6b7bc8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000fa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fa, 1), (const, 0x0, 1) | inferred |
| 156 | 0x6b7bc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b7d68, 1) |  | (ram, 0x6b7d68, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x6b7bc8 | (unique, 0x100000fa, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000fa, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 158 | 0x6b7bd0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 159 | 0x6b7bd0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xd2, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xd2, 4) | inferred |
| 160 | 0x6b7bd0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xd2, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xd2, 4) | inferred |
| 161 | 0x6b7bd0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xd2, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xd2, 4) | inferred |
| 162 | 0x6b7bd0 | (stack, 0xffffffffffffff18, 8) = indirect((unique, 0x23700, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff18, 8) | (unique, 0x23700, 8), (const, 0xd2, 4) | inferred |
| 163 | 0x6b7bd0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xd2, 4) | inferred |
| 164 | 0x6b7bd0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4) | inferred |
| 165 | 0x6b7bd0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4) | inferred |
| 166 | 0x6b7bd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 167 | 0x6b7bd4 | if ((register, 0x4000, 1)) goto (ram, 0x6b7d68, 1) |  | (ram, 0x6b7d68, 1), (register, 0x4000, 1) | inferred |
| 168 | 0x6b7bd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 169 | 0x6b7be8 | (ram, 0x6b5dd4, 8)((unique, 0x23700, 8), (const, 0x2, 4), (register, 0x4008, 8)) |  | (ram, 0x6b5dd4, 8), (unique, 0x23700, 8), (const, 0x2, 4), (registe... | inferred |
| 170 | 0x6b7be8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xe9, 4) | inferred |
| 171 | 0x6b7be8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xe9, 4) | inferred |
| 172 | 0x6b7be8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xe9, 4) | inferred |
| 173 | 0x6b7be8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe9, 4) | inferred |
| 174 | 0x6b7be8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xe9, 4) | inferred |
| 175 | 0x6b7be8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4) | inferred |
| 176 | 0x6b7be8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | inferred |
| 177 | 0x6b7be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 178 | 0x6b7be8 | (unique, 0x100006b7, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (unique, 0x100006b7, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 179 | 0x6b7bf4 | (unique, 0x31600, 1) = int_notequal((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6b7bf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x6b7bf4 | (unique, 0x1000072f, 8) = cast((stack, 0xffffffffffffffa8, 8)) | (unique, 0x1000072f, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 182 | 0x6b7bf8 | (unique, 0x10000693, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000693, 4) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 183 | 0x6b7bf8 | (unique, 0x1000073f, 8) = (unique, 0x10000737, 8) + (const, 0x1a4, 8) | (unique, 0x1000073f, 8) | (unique, 0x10000737, 8), (const, 0x1a4, 8) | exact |
| 184 | 0x6b7bf8 | (unique, 0x10000737, 8) = cast((stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000737, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 185 | 0x6b7bf8 | (unique, 0xbe00, 8) = cast((unique, 0x1000073f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000073f, 8) | inferred |
| 186 | 0x6b7c00 | (unique, 0x100000fc, 2) = int_and((unique, 0x10000747, 4), (const, 0x401, 4)) | (unique, 0x100000fc, 2) | (unique, 0x10000747, 4), (const, 0x401, 4) | inferred |
| 187 | 0x6b7c00 | (unique, 0x10000747, 4) = cast((unique, 0x10000693, 4)) | (unique, 0x10000747, 4) | (unique, 0x10000693, 4) | inferred |
| 188 | 0x6b7c04 | (unique, 0x31300, 1) = int_equal((unique, 0x100000fc, 2), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000fc, 2), (const, 0x0, 4) | inferred |
| 189 | 0x6b7c04 | if ((unique, 0x31300, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (unique, 0x31300, 1) | inferred |
| 190 | 0x6b7c08 | (unique, 0x10000697, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000697, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 191 | 0x6b7c08 | (unique, 0x1000074b, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6b7c08 | (unique, 0x10000443, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6b7c08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000443, 8), (const, 0x28, 8) | inferred |
| 194 | 0x6b7c08 | (unique, 0x10000258, 8) = cast((unique, 0x1000074b, 8)) | (unique, 0x10000258, 8) | (unique, 0x1000074b, 8) | inferred |
| 195 | 0x6b7c0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fb, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000fb, 1), (const, 0x0, 8) | inferred |
| 196 | 0x6b7c0c | if ((unique, 0x30c00, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (unique, 0x30c00, 1) | inferred |
| 197 | 0x6b7c0c | (unique, 0x100000fb, 1) = int_and((unique, 0x10000753, 8), (const, 0x1, 8)) | (unique, 0x100000fb, 1) | (unique, 0x10000753, 8), (const, 0x1, 8) | inferred |
| 198 | 0x6b7c0c | (unique, 0x10000753, 8) = cast((unique, 0x10000697, 8)) | (unique, 0x10000753, 8) | (unique, 0x10000697, 8) | inferred |
| 199 | 0x6b7c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x6b7c10 | (unique, 0x10000268, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6b7c10 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6b7c10 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6b7c10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000583, 8), (const, 0x18, 8) | inferred |
| 204 | 0x6b7c14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x6b7c14 | (unique, 0x1000075b, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6b7c14 | (unique, 0x10000463, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6b7c14 | (unique, 0x10000593, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6b7c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000593, 8), (const, 0x18, 8) | inferred |
| 209 | 0x6b7c14 | (unique, 0x10000278, 8) = cast((unique, 0x1000075b, 8)) | (unique, 0x10000278, 8) | (unique, 0x1000075b, 8) | inferred |
| 210 | 0x6b7c18 | (unique, 0x10000288, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6b7c18 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6b7c18 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6b7c18 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a3, 8), (const, 0x8, 8) | inferred |
| 214 | 0x6b7c1c | (unique, 0x10000763, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6b7c1c | (unique, 0x10000483, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6b7c1c | (unique, 0x100005b3, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6b7c1c | (unique, 0x23700, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005b3, 8), (const, 0x8, 8) | inferred |
| 218 | 0x6b7c1c | (unique, 0x10000298, 8) = cast((unique, 0x10000763, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000763, 8) | inferred |
| 219 | 0x6b7c20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 220 | 0x6b7c24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6b7c28 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 222 | 0x6b7c2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 223 | 0x6b7c2c | (unique, 0x3b500, 8) = phi((unique, 0x100006ef, 8), (unique, 0x100006f7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006ef, 8), (unique, 0x100006f7, 8) | inferred |
| 224 | 0x6b7c2c | (unique, 0x100006ef, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006ef, 8) | (unique, 0x23700, 8) | inferred |
| 225 | 0x6b7c2c | (unique, 0x100006f7, 8) = copy((unique, 0x1000076b, 8)) | (unique, 0x100006f7, 8) | (unique, 0x1000076b, 8) | inferred |
| 226 | 0x6b7c2c | (unique, 0x1000076b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000076b, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x6b7c30 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6b7c34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 229 | 0x6b7c34 | (unique, 0x3b500, 8) = phi((unique, 0x100006df, 8), (unique, 0x100006e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006df, 8), (unique, 0x100006e7, 8) | inferred |
| 230 | 0x6b7c34 | (unique, 0x100006df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006df, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x6b7c34 | (unique, 0x100006e7, 8) = copy((unique, 0x10000773, 8)) | (unique, 0x100006e7, 8) | (unique, 0x10000773, 8) | inferred |
| 232 | 0x6b7c34 | (unique, 0x10000773, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000773, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x6b7c38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 234 | 0x6b7c38 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6b7c38 | (unique, 0x10000493, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6b7c38 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6b7c3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005cb, 8) | exact |
| 238 | 0x6b7c3c | (unique, 0x100002c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6b7c3c | (unique, 0x1000049b, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6b7c3c | (unique, 0x100005cb, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6b7c40 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000077b, 8) | exact |
| 242 | 0x6b7c40 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6b7c40 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6b7c40 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004a3, 8), (const, 0x4, 8) | inferred |
| 245 | 0x6b7c40 | (unique, 0x1000077b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000077b, 8) | (unique, 0xcb00, 8) | inferred |
| 246 | 0x6b7c44 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000783, 8) | exact |
| 247 | 0x6b7c44 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6b7c44 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6b7c44 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004b3, 8), (const, 0x4, 8) | inferred |
| 250 | 0x6b7c44 | (unique, 0x10000783, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000783, 8) | (unique, 0xcb00, 8) | inferred |
| 251 | 0x6b7c4c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x6b7c50 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 253 | 0x6b7c50 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 254 | 0x6b7c50 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 255 | 0x6b7c50 | (register, 0x5044, 4) = subpiece((unique, 0x1000069f, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000069f, 8), (const, 0x0, 4) | inferred |
| 256 | 0x6b7c50 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 257 | 0x6b7c50 | (register, 0x5064, 4) = subpiece((unique, 0x100006a7, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100006a7, 8), (const, 0x0, 4) | inferred |
| 258 | 0x6b7c50 | (unique, 0x1000069f, 8) = int_right((unique, 0x1000078b, 8), (const, 0x20, 4)) | (unique, 0x1000069f, 8) | (unique, 0x1000078b, 8), (const, 0x20, 4) | inferred |
| 259 | 0x6b7c50 | (unique, 0x100006a7, 8) = int_right((unique, 0x10000793, 8), (const, 0x20, 4)) | (unique, 0x100006a7, 8) | (unique, 0x10000793, 8), (const, 0x20, 4) | inferred |
| 260 | 0x6b7c50 | (unique, 0x1000078b, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000078b, 8) | (register, 0x5040, 8) | inferred |
| 261 | 0x6b7c50 | (unique, 0x10000793, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000793, 8) | (register, 0x5060, 8) | inferred |
| 262 | 0x6b7c58 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 263 | 0x6b7c58 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 264 | 0x6b7c5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x6b7c5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x6b7c64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 267 | 0x6b7c68 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42610000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42610000, 4) | inferred |
| 268 | 0x6b7c6c | if ((register, 0x100, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (register, 0x100, 1) | inferred |
| 269 | 0x6b7c74 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((stack, 0xffffffffffffffa8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 270 | 0x6b7c74 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 271 | 0x6b7c74 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x189, 4) | inferred |
| 272 | 0x6b7c74 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x189, 4) | inferred |
| 273 | 0x6b7c74 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x189, 4) | inferred |
| 274 | 0x6b7c74 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x189, 4) | inferred |
| 275 | 0x6b7c74 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x189, 4) | inferred |
| 276 | 0x6b7c74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x189, 4) | inferred |
| 277 | 0x6b7c74 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x189, 4) | inferred |
| 278 | 0x6b7c74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 279 | 0x6b7c7c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 280 | 0x6b7c7c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 281 | 0x6b7c7c | (unique, 0x1000079b, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6b7c7c | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6b7c7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c3, 8), (const, 0x32, 8) | inferred |
| 284 | 0x6b7c7c | (unique, 0x100002e8, 8) = cast((unique, 0x1000079b, 8)) | (unique, 0x100002e8, 8) | (unique, 0x1000079b, 8) | inferred |
| 285 | 0x6b7c80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x6b7c80 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6b7c80 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6b7c80 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6b7c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005eb, 8), (const, 0x18, 8) | inferred |
| 290 | 0x6b7c8c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6b7c90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 292 | 0x6b7c90 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 293 | 0x6b7c90 | (unique, 0xe300, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 294 | 0x6b7c94 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 295 | 0x6b7c98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 296 | 0x6b7c98 | (unique, 0x3b500, 8) = phi((unique, 0x100006cf, 8), (unique, 0x100006d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006cf, 8), (unique, 0x100006d7, 8) | inferred |
| 297 | 0x6b7c98 | (unique, 0x100006cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006cf, 8) | (unique, 0x23700, 8) | inferred |
| 298 | 0x6b7c98 | (unique, 0x100006d7, 8) = copy((unique, 0x100007a3, 8)) | (unique, 0x100006d7, 8) | (unique, 0x100007a3, 8) | inferred |
| 299 | 0x6b7c98 | (unique, 0x100007a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a3, 8) | (unique, 0x23700, 8) | inferred |
| 300 | 0x6b7c9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x6b7c9c | (unique, 0x10000318, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6b7c9c | (unique, 0x100004e3, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6b7c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e3, 8), (const, 0x8, 8) | inferred |
| 304 | 0x6b7ca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x6b7ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 306 | 0x6b7ca4 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 307 | 0x6b7ca8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x6b7ca8 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6b7ca8 | (unique, 0x10000603, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x18, 8)) | (unique, 0x10000603, 8) | (unique, 0x100004fb, 8), (const, 0x18, 8) | inferred |
| 310 | 0x6b7ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000603, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000603, 8), (const, 0xc, 8) | inferred |
| 311 | 0x6b7cac | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 312 | 0x6b7cb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 313 | 0x6b7cb4 | if ((unique, 0x2800, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (unique, 0x2800, 1) | inferred |
| 314 | 0x6b7cb8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 315 | 0x6b7cc0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 316 | 0x6b7cc4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 317 | 0x6b7cc8 | if ((register, 0x100, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (register, 0x100, 1) | inferred |
| 318 | 0x6b7ccc | (unique, 0x10000328, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 319 | 0x6b7ccc | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6b7ccc | (unique, 0x100007b3, 8) = (unique, 0x100007ab, 8) + (const, 0x4, 8) | (unique, 0x100007b3, 8) | (unique, 0x100007ab, 8), (const, 0x4, 8) | exact |
| 321 | 0x6b7ccc | (unique, 0x100007ab, 8) = cast((unique, 0x10000330, 8)) | (unique, 0x100007ab, 8) | (unique, 0x10000330, 8) | inferred |
| 322 | 0x6b7ccc | (unique, 0x23700, 8) = cast((unique, 0x100007b3, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b3, 8) | inferred |
| 323 | 0x6b7cd0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 324 | 0x6b7ce0 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 325 | 0x6b7ce4 | (register, 0x4000, 1) = (ram, 0x32c630, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x100006b7, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x32c630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 326 | 0x6b7ce4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x206, 4) | inferred |
| 327 | 0x6b7ce4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x206, 4) | inferred |
| 328 | 0x6b7ce4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x206, 4) | inferred |
| 329 | 0x6b7ce4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x206, 4) | inferred |
| 330 | 0x6b7ce4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x206, 4) | inferred |
| 331 | 0x6b7ce4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x206, 4) | inferred |
| 332 | 0x6b7ce4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x206, 4) | inferred |
| 333 | 0x6b7ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x206, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x206, 4) | inferred |
| 334 | 0x6b7cf4 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 335 | 0x6b7cf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (unique, 0x2b00, 1) | inferred |
| 336 | 0x6b7cf8 | if ((unique, 0x1000011a, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (unique, 0x1000011a, 1) | inferred |
| 337 | 0x6b7cf8 | (unique, 0x1000011a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000011a, 1) | (register, 0x4000, 1) | inferred |
| 338 | 0x6b7cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x6b7cfc | (unique, 0x10000348, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 340 | 0x6b7cfc | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 341 | 0x6b7cfc | (unique, 0x10000613, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 342 | 0x6b7cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000613, 8), (const, 0x18, 8) | inferred |
| 343 | 0x6b7d0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 344 | 0x6b7d10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 345 | 0x6b7d14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 346 | 0x6b7d14 | (unique, 0x3b500, 8) = phi((unique, 0x100006bf, 8), (unique, 0x100006c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006bf, 8), (unique, 0x100006c7, 8) | inferred |
| 347 | 0x6b7d14 | (unique, 0x100006bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006bf, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x6b7d14 | (unique, 0x100006c7, 8) = copy((unique, 0x100007bb, 8)) | (unique, 0x100006c7, 8) | (unique, 0x100007bb, 8) | inferred |
| 349 | 0x6b7d14 | (unique, 0x100007bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007bb, 8) | (unique, 0x23700, 8) | inferred |
| 350 | 0x6b7d18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x6b7d18 | (unique, 0x10000360, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6b7d18 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6b7d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051b, 8), (const, 0x8, 8) | inferred |
| 354 | 0x6b7d1c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000062b, 8) | exact |
| 355 | 0x6b7d1c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 356 | 0x6b7d1c | (unique, 0x10000370, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6b7d1c | (unique, 0x10000378, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6b7d1c | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6b7d1c | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6b7d1c | (unique, 0x1000062b, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 361 | 0x6b7d1c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000533, 8), (const, 0x4, 8) | inferred |
| 362 | 0x6b7d24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf400000, 4) | inferred |
| 363 | 0x6b7d30 | (register, 0x4000, 1) = (ram, 0x32f980, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x100006b7, 8)) | (register, 0x4000, 1) | (ram, 0x32f980, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 364 | 0x6b7d30 | (stack, 0xfffffffffffffef0, 4) = indirect((unique, 0x47c00, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x47c00, 4), (const, 0x261, 4) | inferred |
| 365 | 0x6b7d30 | (stack, 0xfffffffffffffef4, 4) = indirect((unique, 0x48000, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffef4, 4) | (unique, 0x48000, 4), (const, 0x261, 4) | inferred |
| 366 | 0x6b7d30 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x261, 4) | inferred |
| 367 | 0x6b7d30 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x261, 4) | inferred |
| 368 | 0x6b7d30 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x261, 4) | inferred |
| 369 | 0x6b7d30 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x261, 4) | inferred |
| 370 | 0x6b7d30 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x261, 4) | inferred |
| 371 | 0x6b7d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 372 | 0x6b7d34 | if ((unique, 0x1000011c, 1)) goto (ram, 0x6b7d70, 1) |  | (ram, 0x6b7d70, 1), (unique, 0x1000011c, 1) | inferred |
| 373 | 0x6b7d34 | (unique, 0x1000011c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000011c, 1) | (register, 0x4000, 1) | inferred |
| 374 | 0x6b7d44 | (ram, 0x3308f0, 8)((register, 0x8, 8), (unique, 0x100007c3, 8), (register, 0x40a0, 4)) |  | (ram, 0x3308f0, 8), (register, 0x8, 8), (unique, 0x100007c3, 8), (r... | inferred |
| 375 | 0x6b7d44 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x26b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x26b, 4) | inferred |
| 376 | 0x6b7d44 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x26b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x26b, 4) | inferred |
| 377 | 0x6b7d44 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x26b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x26b, 4) | inferred |
| 378 | 0x6b7d44 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x26b, 4) | inferred |
| 379 | 0x6b7d44 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x26b, 4) | inferred |
| 380 | 0x6b7d44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x26b, 4) | inferred |
| 381 | 0x6b7d44 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x26b, 4) | inferred |
| 382 | 0x6b7d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26b, 4) | inferred |
| 383 | 0x6b7d44 | (unique, 0x100007c3, 8) = cast((unique, 0x100006b7, 8)) | (unique, 0x100007c3, 8) | (unique, 0x100006b7, 8) | inferred |
| 384 | 0x6b7d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x6b7d48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 386 | 0x6b7d54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 387 | 0x6b7d58 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 388 | 0x6b7d58 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x279, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x279, 4) | inferred |
| 389 | 0x6b7d58 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x279, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x279, 4) | inferred |
| 390 | 0x6b7d58 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x279, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x279, 4) | inferred |
| 391 | 0x6b7d58 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x279, 4) | inferred |
| 392 | 0x6b7d58 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x279, 4) | inferred |
| 393 | 0x6b7d58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x279, 4) | inferred |
| 394 | 0x6b7d58 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x279, 4) | inferred |
| 395 | 0x6b7d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x279, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x279, 4) | inferred |
| 396 | 0x6b7d60 | (ram, 0x327fb0, 8)((register, 0x8, 8)) |  | (ram, 0x327fb0, 8), (register, 0x8, 8) | inferred |
| 397 | 0x6b7d60 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x27c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x27c, 4) | inferred |
| 398 | 0x6b7d60 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x27c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x27c, 4) | inferred |
| 399 | 0x6b7d60 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x27c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x27c, 4) | inferred |
| 400 | 0x6b7d60 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x27c, 4) | inferred |
| 401 | 0x6b7d60 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x27c, 4) | inferred |
| 402 | 0x6b7d60 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x27c, 4) | inferred |
| 403 | 0x6b7d60 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x27c, 4) | inferred |
| 404 | 0x6b7d60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27c, 4) | inferred |
| 405 | 0x6b7d64 | branch((ram, 0x6b7d70, 1)) |  | (ram, 0x6b7d70, 1) | inferred |
| 406 | 0x6b7d70 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 407 | 0x6b7d70 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 408 | 0x6b7d70 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 409 | 0x6b7d70 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 410 | 0x6b7d70 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 411 | 0x6b7d70 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 412 | 0x6b7d70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 413 | 0x6b7d70 | (unique, 0x10000543, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000543, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 414 | 0x6b7d70 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x90, 8)) | (register, 0x40a8, 8) | (unique, 0x10000543, 8), (const, 0x90, 8) | inferred |
| 415 | 0x6b7d7c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 416 | 0x6b7d84 | (unique, 0x100007cb, 8) = ptrsub((const, 0x0, 8), (const, 0x932898, 8)) | (unique, 0x100007cb, 8) | (const, 0x0, 8), (const, 0x932898, 8) | inferred |
| 417 | 0x6b7d84 | (unique, 0x23700, 8) = cast((unique, 0x100007cb, 8)) | (unique, 0x23700, 8) | (unique, 0x100007cb, 8) | inferred |
| 418 | 0x6b7d8c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 419 | 0x6b7d8c | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 420 | 0x6b7d8c | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 421 | 0x6b7d8c | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 422 | 0x6b7d8c | (stack, 0xffffffffffffff18, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 423 | 0x6b7d8c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 424 | 0x6b7d8c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 425 | 0x6b7d8c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 426 | 0x6b7d8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 427 | 0x6b7d8c | (unique, 0x10000563, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000563, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 428 | 0x6b7d8c | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x10, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000563, 8), (const, 0x10, 8) | inferred |
| 429 | 0x6b7d8c | (unique, 0x100007db, 8) = (unique, 0x100007d3, 8) + (register, 0x40a0, 8) | (unique, 0x100007db, 8) | (unique, 0x100007d3, 8), (register, 0x40a0, 8) | exact |
| 430 | 0x6b7d8c | (unique, 0x100007d3, 8) = cast((unique, 0x1000064b, 8)) | (unique, 0x100007d3, 8) | (unique, 0x1000064b, 8) | inferred |
| 431 | 0x6b7d8c | (unique, 0x24100, 8) = cast((unique, 0x100007db, 8)) | (unique, 0x24100, 8) | (unique, 0x100007db, 8) | inferred |
| 432 | 0x6b7d90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 433 | 0x6b7d94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 434 | 0x6b7d94 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7da4, 1) |  | (ram, 0x6b7da4, 1), (unique, 0x31600, 1) | inferred |
| 435 | 0x6b7d9c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 436 | 0x6b7d9c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2a6, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2a6, 4) | inferred |
| 437 | 0x6b7d9c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2a6, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2a6, 4) | inferred |
| 438 | 0x6b7d9c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2a6, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2a6, 4) | inferred |
| 439 | 0x6b7d9c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2a6, 4) | inferred |
| 440 | 0x6b7d9c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2a6, 4) | inferred |
| 441 | 0x6b7d9c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2a6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2a6, 4) | inferred |
| 442 | 0x6b7d9c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2a6, 4) | inferred |
| 443 | 0x6b7d9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a6, 4) | inferred |
| 444 | 0x6b7da0 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 445 | 0x6b7da4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 446 | 0x6b7da4 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 447 | 0x6b7da4 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 448 | 0x6b7da4 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 449 | 0x6b7da4 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 450 | 0x6b7da4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 451 | 0x6b7da4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 452 | 0x6b7da4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 453 | 0x6b7da4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 454 | 0x6b7da8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 455 | 0x6b7dac | if ((register, 0x108, 1)) goto (ram, 0x6b7d8c, 1) |  | (ram, 0x6b7d8c, 1), (register, 0x108, 1) | inferred |
| 456 | 0x6b7db4 | (unique, 0x31600, 1) = int_notequal((unique, 0x100007e3, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100007e3, 8), (const, 0x0, 8) | inferred |
| 457 | 0x6b7db4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7dc4, 1) |  | (ram, 0x6b7dc4, 1), (unique, 0x31600, 1) | inferred |
| 458 | 0x6b7db4 | (unique, 0x100007e3, 8) = cast((stack, 0xffffffffffffffa8, 8)) | (unique, 0x100007e3, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 459 | 0x6b7dbc | (ram, 0x32e120, 8)((stack, 0xffffffffffffffa8, 8), (register, 0x40a8, 8)) |  | (ram, 0x32e120, 8), (stack, 0xffffffffffffffa8, 8), (register, 0x40... | inferred |
| 460 | 0x6b7dbc | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2c3, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2c3, 4) | inferred |
| 461 | 0x6b7dbc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2c3, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2c3, 4) | inferred |
| 462 | 0x6b7dbc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2c3, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2c3, 4) | inferred |
| 463 | 0x6b7dbc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2c3, 4) | inferred |
| 464 | 0x6b7dbc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2c3, 4) | inferred |
| 465 | 0x6b7dbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2c3, 4) | inferred |
| 466 | 0x6b7dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c3, 4) | inferred |
| 467 | 0x6b7dc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 468 | 0x6b7ddc | return  |  | (const, 0x0, 8) | inferred |
| 469 | 0x6b7ddc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7a8c\n0x6b7ab0"]
    BB1["Block 1\n0x6b7ad4\n0x6b7af4"]
    BB2["Block 2\n0x6b7ab4\n0x6b7ab8"]
    BB3["Block 3\n0x6b7af4\n0x6b7af4"]
    BB4["Block 4\n0x6b7af8\n0x6b7af8"]
    BB5["Block 5\n0x6b7abc\n0x6b7ad0"]
    BB6["Block 6\n0x6b7afc\n0x6b7b14"]
    BB7["Block 7\n0x6b7b18\n0x6b7b38"]
    BB8["Block 8\n0x6b7b3c\n0x6b7b48"]
    BB9["Block 9\n0x6b7b54\n0x6b7b54"]
    BB10["Block 10\n0x6b7b4c\n0x6b7b50"]
    BB11["Block 11\n0x6b7b58\n0x6b7b64"]
    BB12["Block 12\n0x6b7b68\n0x6b7b68"]
    BB13["Block 13\n0x6b7b6c\n0x6b7b7c"]
    BB14["Block 14\n0x6b7b80\n0x6b7b8c"]
    BB15["Block 15\n0x6b7b90\n0x6b7bc0"]
    BB16["Block 16\n0x6b7bc4\n0x6b7bc8"]
    BB17["Block 17\n0x6b7bcc\n0x6b7bd4"]
    BB18["Block 18\n0x6b7bd8\n0x6b7bf4"]
    BB19["Block 19\n0x6b7bf8\n0x6b7c04"]
    BB20["Block 20\n0x6b7c08\n0x6b7c0c"]
    BB21["Block 21\n0x6b7c10\n0x6b7c2c"]
    BB22["Block 22\n0x6b7c2c\n0x6b7c2c"]
    BB23["Block 23\n0x6b7c2c\n0x6b7c34"]
    BB24["Block 24\n0x6b7c34\n0x6b7c34"]
    BB25["Block 25\n0x6b7c34\n0x6b7c6c"]
    BB26["Block 26\n0x6b7c70\n0x6b7c98"]
    BB27["Block 27\n0x6b7c98\n0x6b7c98"]
    BB28["Block 28\n0x6b7c98\n0x6b7cb4"]
    BB29["Block 29\n0x6b7cb8\n0x6b7cc8"]
    BB30["Block 30\n0x6b7ccc\n0x6b7cf4"]
    BB31["Block 31\n0x6b7cf8\n0x6b7cf8"]
    BB32["Block 32\n0x6b7cfc\n0x6b7d14"]
    BB33["Block 33\n0x6b7d14\n0x6b7d14"]
    BB34["Block 34\n0x6b7d14\n0x6b7d34"]
    BB35["Block 35\n0x6b7d38\n0x6b7d64"]
    BB36["Block 36\n0x6b7d70\n0x6b7d88"]
    BB37["Block 37\n0x6b7d8c\n0x6b7d94"]
    BB38["Block 38\n0x6b7d98\n0x6b7da0"]
    BB39["Block 39\n0x6b7da4\n0x6b7dac"]
    BB40["Block 40\n0x6b7db0\n0x6b7db4"]
    BB41["Block 41\n0x6b7db8\n0x6b7dc0"]
    BB42["Block 42\n0x6b7dc4\n0x6b7ddc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB42
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB42
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB42
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB42
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB42
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB36
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7a8c | 0x6b7ab0 | 0 | 2 |
| 1 | 0x6b7ad4 | 0x6b7af4 | 1 | 1 |
| 2 | 0x6b7ab4 | 0x6b7ab8 | 1 | 1 |
| 3 | 0x6b7af4 | 0x6b7af4 | 2 | 2 |
| 4 | 0x6b7af8 | 0x6b7af8 | 1 | 1 |
| 5 | 0x6b7abc | 0x6b7ad0 | 1 | 1 |
| 6 | 0x6b7afc | 0x6b7b14 | 2 | 2 |
| 7 | 0x6b7b18 | 0x6b7b38 | 1 | 2 |
| 8 | 0x6b7b3c | 0x6b7b48 | 1 | 2 |
| 9 | 0x6b7b54 | 0x6b7b54 | 1 | 1 |
| 10 | 0x6b7b4c | 0x6b7b50 | 1 | 1 |
| 11 | 0x6b7b58 | 0x6b7b64 | 3 | 2 |
| 12 | 0x6b7b68 | 0x6b7b68 | 1 | 2 |
| 13 | 0x6b7b6c | 0x6b7b7c | 1 | 2 |
| 14 | 0x6b7b80 | 0x6b7b8c | 1 | 2 |
| 15 | 0x6b7b90 | 0x6b7bc0 | 1 | 2 |
| 16 | 0x6b7bc4 | 0x6b7bc8 | 1 | 2 |
| 17 | 0x6b7bcc | 0x6b7bd4 | 2 | 2 |
| 18 | 0x6b7bd8 | 0x6b7bf4 | 1 | 2 |
| 19 | 0x6b7bf8 | 0x6b7c04 | 1 | 2 |
| 20 | 0x6b7c08 | 0x6b7c0c | 1 | 2 |
| 21 | 0x6b7c10 | 0x6b7c2c | 1 | 2 |
| 22 | 0x6b7c2c | 0x6b7c2c | 1 | 1 |
| 23 | 0x6b7c2c | 0x6b7c34 | 2 | 2 |
| 24 | 0x6b7c34 | 0x6b7c34 | 1 | 1 |
| 25 | 0x6b7c34 | 0x6b7c6c | 2 | 2 |
| 26 | 0x6b7c70 | 0x6b7c98 | 1 | 2 |
| 27 | 0x6b7c98 | 0x6b7c98 | 1 | 1 |
| 28 | 0x6b7c98 | 0x6b7cb4 | 2 | 2 |
| 29 | 0x6b7cb8 | 0x6b7cc8 | 1 | 2 |
| 30 | 0x6b7ccc | 0x6b7cf4 | 1 | 2 |
| 31 | 0x6b7cf8 | 0x6b7cf8 | 1 | 2 |
| 32 | 0x6b7cfc | 0x6b7d14 | 1 | 2 |
| 33 | 0x6b7d14 | 0x6b7d14 | 1 | 1 |
| 34 | 0x6b7d14 | 0x6b7d34 | 2 | 2 |
| 35 | 0x6b7d38 | 0x6b7d64 | 1 | 1 |
| 36 | 0x6b7d70 | 0x6b7d88 | 12 | 1 |
| 37 | 0x6b7d8c | 0x6b7d94 | 2 | 2 |
| 38 | 0x6b7d98 | 0x6b7da0 | 1 | 1 |
| 39 | 0x6b7da4 | 0x6b7dac | 2 | 2 |
| 40 | 0x6b7db0 | 0x6b7db4 | 1 | 2 |
| 41 | 0x6b7db8 | 0x6b7dc0 | 1 | 1 |
| 42 | 0x6b7dc4 | 0x6b7ddc | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7a8c\n0x6b7ab3"]
    BB1["Block 1\n0x6b7ab4\n0x6b7abb"]
    BB2["Block 2\n0x6b7abc\n0x6b7ad3"]
    BB3["Block 3\n0x6b7ad4\n0x6b7af7"]
    BB4["Block 4\n0x6b7af8\n0x6b7afb"]
    BB5["Block 5\n0x6b7afc\n0x6b7b17"]
    BB6["Block 6\n0x6b7b18\n0x6b7b3b"]
    BB7["Block 7\n0x6b7b3c\n0x6b7b4b"]
    BB8["Block 8\n0x6b7b4c\n0x6b7b53"]
    BB9["Block 9\n0x6b7b54\n0x6b7b57"]
    BB10["Block 10\n0x6b7b58\n0x6b7b67"]
    BB11["Block 11\n0x6b7b68\n0x6b7b6b"]
    BB12["Block 12\n0x6b7b6c\n0x6b7b7f"]
    BB13["Block 13\n0x6b7b80\n0x6b7b8f"]
    BB14["Block 14\n0x6b7b90\n0x6b7bc3"]
    BB15["Block 15\n0x6b7bc4\n0x6b7bcb"]
    BB16["Block 16\n0x6b7bcc\n0x6b7bd7"]
    BB17["Block 17\n0x6b7bd8\n0x6b7bf7"]
    BB18["Block 18\n0x6b7bf8\n0x6b7c07"]
    BB19["Block 19\n0x6b7c08\n0x6b7c0f"]
    BB20["Block 20\n0x6b7c10\n0x6b7c6f"]
    BB21["Block 21\n0x6b7c70\n0x6b7cb7"]
    BB22["Block 22\n0x6b7cb8\n0x6b7ccb"]
    BB23["Block 23\n0x6b7ccc\n0x6b7cf7"]
    BB24["Block 24\n0x6b7cf8\n0x6b7cfb"]
    BB25["Block 25\n0x6b7cfc\n0x6b7d37"]
    BB26["Block 26\n0x6b7d38\n0x6b7d67"]
    BB27["Block 27\n0x6b7d68\n0x6b7d6f"]
    BB28["Block 28\n0x6b7d70\n0x6b7d8b"]
    BB29["Block 29\n0x6b7d8c\n0x6b7d97"]
    BB30["Block 30\n0x6b7d98\n0x6b7da3"]
    BB31["Block 31\n0x6b7da4\n0x6b7daf"]
    BB32["Block 32\n0x6b7db0\n0x6b7db7"]
    BB33["Block 33\n0x6b7db8\n0x6b7dc3"]
    BB34["Block 34\n0x6b7dc4\n0x6b7ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB34
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b7a8c | 0x6b7ab3 | 10 |
| 1 | 0x6b7ab4 | 0x6b7abb | 2 |
| 2 | 0x6b7abc | 0x6b7ad3 | 6 |
| 3 | 0x6b7ad4 | 0x6b7af7 | 9 |
| 4 | 0x6b7af8 | 0x6b7afb | 1 |
| 5 | 0x6b7afc | 0x6b7b17 | 7 |
| 6 | 0x6b7b18 | 0x6b7b3b | 9 |
| 7 | 0x6b7b3c | 0x6b7b4b | 4 |
| 8 | 0x6b7b4c | 0x6b7b53 | 2 |
| 9 | 0x6b7b54 | 0x6b7b57 | 1 |
| 10 | 0x6b7b58 | 0x6b7b67 | 4 |
| 11 | 0x6b7b68 | 0x6b7b6b | 1 |
| 12 | 0x6b7b6c | 0x6b7b7f | 5 |
| 13 | 0x6b7b80 | 0x6b7b8f | 4 |
| 14 | 0x6b7b90 | 0x6b7bc3 | 13 |
| 15 | 0x6b7bc4 | 0x6b7bcb | 2 |
| 16 | 0x6b7bcc | 0x6b7bd7 | 3 |
| 17 | 0x6b7bd8 | 0x6b7bf7 | 8 |
| 18 | 0x6b7bf8 | 0x6b7c07 | 4 |
| 19 | 0x6b7c08 | 0x6b7c0f | 2 |
| 20 | 0x6b7c10 | 0x6b7c6f | 24 |
| 21 | 0x6b7c70 | 0x6b7cb7 | 18 |
| 22 | 0x6b7cb8 | 0x6b7ccb | 5 |
| 23 | 0x6b7ccc | 0x6b7cf7 | 11 |
| 24 | 0x6b7cf8 | 0x6b7cfb | 1 |
| 25 | 0x6b7cfc | 0x6b7d37 | 15 |
| 26 | 0x6b7d38 | 0x6b7d67 | 12 |
| 27 | 0x6b7d68 | 0x6b7d6f | 2 |
| 28 | 0x6b7d70 | 0x6b7d8b | 7 |
| 29 | 0x6b7d8c | 0x6b7d97 | 3 |
| 30 | 0x6b7d98 | 0x6b7da3 | 3 |
| 31 | 0x6b7da4 | 0x6b7daf | 3 |
| 32 | 0x6b7db0 | 0x6b7db7 | 2 |
| 33 | 0x6b7db8 | 0x6b7dc3 | 3 |
| 34 | 0x6b7dc4 | 0x6b7ddf | 7 |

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
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 25 | 26 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 34 | 35 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CObjectPotentialCollisionScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003db, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003eb, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6b5dd4, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x32c630, 8) |
| call_arg | callee: (ram, 0x32f980, 8) |
| call_arg | callee: (ram, 0x3308f0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x327fb0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForObjectPotentialCollisionEvents["ScanForObjectPotentialCollisionEvents"]
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> ScanForObjectPotentialCollisionEvents
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForObjectPotentialCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForObjectPotentialCollisionEvents -->|"call"| IsGoToTask_callee
    IsPlayer_callee["IsPlayer"]
    ScanForObjectPotentialCollisionEvents -->|"call"| IsPlayer_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForObjectPotentialCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForObjectPotentialCollisionEvents -->|"call"| IsGoToTask_callee
    memset_callee["memset"]
    ScanForObjectPotentialCollisionEvents -->|"call"| memset_callee
    IsAlive_callee["IsAlive"]
    ScanForObjectPotentialCollisionEvents -->|"call"| IsAlive_callee
    ScanForEntitiesInRange_callee["ScanForEntitiesInRange"]
    ScanForObjectPotentialCollisionEvents -->|"call"| ScanForEntitiesInRange_callee
    GetBoundCentre_callee["GetBoundCentre"]
    ScanForObjectPotentialCollisionEvents -->|"call"| GetBoundCentre_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ScanForObjectPotentialCollisionEvents -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ScanForObjectPotentialCollisionEvents -->|"call"| GetIsLineOfSightClear_callee
    CEventPotentialWalkIntoObject_callee["CEventPotentialWalkIntoObject"]
    ScanForObjectPotentialCollisionEvents -->|"call"| CEventPotentialWalkIntoObject_callee
    Add_callee["Add"]
    ScanForObjectPotentialCollisionEvents -->|"call"| Add_callee
    _CEventPotentialWalkIntoObject_callee["~CEventPotentialWalkIntoObject"]
    ScanForObjectPotentialCollisionEvents -->|"call"| _CEventPotentialWalkIntoObject_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ScanForObjectPotentialCollisionEvents -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ScanForObjectPotentialCollisionEvents -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b7b30` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b7b40` | No | Yes | IsGoToTask |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b7b5c` | No | Yes | IsPlayer |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b7b74` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b7b84` | No | Yes | IsGoToTask |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6b7ba0` | No | Yes | memset |
| `IsAlive` | `CPed` | `0x326350` | `0x6b7bd0` | No | Yes | IsAlive |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` | `0x6b7be8` | No | No |  |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x6b7c74` | No | Yes | GetBoundCentre |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x32c630` | `0x6b7ce4` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x32f980` | `0x6b7d30` | No | Yes | GetIsLineOfSightClear |
| `CEventPotentialWalkIntoObject` | `CEventPotentialWalkIntoObject` | `0x3308f0` | `0x6b7d44` | No | Yes | CEventPotentialWalkIntoObject |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b7d58` | No | Yes | Add |
| `~CEventPotentialWalkIntoObject` | `CEventPotentialWalkIntoObject` | `0x327fb0` | `0x6b7d60` | No | Yes | ~CEventPotentialWalkIntoObject |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b7d9c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b7dbc` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d960` | — | — | INDIRECTION | No | Yes |
| `0x8e5db0` | — | — | DATA | No | Yes |
| `0x6bbff4` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CObjectPotentialCollisionScanner`

```mermaid
classDiagram
    class CObjectPotentialCollisionScanner {
        CTaskTimer m_timer
        ScanForObjectPotentialCollisionEvents()
    }
    note "No inheritance relations found"
```

