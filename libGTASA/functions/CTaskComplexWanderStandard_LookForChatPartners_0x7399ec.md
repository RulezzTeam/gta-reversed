# Function: `LookForChatPartners`

> **Qualified Name:** `CTaskComplexWanderStandard::LookForChatPartners`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7399ec` |
| **Signature** | `bool LookForChatPartners(CTaskComplexWanderStandard * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWanderStandard` |
| **Class** | `CTaskComplexWanderStandard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 287 |
| **Body Range** | `0x7399ec` .. `0x739e67` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4476
DWARF DIE: fc692a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LookForChatPartners(CTaskComplexWanderStandard * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7399ec
 * Qualified namespace: CTaskComplexWanderStandard
 * Class / struct (namespace): CTaskComplexWanderStandard
 * Signature: bool LookForChatPartners(CTaskComplexWanderStandard * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPavement @ 0x328200 | SurfaceInfos_c
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: GetEventOfType @ 0x320af0 | CEventGroup
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AreFriends @ 0x32bab0 | CPedIntelligence
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: CEventChatPartner @ 0x3229d0 | CEventChatPartner
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventChatPartner @ 0x326030 | CEventChatPartner
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CEvent * | CEvent
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexWanderStandard * | CTaskComplexWanderStandard
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventChatPartner": ignoring overlapping field "m_bIsLeader" */
/* TaskGoTo.cpp:4476
   DWARF DIE: fc692a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LookForChatPartners(CTaskComplexWanderStandard * this, CPed *
   pPed) */

bool __thiscall
CTaskComplexWanderStandard::LookForChatPartners(CTaskComplexWanderStandard *this,CPed *pPed)

{
  CSimpleTransform *vecStart;
  CSimpleTransform *vecEnd;
  bool8 bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  CTask *pCVar5;
  CEvent *pCVar6;
  CVehicle *pCVar7;
  CMatrix *pCVar8;
  long lVar9;
  CMatrix *pCVar10;
  CPed *this_00;
  CPedIntelligence *pCVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  CEventChatPartner CStack_90;
  CEventChatPartner CStack_78;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CEntity * * ppEntitiesInRange@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CVector * vPedPos@[???] */
  bVar1 = SurfaceInfos_c::IsPavement
                    (&g_surfaceInfos,
                     (uint)(pPed->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
  if ((bVar1 != '\0') && ((this->super_CTaskComplexWander).m_iMoveState < 5)) {
    pCVar7 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((pCVar7 == (CVehicle *)0x0) ||
        ((((uint)*(undefined8 *)
                  &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1)
          == 0 || (fVar13 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
                  fVar14 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
                  fVar17 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
                  fVar14 * fVar14 + fVar13 * fVar13 + fVar17 * fVar17 <= 0.040000003)))) &&
       ((bVar2 = CStreaming::IsVeryBusy(), !bVar2 &&
        (bVar2 = CGameLogic::LaRiotsActiveHere(), !bVar2)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
      pCVar11 = pPed->m_pPedIntelligence;
      lVar12 = 0x45;
      vecStart = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        vecStart = (CSimpleTransform *)&pCVar8->tx;
      }
      do {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        this_00 = (CPed *)(pCVar11->m_taskManager).m_tasks[lVar12 + -1];
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CPed * pOtherPed@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        if (((this_00 != (CPed *)0x0) &&
            (bVar1 = SurfaceInfos_c::IsPavement
                               (&g_surfaceInfos,
                                (uint)(this_00->super_CPhysical).m_LastMaterialToHaveBeenStandingOn)
            , bVar1 != '\0')) &&
           (pCVar5 = CTaskManager::GetActiveTask(&this_00->m_pPedIntelligence->m_taskManager),
           pCVar5 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
          pCVar5 = CTaskManager::GetActiveTask(&this_00->m_pPedIntelligence->m_taskManager);
          iVar3 = (*pCVar5->_vptr_CTask[5])();
          iVar4 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[5])
                            (this);
                    /* Begin: inline CEvent * GetEventOfType(CPedIntelligence * this, int
                       iEventType) */
                    /* Begin: inline CEvent * GetEventOfType(CPedIntelligence * this, int
                       iEventType) */
                    /* Begin: inline bool WillChat(CTaskComplexWanderStandard * this, CPed * ped,
                       CPed * otherPed) */
          if ((((iVar3 == iVar4) &&
               (pCVar5 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0x4b4),
               pCVar5 == (CTask *)0x0)) &&
              ((pCVar5 = CPedIntelligence::FindTaskByType(this_00->m_pPedIntelligence,0x4b4),
               pCVar5 == (CTask *)0x0 &&
               ((pCVar6 = CEventGroup::GetEventOfType(&pPed->m_pPedIntelligence->m_eventGroup,0x13),
                pCVar6 == (CEvent *)0x0 &&
                (pCVar6 = CEventGroup::GetEventOfType
                                    (&this_00->m_pPedIntelligence->m_eventGroup,0x13),
                pCVar6 == (CEvent *)0x0)))))) &&
             (((pCVar5 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0x4bf),
               pCVar5 == (CTask *)0x0 &&
               ((((pCVar5 = CPedIntelligence::FindTaskByType(this_00->m_pPedIntelligence,0x4bf),
                  pCVar5 == (CTask *)0x0 && (pPed->m_nPedType != 0x14)) && (pPed->m_nPedType != 6))
                && ((this_00->m_nPedType != 6 && (this_00->m_nPedType != 0x14)))))) &&
              ((((bVar2 = CPed::IsPlayer(pPed), !bVar2 &&
                 ((bVar2 = CPed::IsPlayer(this_00), !bVar2 && (9 < pPed->m_nPedType - 7U)))) &&
                (9 < this_00->m_nPedType - 7U)) &&
               (bVar2 = CPedIntelligence::AreFriends(pPed,this_00), bVar2)))))) {
                    /* Begin: lexical_block_3_0_13 - Disjoint
                       Unresolved local var: CVector * vOtherPedPos@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar8 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
            uVar15 = (vecStart->m_translate).super_RwV3d.y;
            uVar16 = (vecStart->m_translate).super_RwV3d.z;
            vecEnd = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar8 != (CMatrix *)0x0) {
              vecEnd = (CSimpleTransform *)&pCVar8->tx;
            }
            uVar22 = (vecEnd->m_translate).super_RwV3d.y;
            uVar23 = (vecEnd->m_translate).super_RwV3d.z;
            fVar14 = (float)uVar22 - (float)uVar15;
            fVar17 = (float)uVar23 - (float)uVar16;
            fVar13 = (vecEnd->m_translate).super_RwV3d.x - (vecStart->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if ((((fVar14 * fVar14 + fVar13 * fVar13 + fVar17 * fVar17 < 100.0) &&
                 (pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                 uVar18 = pCVar10->yy, uVar20 = pCVar10->zy,
                 0.0 < fVar14 * (float)uVar18 + pCVar10->xy * fVar13 + fVar17 * (float)uVar20)) &&
                (uVar19 = pCVar8->yy, uVar21 = pCVar8->zy,
                fVar14 * (float)uVar19 + pCVar8->xy * fVar13 + fVar17 * (float)uVar21 < 0.0)) &&
               (bVar2 = CWorld::GetIsLineOfSightClear
                                  (&vecStart->m_translate,&vecEnd->m_translate,true,false,false,true
                                   ,false,false,false), bVar2)) {
                    /* Begin: lexical_block_3_0_13_6
                       Unresolved local var: CEventChatPartner event@[???]
                       Unresolved local var: CEventChatPartner eventOther@[???] */
              CEventChatPartner::CEventChatPartner(&CStack_78,true,this_00);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_78.super_CEvent,false
                              );
              CEventChatPartner::CEventChatPartner(&CStack_90,false,pPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add(&this_00->m_pPedIntelligence->m_eventGroup,&CStack_90.super_CEvent,
                               false);
                    /* Begin: inline void SetNextMinScanTime(CTaskComplexWanderStandard * this, CPed
                       * pPed)
                       Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
              pCVar5 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
              if (pCVar5 != (CTask *)0x0) {
                iVar3 = (*pCVar5->_vptr_CTask[5])(pCVar5);
                iVar4 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask.
                          _vptr_CTask[5])(this);
                if (iVar3 == iVar4) {
                    /* Begin: lexical_block_3_0_13_6_4_2
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
                  iVar3 = (*pCVar5->_vptr_CTask[0xd])(pCVar5);
                  iVar4 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask.
                            _vptr_CTask[0xd])(this);
                  if (iVar3 == iVar4) {
                    /* Begin: lexical_block_3_0_13_6_4_2_0
                       Unresolved local var: CTaskComplexWanderStandard * p@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
                    pCVar5 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    *(uint32 *)&pCVar5[4]._vptr_CTask = CTimer::m_snTimeInMilliseconds + 100000;
                  }
                }
              }
                    /* Begin: inline void SetNextMinScanTime(CTaskComplexWanderStandard * this, CPed
                       * pPed)
                       Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
              pCVar5 = CTaskManager::GetActiveTask(&this_00->m_pPedIntelligence->m_taskManager);
              if (pCVar5 != (CTask *)0x0) {
                iVar3 = (*pCVar5->_vptr_CTask[5])(pCVar5);
                iVar4 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask.
                          _vptr_CTask[5])(this);
                if (iVar3 == iVar4) {
                    /* Begin: lexical_block_3_0_13_6_5_2
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
                  iVar3 = (*pCVar5->_vptr_CTask[0xd])(pCVar5);
                  iVar4 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask.
                            _vptr_CTask[0xd])(this);
                  if (iVar3 == iVar4) {
                    /* Begin: lexical_block_3_0_13_6_5_2_0
                       Unresolved local var: CTaskComplexWanderStandard * p@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
                    pCVar5 = CTaskManager::GetActiveTask
                                       (&this_00->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    *(uint32 *)&pCVar5[4]._vptr_CTask = CTimer::m_snTimeInMilliseconds + 100000;
                  }
                }
              }
              CEventChatPartner::~CEventChatPartner(&CStack_90);
              CEventChatPartner::~CEventChatPartner(&CStack_78);
              return true;
            }
          }
        }
        lVar9 = lVar12 + -0x45;
        lVar12 = lVar12 + 1;
      } while (lVar9 < 0xf);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x739a18` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x739a18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f2, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x739a20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328200, 8), (unique, 0x100001da, 8), (register, 0x4008, 4)` | Direct function call |
| 4 | `0x739a20` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x739a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x739a20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x739a20` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x739a28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x739a28` | **CBRANCH** | `` | `(ram, 0x739cc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x739a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x739a2c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x739a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x739a34` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 14 | `0x739a34` | **CBRANCH** | `` | `(ram, 0x739cc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x739a44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x739a54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8)` | Load value from memory address |
| 17 | `0x739a54` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x739a54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ea, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x739a54` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x739a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x739a58` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x739a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x739a5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x739a5c` | **CBRANCH** | `` | `(ram, 0x739a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x739a60` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x739a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000063d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x739a64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000080d, 8)` | Load value from memory address |
| 28 | `0x739a64` | **CAST** | `(unique, 0x1000080d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x739a68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x739a68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 31 | `0x739a68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x739a68` | **CBRANCH** | `` | `(ram, 0x739a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x739a68` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x739a6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8)` | Load value from memory address |
| 35 | `0x739a6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x739a6c` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x739a6c` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x739a6c` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x739a6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000655, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x739a6c` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x1000066d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x739a6c` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x739a6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000695, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x739a6c` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x739a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x739a70` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x739a70` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100006ad, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x739a70` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x739a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x739a7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 50 | `0x739a80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x739a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x739a84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 53 | `0x739a84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x739a8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 55 | `0x739a8c` | **CBRANCH** | `` | `(ram, 0x739cc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 56 | `0x739a90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 57 | `0x739a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x739a90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x739a94` | **CBRANCH** | `` | `(ram, 0x739cc4, 1), (unique, 0x100001b5, 1)` | Conditional branch based on boolean condition |
| 60 | `0x739a94` | **BOOL_NEGATE** | `(unique, 0x100001b5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 61 | `0x739a98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 62 | `0x739a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x739a98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x739a9c` | **CBRANCH** | `` | `(ram, 0x739cc4, 1), (unique, 0x100001b6, 1)` | Conditional branch based on boolean condition |
| 65 | `0x739a9c` | **BOOL_NEGATE** | `(unique, 0x100001b6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 66 | `0x739aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x739aa0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x739aa0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x739aa0` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x739aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x739aac` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x739aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x739ab8` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x739ab8` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x739ab8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x739ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x739abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x739ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x739ac4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x45, 8)` | Direct copy/assignment of a value |
| 80 | `0x739ac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x739ac8` | **COPY** | `(unique, 0x100007fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x739ac8` | **COPY** | `(unique, 0x10000805, 8)` | `(unique, 0x10000815, 8)` | Direct copy/assignment of a value |
| 83 | `0x739ac8` | **CAST** | `(unique, 0x10000815, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x739acc` | **LOAD** | `(unique, 0x1000081d, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x739acc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x739acc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x739acc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x739acc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f5, 8), (unique, 0x100007fd, 8), (unique, 0x10000805...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x739acc` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x739acc` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x739acc` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 92 | `0x739acc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c2, 8), (unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x739acc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000081d, 8)` | Type cast without changing bit representation |
| 94 | `0x739ad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x739ad0` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x739ad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x739ad4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x739ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e2, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x739adc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328200, 8), (unique, 0x100001e2, 8), (register, 0x4008, 4)` | Direct function call |
| 100 | `0x739adc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x739adc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x739adc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x739adc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x739ae4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x739ae4` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x739ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x739ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x739aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x739af0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x739af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x739af0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x739af4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x739af4` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x739af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x739af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x739afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x739b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x739b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x739b00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x739b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 121 | `0x739b04` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x739b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x739b08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x739b0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 125 | `0x739b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x739b0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x739b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000715, 8)` | Load value from memory address |
| 128 | `0x739b10` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x739b10` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x739b10` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100005ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x739b10` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x739b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x739b1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x739b20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 135 | `0x739b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x739b20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x739b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 138 | `0x739b28` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x739b2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x739b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x739b34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4)` | Direct function call |
| 142 | `0x739b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x739b34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x739b38` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x739b38` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x739b3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x739b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x739b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4)` | Direct function call |
| 149 | `0x739b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x739b44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x739b48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 152 | `0x739b48` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x739b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x739b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x739b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x739b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4)` | Direct function call |
| 157 | `0x739b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x739b58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x739b5c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 160 | `0x739b5c` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x739b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x739b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x739b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x739b6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4)` | Direct function call |
| 165 | `0x739b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x739b6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x739b70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 168 | `0x739b70` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x739b74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x739b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x739b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bf, 4)` | Direct function call |
| 172 | `0x739b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x739b7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x739b80` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 175 | `0x739b80` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x739b84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x739b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x739b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bf, 4)` | Direct function call |
| 179 | `0x739b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x739b8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x739b90` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 182 | `0x739b90` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 183 | `0x739b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x739b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x739b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 186 | `0x739b9c` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x739ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 188 | `0x739ba4` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x739ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x739ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x739bac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 192 | `0x739bb0` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x739bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 194 | `0x739bb8` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x739bc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 196 | `0x739bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x739bc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x739bc4` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x100001c6, 1)` | Conditional branch based on boolean condition |
| 199 | `0x739bc4` | **BOOL_NEGATE** | `(unique, 0x100001c6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 200 | `0x739bcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 201 | `0x739bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x739bcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x739bd0` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x100001c7, 1)` | Conditional branch based on boolean condition |
| 204 | `0x739bd0` | **BOOL_NEGATE** | `(unique, 0x100001c7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 205 | `0x739bd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x739bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x739bd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 208 | `0x739bdc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 209 | `0x739be0` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 210 | `0x739be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x739be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x739be8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 213 | `0x739bec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 214 | `0x739bf0` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 215 | `0x739bfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0x40a8, 8)` | Direct function call |
| 216 | `0x739bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x739bfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x739c00` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 219 | `0x739c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x739c04` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x739c04` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x739c04` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x739c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x739c08` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x739c08` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x739c08` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x739c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x739c0c` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x739c0c` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x739c0c` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x1000076d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x739c0c` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x739c0c` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x739c0c` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000785, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x739c0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000775, 8)` | Load value from memory address |
| 235 | `0x739c0c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8)` | Load value from memory address |
| 236 | `0x739c10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8)` | Load value from memory address |
| 237 | `0x739c10` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x739c10` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x739c10` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x10000825, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x739c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x739c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 242 | `0x739c1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x739c1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e5, 8), (unique, 0x100007ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x739c1c` | **COPY** | `(unique, 0x100007e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 245 | `0x739c1c` | **COPY** | `(unique, 0x100007ed, 8)` | `(unique, 0x1000082d, 8)` | Direct copy/assignment of a value |
| 246 | `0x739c1c` | **CAST** | `(unique, 0x1000082d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 247 | `0x739c20` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x739c20` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x739c20` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000079d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x739c20` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x739c20` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x739c20` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x739c20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8)` | Load value from memory address |
| 254 | `0x739c20` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8)` | Load value from memory address |
| 255 | `0x739c24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005da, 8)` | Load value from memory address |
| 256 | `0x739c24` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x739c24` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x739c24` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000835, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x739c28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000083d, 4), (unique, 0x10000841, 4)` | Floating-point subtraction |
| 260 | `0x739c28` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000845, 4), (unique, 0x10000849, 4)` | Floating-point subtraction |
| 261 | `0x739c28` | **CAST** | `(unique, 0x1000083d, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 262 | `0x739c28` | **CAST** | `(unique, 0x10000841, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 263 | `0x739c28` | **CAST** | `(unique, 0x10000845, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 264 | `0x739c28` | **CAST** | `(unique, 0x10000849, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 265 | `0x739c2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 266 | `0x739c30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 267 | `0x739c30` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 268 | `0x739c34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 269 | `0x739c34` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x739c3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 271 | `0x739c40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 272 | `0x739c44` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 273 | `0x739c48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x739c48` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x739c48` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x739c48` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x739c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000482, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x739c4c` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x739c4c` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x739c4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c5, 8)` | Load value from memory address |
| 281 | `0x739c4c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cd, 8)` | Load value from memory address |
| 282 | `0x739c50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x739c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x739c54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x1000084d, 4)` | Floating-point multiplication |
| 285 | `0x739c54` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000851, 4)` | Floating-point multiplication |
| 286 | `0x739c54` | **CAST** | `(unique, 0x1000084d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 287 | `0x739c54` | **CAST** | `(unique, 0x10000851, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 288 | `0x739c58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x739c58` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 290 | `0x739c60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 291 | `0x739c68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 292 | `0x739c68` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x739c6c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x739c6c` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x739c6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8)` | Load value from memory address |
| 296 | `0x739c6c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007dd, 8)` | Load value from memory address |
| 297 | `0x739c70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x739c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x739c74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000855, 4)` | Floating-point multiplication |
| 300 | `0x739c74` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000859, 4)` | Floating-point multiplication |
| 301 | `0x739c74` | **CAST** | `(unique, 0x10000855, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 302 | `0x739c74` | **CAST** | `(unique, 0x10000859, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 303 | `0x739c78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 304 | `0x739c78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x739c80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 306 | `0x739c84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 307 | `0x739c88` | **CBRANCH** | `` | `(ram, 0x739cb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 308 | `0x739cac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000085d, 8), (unique, 0x10000865, 8),...` | Direct function call |
| 309 | `0x739cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x739cac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x739cac` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x739cac` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x739cb0` | **CBRANCH** | `` | `(ram, 0x739ce8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 314 | `0x739cb4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffbb, 8)` | Integer addition |
| 315 | `0x739cb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x739cb4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x739cb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 318 | `0x739cc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Signed integer less-than (<) |
| 319 | `0x739cc0` | **CBRANCH** | `` | `(ram, 0x739acc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 320 | `0x739cc0` | **COPY** | `(unique, 0x100007f5, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 321 | `0x739cc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x739cc4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x739cc8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 324 | `0x739cc8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 325 | `0x739ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 326 | `0x739ce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 327 | `0x739ce4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 328 | `0x739ce4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 329 | `0x739ce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 330 | `0x739ce4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 331 | `0x739ce4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 332 | `0x739ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 333 | `0x739cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x739cfc` | **CALL** | `` | `(ram, 0x3229d0, 8), (unique, 0x23700, 8), (const, 0x1, 1), (register,...` | Direct function call |
| 335 | `0x739cfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x739cfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x739d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x739d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x739d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x739d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x739d10` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000086d, 8), (c...` | Direct function call |
| 342 | `0x739d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x739d10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x739d10` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x739d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x739d20` | **CALL** | `` | `(ram, 0x3229d0, 8), (unique, 0x23700, 8), (const, 0x0, 1), (register,...` | Direct function call |
| 347 | `0x739d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x739d20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x739d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x739d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x739d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x739d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x739d34` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000875, 8), (c...` | Direct function call |
| 354 | `0x739d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x739d34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x739d34` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x739d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x739d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x739d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x739d40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 361 | `0x739d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x739d40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x739d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x739d48` | **CBRANCH** | `` | `(ram, 0x739dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 365 | `0x739d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8)` | Load value from memory address |
| 366 | `0x739d4c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x739d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x739d54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x739d58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 370 | `0x739d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x739d58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x739d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8)` | Load value from memory address |
| 373 | `0x739d5c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x739d5c` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x739d5c` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x739d5c` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x739d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x739d68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x739d6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 380 | `0x739d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x739d6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x739d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 383 | `0x739d74` | **CBRANCH** | `` | `(ram, 0x739dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x739d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 385 | `0x739d78` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x739d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x739d80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x739d84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 389 | `0x739d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x739d84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x739d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000725, 8)` | Load value from memory address |
| 392 | `0x739d88` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x739d88` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x739d88` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x739d88` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x739d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x739d94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x739d98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 399 | `0x739d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x739d98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x739d9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 402 | `0x739da0` | **CBRANCH** | `` | `(ram, 0x739dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 403 | `0x739da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x739da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x739da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x739dac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 407 | `0x739dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x739dac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x739dbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x186a0, 4)` | Integer addition |
| 410 | `0x739dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 411 | `0x739dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x739dc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x739dc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x739dc0` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x739dc0` | **CAST** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000542, 8)` | Type cast without changing bit representation |
| 416 | `0x739dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x739dc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x739dc4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x739dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x739dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x739dcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 422 | `0x739dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x739dcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x739dd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 425 | `0x739dd4` | **CBRANCH** | `` | `(ram, 0x739e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x739dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8)` | Load value from memory address |
| 427 | `0x739dd8` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x739de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x739de0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x739de4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 431 | `0x739de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x739de4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x739de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072d, 8)` | Load value from memory address |
| 434 | `0x739de8` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x739de8` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x739de8` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x739de8` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x739df4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x739df4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x739df8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 441 | `0x739df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x739df8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x739dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 444 | `0x739e00` | **CBRANCH** | `` | `(ram, 0x739e50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x739e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 446 | `0x739e04` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x739e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x739e0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x739e10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 450 | `0x739e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x739e10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x739e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000735, 8)` | Load value from memory address |
| 453 | `0x739e14` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x739e14` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x739e14` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x739e14` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x739e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x739e20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x739e24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 460 | `0x739e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x739e24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x739e28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 463 | `0x739e2c` | **CBRANCH** | `` | `(ram, 0x739e50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x739e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x739e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x739e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x739e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 468 | `0x739e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x739e38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x739e48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x186a0, 4)` | Integer addition |
| 471 | `0x739e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000885, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 472 | `0x739e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x739e4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x739e4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x739e4c` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x739e4c` | **CAST** | `(unique, 0x10000885, 8)` | `(unique, 0x10000592, 8)` | Type cast without changing bit representation |
| 477 | `0x739e50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x739e50` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x739e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x739e54` | **CALL** | `` | `(ram, 0x326030, 8), (unique, 0x23700, 8)` | Direct function call |
| 481 | `0x739e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x739e54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x739e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x739e5c` | **CALL** | `` | `(ram, 0x326030, 8), (unique, 0x23700, 8)` | Direct function call |
| 485 | `0x739e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x739e5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 1268 | 4311 | 3043 |
| vecEnd | (unique, 0x100007e5, 8) | ? | — | 1268 | 4291 | 3023 |
| vecEnd | (unique, 0x100007ed, 8) | ? | — | 1268 | 4292 | 3024 |
| bVar1 | (register, 0x4000, 1) | ? | — | 49 | 52 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 224 | 227 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 388 | 4182 | 3794 |
| vecStart | (unique, 0x3b500, 8) | ? | — | 4075 | 4310 | 235 |
| vecStart | (unique, 0x100007f5, 8) | ? | — | 4075 | 4293 | 218 |
| vecStart | (unique, 0x100007fd, 8) | ? | — | 4075 | 4294 | 219 |
| vecStart | (unique, 0x10000805, 8) | ? | — | 4075 | 4295 | 220 |
| iVar4 | (register, 0x4000, 4) | ? | — | 268 | 273 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 812 | 817 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 840 | 845 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 908 | 913 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 936 | 941 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 239 | 240 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 252 | 4116 | 3864 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 284 | 285 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 291 | 292 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 326 | 327 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 333 | 334 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 792 | 4180 | 3388 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 862 | 4184 | 3322 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 888 | 4190 | 3302 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 958 | 4194 | 3236 |
| bVar2 | (register, 0x4000, 1) | ? | — | 156 | 3945 | 3789 |
| bVar2 | (register, 0x4000, 1) | ? | — | 163 | 3946 | 3783 |
| bVar2 | (register, 0x4000, 1) | ? | — | 388 | 3962 | 3574 |
| bVar2 | (register, 0x4000, 1) | ? | — | 396 | 3963 | 3567 |
| bVar2 | (register, 0x4000, 1) | ? | — | 439 | 444 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 643 | 648 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 259 | 273 | 14 |
| iVar3 | (register, 0x4000, 4) | ? | — | 803 | 817 | 14 |
| iVar3 | (register, 0x4000, 4) | ? | — | 831 | 845 | 14 |
| iVar3 | (register, 0x4000, 4) | ? | — | 899 | 913 | 14 |
| iVar3 | (register, 0x4000, 4) | ? | — | 927 | 941 | 14 |
| uVar15 | (register, 0x5020, 4) | ? | — | 4270 | 4303 | 33 |
| uVar16 | (register, 0x5024, 4) | ? | — | 4271 | 4305 | 34 |
| fVar13 | (register, 0x5000, 4) | ? | — | 106 | 135 | 29 |
| fVar13 | (register, 0x5000, 4) | ? | — | 502 | 600 | 98 |
| fVar14 | (register, 0x5020, 4) | ? | — | 112 | 130 | 18 |
| fVar14 | (register, 0x5020, 4) | ? | — | 497 | 595 | 98 |
| uVar19 | (register, 0x5040, 4) | ? | — | 4289 | 4308 | 19 |
| uVar20 | (register, 0x5044, 4) | ? | — | 4285 | 4307 | 22 |
| fVar17 | (register, 0x5024, 4) | ? | — | 498 | 596 | 98 |
| fVar17 | (register, 0x5040, 4) | ? | — | 118 | 137 | 19 |
| uVar18 | (register, 0x5040, 4) | ? | — | 4284 | 4306 | 22 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 170 | 4101 | 3931 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 446 | 4287 | 3841 |
| lVar9 | (register, 0x4040, 8) | ? | — | 649 | 667 | 18 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 305 | 306 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 319 | 320 | 1 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 88 | 4233 | 4145 |
| pCVar11 | (register, 0x40c8, 8) | ? | — | 174 | 4103 | 3929 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 653 | 2331 | 1678 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 649 | 4107 | 3458 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 207 | 2331 | 2124 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 539 | 4282 | 3743 |
| this_00 | (register, 0x40a8, 8) | ? | — | 217 | 4298 | 4081 |
| uVar23 | (register, 0x5064, 4) | ? | — | 4280 | 4304 | 24 |
| this | (register, 0x4000, 8) | ? | — | 268 | 4191 | 3923 |
| uVar21 | (register, 0x5044, 4) | ? | — | 4290 | 4309 | 19 |
| uVar22 | (register, 0x5060, 4) | ? | — | 4279 | 4302 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderStandard * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecEnd | (unique, 0x3b500, 8) | 0x739c1c | PTRSUB@0x739c20, PTRSUB@0x739c20, PTRSUB@0x739c24, PTRSUB@0x739cac |
| vecStart | (unique, 0x3b500, 8) | 0x739acc | PTRSUB@0x739c0c, PTRSUB@0x739c0c, PTRSUB@0x739c10, PTRSUB@0x739cac, COPY@0x739cc0 |
| lVar12 | (register, 0x40d0, 8) | 0x739acc | INT_ADD@0x739acc, INT_ADD@0x739cb4, INT_ADD@0x739cb8 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 205

## Decompiler AST

Nodes: 1020 | Edges: 1019

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7399ec | — |
| block_1 | BlockNode | B1 | 0x739a2c | — |
| block_2 | BlockNode | B2 | 0x739a38 | — |
| block_3 | BlockNode | B3 | 0x739a60 | — |
| block_4 | BlockNode | B4 | 0x739a6c | — |
| block_5 | BlockNode | B5 | 0x739a90 | — |
| block_6 | BlockNode | B6 | 0x739a98 | — |
| block_7 | BlockNode | B7 | 0x739aa0 | — |
| block_8 | BlockNode | B8 | 0x739ac8 | — |
| block_9 | BlockNode | B9 | 0x739acc | — |
| block_10 | BlockNode | B10 | 0x739ad4 | — |
| block_11 | BlockNode | B11 | 0x739ae8 | — |
| block_12 | BlockNode | B12 | 0x739af8 | — |
| block_13 | BlockNode | B13 | 0x739b2c | — |
| block_14 | BlockNode | B14 | 0x739b3c | — |
| block_15 | BlockNode | B15 | 0x739b4c | — |
| block_16 | BlockNode | B16 | 0x739b60 | — |
| block_17 | BlockNode | B17 | 0x739b74 | — |
| block_18 | BlockNode | B18 | 0x739b84 | — |
| block_19 | BlockNode | B19 | 0x739b94 | — |
| block_20 | BlockNode | B20 | 0x739ba0 | — |
| block_21 | BlockNode | B21 | 0x739ba8 | — |
| block_22 | BlockNode | B22 | 0x739bb4 | — |
| block_23 | BlockNode | B23 | 0x739bbc | — |
| block_24 | BlockNode | B24 | 0x739bc8 | — |
| block_25 | BlockNode | B25 | 0x739bd4 | — |
| block_26 | BlockNode | B26 | 0x739be4 | — |
| block_27 | BlockNode | B27 | 0x739bf4 | — |
| block_28 | BlockNode | B28 | 0x739c04 | — |
| block_29 | BlockNode | B29 | 0x739c1c | — |
| block_30 | BlockNode | B30 | 0x739c1c | — |
| block_31 | BlockNode | B31 | 0x739c48 | — |
| block_32 | BlockNode | B32 | 0x739c6c | — |
| block_33 | BlockNode | B33 | 0x739c8c | — |
| block_34 | BlockNode | B34 | 0x739ce8 | — |
| block_35 | BlockNode | B35 | 0x739d4c | — |
| block_36 | BlockNode | B36 | 0x739d78 | — |
| block_37 | BlockNode | B37 | 0x739da4 | — |
| block_38 | BlockNode | B38 | 0x739dc4 | — |
| block_39 | BlockNode | B39 | 0x739dd8 | — |
| block_40 | BlockNode | B40 | 0x739e04 | — |
| block_41 | BlockNode | B41 | 0x739e30 | — |
| block_42 | BlockNode | B42 | 0x739cc8 | — |
| block_43 | BlockNode | B43 | 0x739cb4 | — |
| block_44 | BlockNode | B44 | 0x739cc4 | — |
| stmt_0 | StmtNode | load | 0x739a18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x739a18 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x739a18 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f2, 8), (const, 0xea, 8) | — | — |
| stmt_6 | StmtNode | call | 0x739a20 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x328200, 8), (unique, 0x100001da, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x739a20 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x739a20 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x739a20 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x739a20 | 7 |
| expr_15 | ExprNode | (unique, 0x100001da, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x739a28 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x739a28 | 9 |
| expr_19 | ExprNode | None (ram, 0x739cc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x739a2c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x739a2c | 11 |
| expr_23 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x739a2c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x739a34 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x739a34 | 14 |
| expr_29 | ExprNode | None (ram, 0x739cc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x739a44 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_32 | StmtNode | load | 0x739a54 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005aa, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x739a54 | 17 |
| expr_35 | ExprNode | (unique, 0x100001ea, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x739a54 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ea, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x739a54 | 19 |
| expr_39 | ExprNode | (unique, 0x100005aa, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x739a58 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x739a58 | 21 |
| expr_43 | ExprNode | (unique, 0x10000625, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x739a58 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000625, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x739a5c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x739a5c | 24 |
| expr_49 | ExprNode | None (ram, 0x739a90, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x739a60 | 25 |
| expr_51 | ExprNode | (unique, 0x1000063d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x739a60 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000063d, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | load | 0x739a64 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000080d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x739a64 | 28 |
| expr_57 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x739a68 | 29 |
| expr_59 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x739a68 | 30 |
| expr_61 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x739a68 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x739a68 | 32 |
| expr_65 | ExprNode | None (ram, 0x739a90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x739a68 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x739a6c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000070d, 8) | — | — |
| stmt_70 | StmtNode | load | 0x739a6c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x739a6c | 36 |
| expr_73 | ExprNode | (unique, 0x10000655, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x739a6c | 37 |
| expr_75 | ExprNode | (unique, 0x10000665, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x739a6c | 38 |
| expr_77 | ExprNode | (unique, 0x1000066d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x739a6c | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000655, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x739a6c | 40 |
| expr_81 | ExprNode | (unique, 0x10000685, 8) (unique, 0x1000066d, 8), (const, 0x68, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x739a6c | 41 |
| expr_83 | ExprNode | (unique, 0x10000695, 8) (unique, 0x10000685, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x739a6c | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000695, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x739a6c | 43 |
| expr_87 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x10000665, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x739a70 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x739a70 | 45 |
| expr_91 | ExprNode | (unique, 0x100006ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x739a70 | 46 |
| expr_93 | ExprNode | (unique, 0x100006bd, 8) (unique, 0x100006ad, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x739a70 | 47 |
| expr_95 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x100006bd, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x739a70 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cd, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x739a7c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x739a80 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x739a80 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x739a84 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x739a84 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x739a8c | 54 |
| expr_109 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x739a8c | 55 |
| expr_111 | ExprNode | None (ram, 0x739cc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_112 | StmtNode | call | 0x739a90 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x739a90 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x739a90 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9c, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x739a94 | 59 |
| expr_119 | ExprNode | None (ram, 0x739cc4, 1), (unique, 0x100001b5, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x739a94 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b5, 1) (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | call | 0x739a98 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x739a98 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x739a98 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa3, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x739a9c | 64 |
| expr_129 | ExprNode | None (ram, 0x739cc4, 1), (unique, 0x100001b6, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x739a9c | 65 |
| expr_131 | ExprNode | (unique, 0x100001b6, 1) (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | load | 0x739aa0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x739aa0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x739aa0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x739aa0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x739aa0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024a, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x739aac | 71 |
| expr_143 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x739aac | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x739ab8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x739ab8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x739ab8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x739ab8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x739abc | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x739ac0 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x739ac4 | 79 |
| expr_159 | ExprNode | (register, 0x40d0, 8) (const, 0x45, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x739ac8 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x739ac8 | 81 |
| expr_163 | ExprNode | (unique, 0x100007fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x739ac8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000805, 8) (unique, 0x10000815, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x739ac8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000815, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x739acc | 84 |
| expr_169 | ExprNode | (unique, 0x1000081d, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x739acc | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (register, 0x40d0, 8), (register,... | — | — |
| stmt_172 | StmtNode | assignment | 0x739acc | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x739acc | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x739acc | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007f5, 8), (unique, 0x100007fd, 8), (uniqu... | — | — |
| stmt_178 | StmtNode | assignment | 0x739acc | 89 |
| expr_179 | ExprNode | (unique, 0x100002b2, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x739acc | 90 |
| expr_181 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x739acc | 91 |
| expr_183 | ExprNode | (unique, 0x100002d2, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x739acc | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c2, 8), (unique, 0x100002d2, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x739acc | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000081d, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x739ad0 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x739ad0 | 95 |
| expr_191 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x739ad4 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x739ad4 | 97 |
| expr_195 | ExprNode | (unique, 0x100002e2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x739ad4 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e2, 8), (const, 0xea, 8) | — | — |
| stmt_198 | StmtNode | call | 0x739adc | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x328200, 8), (unique, 0x100001e2, 8), (register,... | — | — |
| stmt_200 | StmtNode | assignment | 0x739adc | 100 |
| expr_201 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x739adc | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x739adc | 102 |
| expr_205 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x739adc | 103 |
| expr_207 | ExprNode | (unique, 0x100001e2, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x739ae4 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x739ae4 | 105 |
| expr_211 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | load | 0x739ae8 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x739ae8 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x739aec | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x739af0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x739af0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x739af0 | 111 |
| expr_223 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xef, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x739af4 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x739af4 | 113 |
| expr_227 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | load | 0x739af8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x739af8 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x739afc | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x739b00 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x739b00 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x739b00 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfc, 4) | — | — |
| stmt_240 | StmtNode | load | 0x739b04 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x739b04 | 121 |
| expr_243 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x739b08 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x739b08 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x739b0c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x739b0c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x103, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x739b0c | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x103, 4) | — | — |
| stmt_254 | StmtNode | load | 0x739b10 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000715, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x739b10 | 128 |
| expr_257 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x739b10 | 129 |
| expr_259 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x739b10 | 130 |
| expr_261 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x100005ba, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x739b10 | 131 |
| expr_263 | ExprNode | (unique, 0x10000715, 8) (unique, 0x100006e5, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x739b1c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x739b1c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | call | 0x739b20 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x739b20 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x739b20 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x739b24 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x739b28 | 138 |
| expr_277 | ExprNode | None (ram, 0x739cb4, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | load | 0x739b2c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x739b2c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_282 | StmtNode | call | 0x739b34 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_284 | StmtNode | assignment | 0x739b34 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x739b34 | 143 |
| expr_287 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x739b38 | 144 |
| expr_289 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x739b38 | 145 |
| expr_291 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_292 | StmtNode | load | 0x739b3c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x739b3c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_296 | StmtNode | call | 0x739b44 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_298 | StmtNode | assignment | 0x739b44 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x123, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x739b44 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x123, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x739b48 | 151 |
| expr_303 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x739b48 | 152 |
| expr_305 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_306 | StmtNode | load | 0x739b4c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x739b4c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x739b54 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_312 | StmtNode | call | 0x739b58 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x739b58 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x739b58 | 158 |
| expr_317 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x131, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x739b5c | 159 |
| expr_319 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x739b5c | 160 |
| expr_321 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_322 | StmtNode | load | 0x739b60 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x739b60 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x739b68 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_328 | StmtNode | call | 0x739b6c | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x739b6c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x739b6c | 166 |
| expr_333 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x13f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x739b70 | 167 |
| expr_335 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x739b70 | 168 |
| expr_337 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_338 | StmtNode | load | 0x739b74 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x739b74 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_342 | StmtNode | call | 0x739b7c | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_344 | StmtNode | assignment | 0x739b7c | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x146, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x739b7c | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x146, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x739b80 | 174 |
| expr_349 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x739b80 | 175 |
| expr_351 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_352 | StmtNode | load | 0x739b84 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x739b84 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_356 | StmtNode | call | 0x739b8c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_358 | StmtNode | assignment | 0x739b8c | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x739b8c | 180 |
| expr_361 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x14d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x739b90 | 181 |
| expr_363 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x739b90 | 182 |
| expr_365 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_366 | StmtNode | load | 0x739b94 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x739b94 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x739b98 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x739b9c | 186 |
| expr_373 | ExprNode | None (ram, 0x739cb4, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x739ba0 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x739ba4 | 188 |
| expr_377 | ExprNode | None (ram, 0x739cb4, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x739ba8 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x739ba8 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x720, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x739bac | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x739bb0 | 192 |
| expr_385 | ExprNode | None (ram, 0x739cb4, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x739bb4 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x739bb8 | 194 |
| expr_389 | ExprNode | None (ram, 0x739cb4, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | call | 0x739bc0 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x739bc0 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x184, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x739bc0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x184, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x739bc4 | 198 |
| expr_397 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x100001c6, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x739bc4 | 199 |
| expr_399 | ExprNode | (unique, 0x100001c6, 1) (register, 0x4000, 1) | — | — |
| stmt_400 | StmtNode | call | 0x739bcc | 200 |
| expr_401 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x739bcc | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x739bcc | 202 |
| expr_405 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x18c, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x739bd0 | 203 |
| expr_407 | ExprNode | None (ram, 0x739cb4, 1), (unique, 0x100001c7, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x739bd0 | 204 |
| expr_409 | ExprNode | (unique, 0x100001c7, 1) (register, 0x4000, 1) | — | — |
| stmt_410 | StmtNode | load | 0x739bd4 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x739bd4 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x739bd8 | 207 |
| expr_415 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x739bdc | 208 |
| expr_417 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x739be0 | 209 |
| expr_419 | ExprNode | None (ram, 0x739cb4, 1), (register, 0x105, 1) | — | — |
| stmt_420 | StmtNode | load | 0x739be4 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x739be4 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x720, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x739be8 | 212 |
| expr_425 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x739bec | 213 |
| expr_427 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x739bf0 | 214 |
| expr_429 | ExprNode | None (ram, 0x739cb4, 1), (register, 0x105, 1) | — | — |
| stmt_430 | StmtNode | call | 0x739bfc | 215 |
| expr_431 | ExprNode | (register, 0x4000, 1) (ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_432 | StmtNode | assignment | 0x739bfc | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x739bfc | 217 |
| expr_435 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1b7, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x739c00 | 218 |
| expr_437 | ExprNode | None (ram, 0x739cb4, 1), (register, 0x4000, 1) | — | — |
| stmt_438 | StmtNode | load | 0x739c04 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x739c04 | 220 |
| expr_441 | ExprNode | (unique, 0x1000038a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x739c04 | 221 |
| expr_443 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x739c04 | 222 |
| expr_445 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x739c04 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003aa, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x739c08 | 224 |
| expr_449 | ExprNode | (unique, 0x100003c2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x739c08 | 225 |
| expr_451 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x739c08 | 226 |
| expr_453 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003d2, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x739a18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x739a18 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x739a18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f2, 8), (const, 0xea, 8) | inferred |
| 3 | 0x739a20 | (register, 0x4000, 1) = (ram, 0x328200, 8)((unique, 0x100001da, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x328200, 8), (unique, 0x100001da, 8), (register, 0x4008, 4) | inferred |
| 4 | 0x739a20 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x739a20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 6 | 0x739a20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x31, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x31, 4) | inferred |
| 7 | 0x739a20 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 8 | 0x739a28 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 9 | 0x739a28 | if ((unique, 0x31500, 1)) goto (ram, 0x739cc4, 1) |  | (ram, 0x739cc4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x739a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x739a2c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x739a2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x18, 8) | inferred |
| 13 | 0x739a34 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 14 | 0x739a34 | if ((unique, 0x2800, 1)) goto (ram, 0x739cc4, 1) |  | (ram, 0x739cc4, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x739a44 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 16 | 0x739a54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005aa, 8) | exact |
| 17 | 0x739a54 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 18 | 0x739a54 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ea, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ea, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 19 | 0x739a54 | (unique, 0x100005aa, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x739a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x739a58 | (unique, 0x10000625, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x739a58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000625, 8), (const, 0x708, 8) | inferred |
| 23 | 0x739a5c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x739a5c | if ((unique, 0x31600, 1)) goto (ram, 0x739a90, 1) |  | (ram, 0x739a90, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x739a60 | (unique, 0x1000063d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x739a60 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x1000063d, 8), (const, 0x584, 8) | inferred |
| 27 | 0x739a64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000080d, 8) | exact |
| 28 | 0x739a64 | (unique, 0x1000080d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000080d, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x739a68 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 30 | 0x739a68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 31 | 0x739a68 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x739a68 | if ((unique, 0x30c00, 1)) goto (ram, 0x739a90, 1) |  | (ram, 0x739a90, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x739a68 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 34 | 0x739a6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000070d, 8) | exact |
| 35 | 0x739a6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x739a6c | (unique, 0x10000655, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x739a6c | (unique, 0x10000665, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000665, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x739a6c | (unique, 0x1000066d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x739a6c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000655, 8), (const, 0x68, 8) | inferred |
| 40 | 0x739a6c | (unique, 0x10000685, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x68, 8)) | (unique, 0x10000685, 8) | (unique, 0x1000066d, 8), (const, 0x68, 8) | inferred |
| 41 | 0x739a6c | (unique, 0x10000695, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 42 | 0x739a6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000695, 8), (const, 0x4, 8) | inferred |
| 43 | 0x739a6c | (unique, 0x1000070d, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x10000665, 8), (const, 0x0, 8) | inferred |
| 44 | 0x739a70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x739a70 | (unique, 0x100006ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x739a70 | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x68, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100006ad, 8), (const, 0x68, 8) | inferred |
| 47 | 0x739a70 | (unique, 0x100006cd, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x0, 8)) | (unique, 0x100006cd, 8) | (unique, 0x100006bd, 8), (const, 0x0, 8) | inferred |
| 48 | 0x739a70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cd, 8), (const, 0x8, 8) | inferred |
| 49 | 0x739a7c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x739a80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x739a80 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x739a84 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x739a84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x739a8c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 55 | 0x739a8c | if ((unique, 0x2800, 1)) goto (ram, 0x739cc4, 1) |  | (ram, 0x739cc4, 1), (unique, 0x2800, 1) | inferred |
| 56 | 0x739a90 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 57 | 0x739a90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 58 | 0x739a90 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9c, 4) | inferred |
| 59 | 0x739a94 | if ((unique, 0x100001b5, 1)) goto (ram, 0x739cc4, 1) |  | (ram, 0x739cc4, 1), (unique, 0x100001b5, 1) | inferred |
| 60 | 0x739a94 | (unique, 0x100001b5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001b5, 1) | (register, 0x4000, 1) | inferred |
| 61 | 0x739a98 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 62 | 0x739a98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 63 | 0x739a98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa3, 4) | inferred |
| 64 | 0x739a9c | if ((unique, 0x100001b6, 1)) goto (ram, 0x739cc4, 1) |  | (ram, 0x739cc4, 1), (unique, 0x100001b6, 1) | inferred |
| 65 | 0x739a9c | (unique, 0x100001b6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001b6, 1) | (register, 0x4000, 1) | inferred |
| 66 | 0x739aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x739aa0 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x739aa0 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 69 | 0x739aa0 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 70 | 0x739aa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024a, 8), (const, 0x18, 8) | inferred |
| 71 | 0x739aac | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x739aac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 73 | 0x739ab8 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x739ab8 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x739ab8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 76 | 0x739ab8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 77 | 0x739abc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x739ac0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x739ac4 | (register, 0x40d0, 8) = copy((const, 0x45, 8)) | (register, 0x40d0, 8) | (const, 0x45, 8) | inferred |
| 80 | 0x739ac8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x739ac8 | (unique, 0x100007fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007fd, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x739ac8 | (unique, 0x10000805, 8) = copy((unique, 0x10000815, 8)) | (unique, 0x10000805, 8) | (unique, 0x10000815, 8) | inferred |
| 83 | 0x739ac8 | (unique, 0x10000815, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000815, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x739acc | (unique, 0x1000081d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000081d, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x739acc | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 86 | 0x739acc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 87 | 0x739acc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 88 | 0x739acc | (unique, 0x3b500, 8) = phi((unique, 0x100007f5, 8), (unique, 0x100007fd, 8), (unique, 0x10000805, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f5, 8), (unique, 0x100007fd, 8), (unique, 0x100008... | inferred |
| 89 | 0x739acc | (unique, 0x100002b2, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x100002b2, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 90 | 0x739acc | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 91 | 0x739acc | (unique, 0x100002d2, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100002d2, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 92 | 0x739acc | (unique, 0xe300, 8) = ptradd((unique, 0x100002c2, 8), (unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c2, 8), (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 93 | 0x739acc | (register, 0x40a8, 8) = cast((unique, 0x1000081d, 8)) | (register, 0x40a8, 8) | (unique, 0x1000081d, 8) | inferred |
| 94 | 0x739ad0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x739ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x739ad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x739ad4 | (unique, 0x100002e2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x739ad4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e2, 8), (const, 0xea, 8) | inferred |
| 99 | 0x739adc | (register, 0x4000, 1) = (ram, 0x328200, 8)((unique, 0x100001e2, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x328200, 8), (unique, 0x100001e2, 8), (register, 0x4008, 4) | inferred |
| 100 | 0x739adc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x739adc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 102 | 0x739adc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe0, 4) | inferred |
| 103 | 0x739adc | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 104 | 0x739ae4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 105 | 0x739ae4 | if ((unique, 0x31500, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x739ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x739ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 108 | 0x739aec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 109 | 0x739af0 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x739af0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 111 | 0x739af0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xef, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xef, 4) | inferred |
| 112 | 0x739af4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x739af4 | if ((unique, 0x31600, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x739af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x739af8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 116 | 0x739afc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 117 | 0x739b00 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x739b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 119 | 0x739b00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfc, 4) | inferred |
| 120 | 0x739b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 121 | 0x739b04 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x739b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x739b08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 124 | 0x739b0c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 125 | 0x739b0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x103, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x103, 4) | inferred |
| 126 | 0x739b0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x103, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x103, 4) | inferred |
| 127 | 0x739b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000715, 8) | exact |
| 128 | 0x739b10 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x739b10 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 130 | 0x739b10 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100005ba, 8), (const, 0x0, 8) | inferred |
| 131 | 0x739b10 | (unique, 0x10000715, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 132 | 0x739b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x739b1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 134 | 0x739b20 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x739b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 136 | 0x739b20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10c, 4) | inferred |
| 137 | 0x739b24 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 138 | 0x739b28 | if ((register, 0x108, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x108, 1) | inferred |
| 139 | 0x739b2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x739b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 141 | 0x739b34 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b4, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4) | inferred |
| 142 | 0x739b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 143 | 0x739b34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11c, 4) | inferred |
| 144 | 0x739b38 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x739b38 | if ((unique, 0x31400, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31400, 1) | inferred |
| 146 | 0x739b3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x739b3c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 148 | 0x739b44 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b4, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4) | inferred |
| 149 | 0x739b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 150 | 0x739b44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x123, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x123, 4) | inferred |
| 151 | 0x739b48 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x739b48 | if ((unique, 0x31400, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31400, 1) | inferred |
| 153 | 0x739b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x739b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 155 | 0x739b54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 156 | 0x739b58 | (register, 0x4000, 8) = (ram, 0x320af0, 8)((unique, 0x23700, 8), (const, 0x13, 4)) | (register, 0x4000, 8) | (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4) | inferred |
| 157 | 0x739b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 158 | 0x739b58 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x131, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x131, 4) | inferred |
| 159 | 0x739b5c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x739b5c | if ((unique, 0x31400, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31400, 1) | inferred |
| 161 | 0x739b60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x739b60 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 163 | 0x739b68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 164 | 0x739b6c | (register, 0x4000, 8) = (ram, 0x320af0, 8)((unique, 0x23700, 8), (const, 0x13, 4)) | (register, 0x4000, 8) | (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4) | inferred |
| 165 | 0x739b6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 166 | 0x739b6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13f, 4) | inferred |
| 167 | 0x739b70 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x739b70 | if ((unique, 0x31400, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31400, 1) | inferred |
| 169 | 0x739b74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x739b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 171 | 0x739b7c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bf, 4) | inferred |
| 172 | 0x739b7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 173 | 0x739b7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x146, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x146, 4) | inferred |
| 174 | 0x739b80 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x739b80 | if ((unique, 0x31400, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x739b84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x739b84 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 178 | 0x739b8c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4bf, 4) | inferred |
| 179 | 0x739b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 180 | 0x739b8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14d, 4) | inferred |
| 181 | 0x739b90 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x739b90 | if ((unique, 0x31400, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x31400, 1) | inferred |
| 183 | 0x739b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x739b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 185 | 0x739b98 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 186 | 0x739b9c | if ((register, 0x108, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x108, 1) | inferred |
| 187 | 0x739ba0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 188 | 0x739ba4 | if ((register, 0x108, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x108, 1) | inferred |
| 189 | 0x739ba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x739ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x720, 8) | inferred |
| 191 | 0x739bac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 192 | 0x739bb0 | if ((register, 0x108, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x108, 1) | inferred |
| 193 | 0x739bb4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 194 | 0x739bb8 | if ((register, 0x108, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x108, 1) | inferred |
| 195 | 0x739bc0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 196 | 0x739bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 197 | 0x739bc0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x184, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x184, 4) | inferred |
| 198 | 0x739bc4 | if ((unique, 0x100001c6, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x100001c6, 1) | inferred |
| 199 | 0x739bc4 | (unique, 0x100001c6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001c6, 1) | (register, 0x4000, 1) | inferred |
| 200 | 0x739bcc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a8, 8) | inferred |
| 201 | 0x739bcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 202 | 0x739bcc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18c, 4) | inferred |
| 203 | 0x739bd0 | if ((unique, 0x100001c7, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x100001c7, 1) | inferred |
| 204 | 0x739bd0 | (unique, 0x100001c7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001c7, 1) | (register, 0x4000, 1) | inferred |
| 205 | 0x739bd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x739bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 207 | 0x739bd8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 208 | 0x739bdc | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 209 | 0x739be0 | if ((register, 0x105, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x105, 1) | inferred |
| 210 | 0x739be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x739be4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x720, 8) | inferred |
| 212 | 0x739be8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 213 | 0x739bec | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 214 | 0x739bf0 | if ((register, 0x105, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x105, 1) | inferred |
| 215 | 0x739bfc | (register, 0x4000, 1) = (ram, 0x32bab0, 8)((register, 0x4008, 8), (register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0x40a8, 8) | inferred |
| 216 | 0x739bfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 217 | 0x739bfc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b7, 4) | inferred |
| 218 | 0x739c00 | if ((register, 0x4000, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x4000, 1) | inferred |
| 219 | 0x739c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x739c04 | (unique, 0x1000038a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 221 | 0x739c04 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 222 | 0x739c04 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 223 | 0x739c04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003aa, 8), (const, 0x18, 8) | inferred |
| 224 | 0x739c08 | (unique, 0x100003c2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 225 | 0x739c08 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 226 | 0x739c08 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 227 | 0x739c08 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 228 | 0x739c0c | (unique, 0x10000765, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 229 | 0x739c0c | (unique, 0x1000076d, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x10000765, 8), (const, 0x0, 8) | inferred |
| 230 | 0x739c0c | (unique, 0x10000775, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x4, 8)) | (unique, 0x10000775, 8) | (unique, 0x1000076d, 8), (const, 0x4, 8) | inferred |
| 231 | 0x739c0c | (unique, 0x1000077d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 232 | 0x739c0c | (unique, 0x10000785, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 233 | 0x739c0c | (unique, 0x1000078d, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x8, 8)) | (unique, 0x1000078d, 8) | (unique, 0x10000785, 8), (const, 0x8, 8) | inferred |
| 234 | 0x739c0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000775, 8) | exact |
| 235 | 0x739c0c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000078d, 8) | exact |
| 236 | 0x739c10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ca, 8) | exact |
| 237 | 0x739c10 | (unique, 0x10000825, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x739c10 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 239 | 0x739c10 | (unique, 0x10000422, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x0, 4)) | (unique, 0x10000422, 8) | (unique, 0x10000825, 8), (const, 0x0, 4) | inferred |
| 240 | 0x739c14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 241 | 0x739c18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 242 | 0x739c1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 243 | 0x739c1c | (unique, 0x3b500, 8) = phi((unique, 0x100007e5, 8), (unique, 0x100007ed, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007e5, 8), (unique, 0x100007ed, 8) | inferred |
| 244 | 0x739c1c | (unique, 0x100007e5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e5, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x739c1c | (unique, 0x100007ed, 8) = copy((unique, 0x1000082d, 8)) | (unique, 0x100007ed, 8) | (unique, 0x1000082d, 8) | inferred |
| 246 | 0x739c1c | (unique, 0x1000082d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000082d, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x739c20 | (unique, 0x10000795, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x739c20 | (unique, 0x1000079d, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x0, 8)) | (unique, 0x1000079d, 8) | (unique, 0x10000795, 8), (const, 0x0, 8) | inferred |
| 249 | 0x739c20 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x4, 8)) | (unique, 0x100007a5, 8) | (unique, 0x1000079d, 8), (const, 0x4, 8) | inferred |
| 250 | 0x739c20 | (unique, 0x100007ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 251 | 0x739c20 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x100007ad, 8), (const, 0x0, 8) | inferred |
| 252 | 0x739c20 | (unique, 0x100007bd, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x8, 8)) | (unique, 0x100007bd, 8) | (unique, 0x100007b5, 8), (const, 0x8, 8) | inferred |
| 253 | 0x739c20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007a5, 8) | exact |
| 254 | 0x739c20 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100007bd, 8) | exact |
| 255 | 0x739c24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005da, 8) | exact |
| 256 | 0x739c24 | (unique, 0x10000835, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 257 | 0x739c24 | (unique, 0x100005da, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 258 | 0x739c24 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x0, 4)) | (unique, 0x1000045a, 8) | (unique, 0x10000835, 8), (const, 0x0, 4) | inferred |
| 259 | 0x739c28 | (register, 0x5020, 4) = float_sub((unique, 0x1000083d, 4), (unique, 0x10000841, 4)) | (register, 0x5020, 4) | (unique, 0x1000083d, 4), (unique, 0x10000841, 4) | inferred |
| 260 | 0x739c28 | (register, 0x5024, 4) = float_sub((unique, 0x10000845, 4), (unique, 0x10000849, 4)) | (register, 0x5024, 4) | (unique, 0x10000845, 4), (unique, 0x10000849, 4) | inferred |
| 261 | 0x739c28 | (unique, 0x1000083d, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000083d, 4) | (register, 0x5060, 4) | inferred |
| 262 | 0x739c28 | (unique, 0x10000841, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000841, 4) | (register, 0x5020, 4) | inferred |
| 263 | 0x739c28 | (unique, 0x10000845, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000845, 4) | (register, 0x5064, 4) | inferred |
| 264 | 0x739c28 | (unique, 0x10000849, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000849, 4) | (register, 0x5024, 4) | inferred |
| 265 | 0x739c2c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 266 | 0x739c30 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x739c30 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 268 | 0x739c34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x739c34 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x739c3c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 271 | 0x739c40 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 272 | 0x739c44 | if ((register, 0x100, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x100, 1) | inferred |
| 273 | 0x739c48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x739c48 | (unique, 0x10000462, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 275 | 0x739c48 | (unique, 0x10000472, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 276 | 0x739c48 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 277 | 0x739c48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000482, 8), (const, 0x18, 8) | inferred |
| 278 | 0x739c4c | (unique, 0x100007c5, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100007c5, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 279 | 0x739c4c | (unique, 0x100007cd, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100007cd, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 280 | 0x739c4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007c5, 8) | exact |
| 281 | 0x739c4c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100007cd, 8) | exact |
| 282 | 0x739c50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x739c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 284 | 0x739c54 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000084d, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x1000084d, 4) | inferred |
| 285 | 0x739c54 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000851, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000851, 4) | inferred |
| 286 | 0x739c54 | (unique, 0x1000084d, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000084d, 4) | (register, 0x5040, 4) | inferred |
| 287 | 0x739c54 | (unique, 0x10000851, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000851, 4) | (register, 0x5044, 4) | inferred |
| 288 | 0x739c58 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x739c58 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 290 | 0x739c60 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 291 | 0x739c68 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x739c68 | if ((unique, 0x2b00, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (unique, 0x2b00, 1) | inferred |
| 293 | 0x739c6c | (unique, 0x100007d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100007d5, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 294 | 0x739c6c | (unique, 0x100007dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100007dd, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 295 | 0x739c6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007d5, 8) | exact |
| 296 | 0x739c6c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100007dd, 8) | exact |
| 297 | 0x739c70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x739c70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 299 | 0x739c74 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000855, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000855, 4) | inferred |
| 300 | 0x739c74 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000859, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000859, 4) | inferred |
| 301 | 0x739c74 | (unique, 0x10000855, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000855, 4) | (register, 0x5040, 4) | inferred |
| 302 | 0x739c74 | (unique, 0x10000859, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000859, 4) | (register, 0x5044, 4) | inferred |
| 303 | 0x739c78 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x739c78 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x739c80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 306 | 0x739c84 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 307 | 0x739c88 | if ((register, 0x100, 1)) goto (ram, 0x739cb4, 1) |  | (ram, 0x739cb4, 1), (register, 0x100, 1) | inferred |
| 308 | 0x739cac | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x1000085d, 8), (unique, 0x10000865, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x1000085d, 8), (unique, 0x10000865, 8... | inferred |
| 309 | 0x739cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x283, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x283, 4) | inferred |
| 310 | 0x739cac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x283, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x283, 4) | inferred |
| 311 | 0x739cac | (unique, 0x1000085d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000085d, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 312 | 0x739cac | (unique, 0x10000865, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000865, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 313 | 0x739cb0 | if ((register, 0x4000, 1)) goto (ram, 0x739ce8, 1) |  | (ram, 0x739ce8, 1), (register, 0x4000, 1) | inferred |
| 314 | 0x739cb4 | (register, 0x4040, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffbb, 8) | (register, 0x4040, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffbb, 8) | exact |
| 315 | 0x739cb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 316 | 0x739cb4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 317 | 0x739cb8 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 318 | 0x739cc0 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 319 | 0x739cc0 | if ((unique, 0x2400, 1)) goto (ram, 0x739acc, 1) |  | (ram, 0x739acc, 1), (unique, 0x2400, 1) | inferred |
| 320 | 0x739cc0 | (unique, 0x100007f5, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100007f5, 8) | (unique, 0x3b500, 8) | inferred |
| 321 | 0x739cc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 322 | 0x739cc4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 323 | 0x739cc8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 324 | 0x739cc8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 325 | 0x739ce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 326 | 0x739ce4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 327 | 0x739ce4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 328 | 0x739ce4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 329 | 0x739ce4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 330 | 0x739ce4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 331 | 0x739ce4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 332 | 0x739ce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 333 | 0x739cec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 334 | 0x739cfc | (ram, 0x3229d0, 8)((unique, 0x23700, 8), (const, 0x1, 1), (register, 0x40a8, 8)) |  | (ram, 0x3229d0, 8), (unique, 0x23700, 8), (const, 0x1, 1), (registe... | inferred |
| 335 | 0x739cfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d9, 4) | inferred |
| 336 | 0x739cfc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d9, 4) | inferred |
| 337 | 0x739d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x739d00 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 339 | 0x739d04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 340 | 0x739d0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 341 | 0x739d10 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000086d, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000086d, 8), ... | inferred |
| 342 | 0x739d10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ed, 4) | inferred |
| 343 | 0x739d10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2ed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2ed, 4) | inferred |
| 344 | 0x739d10 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000086d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 345 | 0x739d14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 346 | 0x739d20 | (ram, 0x3229d0, 8)((unique, 0x23700, 8), (const, 0x0, 1), (register, 0x4008, 8)) |  | (ram, 0x3229d0, 8), (unique, 0x23700, 8), (const, 0x0, 1), (registe... | inferred |
| 347 | 0x739d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f9, 4) | inferred |
| 348 | 0x739d20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2f9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2f9, 4) | inferred |
| 349 | 0x739d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x739d24 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 351 | 0x739d28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 352 | 0x739d30 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 353 | 0x739d34 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000875, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000875, 8), ... | inferred |
| 354 | 0x739d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30d, 4) | inferred |
| 355 | 0x739d34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x30d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x30d, 4) | inferred |
| 356 | 0x739d34 | (unique, 0x10000875, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000875, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 357 | 0x739d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x739d38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 359 | 0x739d3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 360 | 0x739d40 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 361 | 0x739d40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x318, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x318, 4) | inferred |
| 362 | 0x739d40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x318, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x318, 4) | inferred |
| 363 | 0x739d48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x739d48 | if ((unique, 0x31600, 1)) goto (ram, 0x739dc4, 1) |  | (ram, 0x739dc4, 1), (unique, 0x31600, 1) | inferred |
| 365 | 0x739d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050a, 8) | exact |
| 366 | 0x739d4c | (unique, 0x1000050a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x739d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x739d54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 369 | 0x739d58 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x739d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x323, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x323, 4) | inferred |
| 371 | 0x739d58 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x323, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x323, 4) | inferred |
| 372 | 0x739d5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000071d, 8) | exact |
| 373 | 0x739d5c | (unique, 0x10000512, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x739d5c | (unique, 0x100005ea, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 375 | 0x739d5c | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 376 | 0x739d5c | (unique, 0x1000071d, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 377 | 0x739d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x739d68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 379 | 0x739d6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 380 | 0x739d6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32c, 4) | inferred |
| 381 | 0x739d6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x32c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x32c, 4) | inferred |
| 382 | 0x739d70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 383 | 0x739d74 | if ((register, 0x108, 1)) goto (ram, 0x739dc4, 1) |  | (ram, 0x739dc4, 1), (register, 0x108, 1) | inferred |
| 384 | 0x739d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 385 | 0x739d78 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x739d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x739d80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 388 | 0x739d84 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 389 | 0x739d84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33f, 4) | inferred |
| 390 | 0x739d84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x33f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x33f, 4) | inferred |
| 391 | 0x739d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000725, 8) | exact |
| 392 | 0x739d88 | (unique, 0x10000522, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x739d88 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 394 | 0x739d88 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 395 | 0x739d88 | (unique, 0x10000725, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x100006f5, 8), (const, 0x0, 8) | inferred |
| 396 | 0x739d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x739d94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 398 | 0x739d98 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 399 | 0x739d98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x348, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x348, 4) | inferred |
| 400 | 0x739d98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x348, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x348, 4) | inferred |
| 401 | 0x739d9c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 402 | 0x739da0 | if ((register, 0x108, 1)) goto (ram, 0x739dc4, 1) |  | (ram, 0x739dc4, 1), (register, 0x108, 1) | inferred |
| 403 | 0x739da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x739da4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 405 | 0x739da8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 406 | 0x739dac | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 407 | 0x739dac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35e, 4) | inferred |
| 408 | 0x739dac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35e, 4) | inferred |
| 409 | 0x739dbc | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x186a0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x186a0, 4) | exact |
| 410 | 0x739dc0 | *((unique, 0x1000087d, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087d, 8), (unique, 0x23d00, 4) | exact |
| 411 | 0x739dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36d, 4) | inferred |
| 412 | 0x739dc0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x36d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x36d, 4) | inferred |
| 413 | 0x739dc0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 414 | 0x739dc0 | (unique, 0x10000542, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x739dc0 | (unique, 0x1000087d, 8) = cast((unique, 0x10000542, 8)) | (unique, 0x1000087d, 8) | (unique, 0x10000542, 8) | inferred |
| 416 | 0x739dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x739dc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 418 | 0x739dc4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 419 | 0x739dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 420 | 0x739dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 421 | 0x739dcc | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 422 | 0x739dcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x378, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x378, 4) | inferred |
| 423 | 0x739dcc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x378, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x378, 4) | inferred |
| 424 | 0x739dd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x739dd4 | if ((unique, 0x31600, 1)) goto (ram, 0x739e50, 1) |  | (ram, 0x739e50, 1), (unique, 0x31600, 1) | inferred |
| 426 | 0x739dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000055a, 8) | exact |
| 427 | 0x739dd8 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x739de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x739de0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 430 | 0x739de4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 431 | 0x739de4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x383, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x383, 4) | inferred |
| 432 | 0x739de4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x383, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x383, 4) | inferred |
| 433 | 0x739de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000072d, 8) | exact |
| 434 | 0x739de8 | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x739de8 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 436 | 0x739de8 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x1000060a, 8), (const, 0x0, 8) | inferred |
| 437 | 0x739de8 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 438 | 0x739df4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x739df4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 440 | 0x739df8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 441 | 0x739df8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38c, 4) | inferred |
| 442 | 0x739df8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38c, 4) | inferred |
| 443 | 0x739dfc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 444 | 0x739e00 | if ((register, 0x108, 1)) goto (ram, 0x739e50, 1) |  | (ram, 0x739e50, 1), (register, 0x108, 1) | inferred |
| 445 | 0x739e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 446 | 0x739e04 | (unique, 0x1000056a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x739e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x739e0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 449 | 0x739e10 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 450 | 0x739e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39f, 4) | inferred |
| 451 | 0x739e10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x39f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x39f, 4) | inferred |
| 452 | 0x739e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000735, 8) | exact |
| 453 | 0x739e14 | (unique, 0x10000572, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x739e14 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 455 | 0x739e14 | (unique, 0x10000705, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x1000061a, 8), (const, 0x0, 8) | inferred |
| 456 | 0x739e14 | (unique, 0x10000735, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 457 | 0x739e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x739e20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 459 | 0x739e24 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 460 | 0x739e24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a8, 4) | inferred |
| 461 | 0x739e24 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3a8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3a8, 4) | inferred |
| 462 | 0x739e28 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 463 | 0x739e2c | if ((register, 0x108, 1)) goto (ram, 0x739e50, 1) |  | (ram, 0x739e50, 1), (register, 0x108, 1) | inferred |
| 464 | 0x739e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x739e30 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 466 | 0x739e34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 467 | 0x739e38 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 468 | 0x739e38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3be, 4) | inferred |
| 469 | 0x739e38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3be, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3be, 4) | inferred |
| 470 | 0x739e48 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x186a0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x186a0, 4) | exact |
| 471 | 0x739e4c | *((unique, 0x10000885, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000885, 8), (unique, 0x23d00, 4) | exact |
| 472 | 0x739e4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cd, 4) | inferred |
| 473 | 0x739e4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3cd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3cd, 4) | inferred |
| 474 | 0x739e4c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 475 | 0x739e4c | (unique, 0x10000592, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x739e4c | (unique, 0x10000885, 8) = cast((unique, 0x10000592, 8)) | (unique, 0x10000885, 8) | (unique, 0x10000592, 8) | inferred |
| 477 | 0x739e50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 478 | 0x739e50 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 479 | 0x739e50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 480 | 0x739e54 | (ram, 0x326030, 8)((unique, 0x23700, 8)) |  | (ram, 0x326030, 8), (unique, 0x23700, 8) | inferred |
| 481 | 0x739e54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d6, 4) | inferred |
| 482 | 0x739e54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3d6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3d6, 4) | inferred |
| 483 | 0x739e58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 484 | 0x739e5c | (ram, 0x326030, 8)((unique, 0x23700, 8)) |  | (ram, 0x326030, 8), (unique, 0x23700, 8) | inferred |
| 485 | 0x739e5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3df, 4) | inferred |
| 486 | 0x739e5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3df, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3df, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x7399ec\n0x739a28"]
    BB1["Block 1\n0x739a2c\n0x739a34"]
    BB2["Block 2\n0x739a38\n0x739a5c"]
    BB3["Block 3\n0x739a60\n0x739a68"]
    BB4["Block 4\n0x739a6c\n0x739a8c"]
    BB5["Block 5\n0x739a90\n0x739a94"]
    BB6["Block 6\n0x739a98\n0x739a9c"]
    BB7["Block 7\n0x739aa0\n0x739ac8"]
    BB8["Block 8\n0x739ac8\n0x739ac8"]
    BB9["Block 9\n0x739acc\n0x739ad0"]
    BB10["Block 10\n0x739ad4\n0x739ae4"]
    BB11["Block 11\n0x739ae8\n0x739af4"]
    BB12["Block 12\n0x739af8\n0x739b28"]
    BB13["Block 13\n0x739b2c\n0x739b38"]
    BB14["Block 14\n0x739b3c\n0x739b48"]
    BB15["Block 15\n0x739b4c\n0x739b5c"]
    BB16["Block 16\n0x739b60\n0x739b70"]
    BB17["Block 17\n0x739b74\n0x739b80"]
    BB18["Block 18\n0x739b84\n0x739b90"]
    BB19["Block 19\n0x739b94\n0x739b9c"]
    BB20["Block 20\n0x739ba0\n0x739ba4"]
    BB21["Block 21\n0x739ba8\n0x739bb0"]
    BB22["Block 22\n0x739bb4\n0x739bb8"]
    BB23["Block 23\n0x739bbc\n0x739bc4"]
    BB24["Block 24\n0x739bc8\n0x739bd0"]
    BB25["Block 25\n0x739bd4\n0x739be0"]
    BB26["Block 26\n0x739be4\n0x739bf0"]
    BB27["Block 27\n0x739bf4\n0x739c00"]
    BB28["Block 28\n0x739c04\n0x739c1c"]
    BB29["Block 29\n0x739c1c\n0x739c1c"]
    BB30["Block 30\n0x739c1c\n0x739c44"]
    BB31["Block 31\n0x739c48\n0x739c68"]
    BB32["Block 32\n0x739c6c\n0x739c88"]
    BB33["Block 33\n0x739c8c\n0x739cb0"]
    BB34["Block 34\n0x739ce8\n0x739d48"]
    BB35["Block 35\n0x739d4c\n0x739d74"]
    BB36["Block 36\n0x739d78\n0x739da0"]
    BB37["Block 37\n0x739da4\n0x739dc0"]
    BB38["Block 38\n0x739dc4\n0x739dd4"]
    BB39["Block 39\n0x739dd8\n0x739e00"]
    BB40["Block 40\n0x739e04\n0x739e2c"]
    BB41["Block 41\n0x739e30\n0x739e4c"]
    BB42["Block 42\n0x739cc8\n0x739e64"]
    BB43["Block 43\n0x739cb4\n0x739cc0"]
    BB44["Block 44\n0x739cc4\n0x739ce4"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB44
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB44
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB44
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB44
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB43
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB43
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB43
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB43
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB43
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB43
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB43
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB43
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB43
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB43
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB43
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB43
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB43
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB43
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB43
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB43
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB43
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB43
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7399ec | 0x739a28 | 0 | 2 |
| 1 | 0x739a2c | 0x739a34 | 1 | 2 |
| 2 | 0x739a38 | 0x739a5c | 1 | 2 |
| 3 | 0x739a60 | 0x739a68 | 1 | 2 |
| 4 | 0x739a6c | 0x739a8c | 1 | 2 |
| 5 | 0x739a90 | 0x739a94 | 3 | 2 |
| 6 | 0x739a98 | 0x739a9c | 1 | 2 |
| 7 | 0x739aa0 | 0x739ac8 | 1 | 2 |
| 8 | 0x739ac8 | 0x739ac8 | 1 | 1 |
| 9 | 0x739acc | 0x739ad0 | 3 | 2 |
| 10 | 0x739ad4 | 0x739ae4 | 1 | 2 |
| 11 | 0x739ae8 | 0x739af4 | 1 | 2 |
| 12 | 0x739af8 | 0x739b28 | 1 | 2 |
| 13 | 0x739b2c | 0x739b38 | 1 | 2 |
| 14 | 0x739b3c | 0x739b48 | 1 | 2 |
| 15 | 0x739b4c | 0x739b5c | 1 | 2 |
| 16 | 0x739b60 | 0x739b70 | 1 | 2 |
| 17 | 0x739b74 | 0x739b80 | 1 | 2 |
| 18 | 0x739b84 | 0x739b90 | 1 | 2 |
| 19 | 0x739b94 | 0x739b9c | 1 | 2 |
| 20 | 0x739ba0 | 0x739ba4 | 1 | 2 |
| 21 | 0x739ba8 | 0x739bb0 | 1 | 2 |
| 22 | 0x739bb4 | 0x739bb8 | 1 | 2 |
| 23 | 0x739bbc | 0x739bc4 | 1 | 2 |
| 24 | 0x739bc8 | 0x739bd0 | 1 | 2 |
| 25 | 0x739bd4 | 0x739be0 | 1 | 2 |
| 26 | 0x739be4 | 0x739bf0 | 1 | 2 |
| 27 | 0x739bf4 | 0x739c00 | 1 | 2 |
| 28 | 0x739c04 | 0x739c1c | 1 | 2 |
| 29 | 0x739c1c | 0x739c1c | 1 | 1 |
| 30 | 0x739c1c | 0x739c44 | 2 | 2 |
| 31 | 0x739c48 | 0x739c68 | 1 | 2 |
| 32 | 0x739c6c | 0x739c88 | 1 | 2 |
| 33 | 0x739c8c | 0x739cb0 | 1 | 2 |
| 34 | 0x739ce8 | 0x739d48 | 1 | 2 |
| 35 | 0x739d4c | 0x739d74 | 1 | 2 |
| 36 | 0x739d78 | 0x739da0 | 1 | 2 |
| 37 | 0x739da4 | 0x739dc0 | 1 | 1 |
| 38 | 0x739dc4 | 0x739dd4 | 4 | 2 |
| 39 | 0x739dd8 | 0x739e00 | 1 | 2 |
| 40 | 0x739e04 | 0x739e2c | 1 | 2 |
| 41 | 0x739e30 | 0x739e4c | 1 | 1 |
| 42 | 0x739cc8 | 0x739e64 | 4 | 0 |
| 43 | 0x739cb4 | 0x739cc0 | 23 | 2 |
| 44 | 0x739cc4 | 0x739ce4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x7399ec\n0x739a2b"]
    BB1["Block 1\n0x739a2c\n0x739a37"]
    BB2["Block 2\n0x739a38\n0x739a5f"]
    BB3["Block 3\n0x739a60\n0x739a6b"]
    BB4["Block 4\n0x739a6c\n0x739a8f"]
    BB5["Block 5\n0x739a90\n0x739a97"]
    BB6["Block 6\n0x739a98\n0x739a9f"]
    BB7["Block 7\n0x739aa0\n0x739acb"]
    BB8["Block 8\n0x739acc\n0x739ad3"]
    BB9["Block 9\n0x739ad4\n0x739ae7"]
    BB10["Block 10\n0x739ae8\n0x739af7"]
    BB11["Block 11\n0x739af8\n0x739b2b"]
    BB12["Block 12\n0x739b2c\n0x739b3b"]
    BB13["Block 13\n0x739b3c\n0x739b4b"]
    BB14["Block 14\n0x739b4c\n0x739b5f"]
    BB15["Block 15\n0x739b60\n0x739b73"]
    BB16["Block 16\n0x739b74\n0x739b83"]
    BB17["Block 17\n0x739b84\n0x739b93"]
    BB18["Block 18\n0x739b94\n0x739b9f"]
    BB19["Block 19\n0x739ba0\n0x739ba7"]
    BB20["Block 20\n0x739ba8\n0x739bb3"]
    BB21["Block 21\n0x739bb4\n0x739bbb"]
    BB22["Block 22\n0x739bbc\n0x739bc7"]
    BB23["Block 23\n0x739bc8\n0x739bd3"]
    BB24["Block 24\n0x739bd4\n0x739be3"]
    BB25["Block 25\n0x739be4\n0x739bf3"]
    BB26["Block 26\n0x739bf4\n0x739c03"]
    BB27["Block 27\n0x739c04\n0x739c47"]
    BB28["Block 28\n0x739c48\n0x739c6b"]
    BB29["Block 29\n0x739c6c\n0x739c8b"]
    BB30["Block 30\n0x739c8c\n0x739cb3"]
    BB31["Block 31\n0x739cb4\n0x739cc3"]
    BB32["Block 32\n0x739cc4\n0x739cc7"]
    BB33["Block 33\n0x739cc8\n0x739ce7"]
    BB34["Block 34\n0x739ce8\n0x739d4b"]
    BB35["Block 35\n0x739d4c\n0x739d77"]
    BB36["Block 36\n0x739d78\n0x739da3"]
    BB37["Block 37\n0x739da4\n0x739dc3"]
    BB38["Block 38\n0x739dc4\n0x739dd7"]
    BB39["Block 39\n0x739dd8\n0x739e03"]
    BB40["Block 40\n0x739e04\n0x739e2f"]
    BB41["Block 41\n0x739e30\n0x739e4f"]
    BB42["Block 42\n0x739e50\n0x739e67"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB31
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB31
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB31
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB8
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7399ec | 0x739a2b | 16 |
| 1 | 0x739a2c | 0x739a37 | 3 |
| 2 | 0x739a38 | 0x739a5f | 10 |
| 3 | 0x739a60 | 0x739a6b | 3 |
| 4 | 0x739a6c | 0x739a8f | 9 |
| 5 | 0x739a90 | 0x739a97 | 2 |
| 6 | 0x739a98 | 0x739a9f | 2 |
| 7 | 0x739aa0 | 0x739acb | 11 |
| 8 | 0x739acc | 0x739ad3 | 2 |
| 9 | 0x739ad4 | 0x739ae7 | 5 |
| 10 | 0x739ae8 | 0x739af7 | 4 |
| 11 | 0x739af8 | 0x739b2b | 13 |
| 12 | 0x739b2c | 0x739b3b | 4 |
| 13 | 0x739b3c | 0x739b4b | 4 |
| 14 | 0x739b4c | 0x739b5f | 5 |
| 15 | 0x739b60 | 0x739b73 | 5 |
| 16 | 0x739b74 | 0x739b83 | 4 |
| 17 | 0x739b84 | 0x739b93 | 4 |
| 18 | 0x739b94 | 0x739b9f | 3 |
| 19 | 0x739ba0 | 0x739ba7 | 2 |
| 20 | 0x739ba8 | 0x739bb3 | 3 |
| 21 | 0x739bb4 | 0x739bbb | 2 |
| 22 | 0x739bbc | 0x739bc7 | 3 |
| 23 | 0x739bc8 | 0x739bd3 | 3 |
| 24 | 0x739bd4 | 0x739be3 | 4 |
| 25 | 0x739be4 | 0x739bf3 | 4 |
| 26 | 0x739bf4 | 0x739c03 | 4 |
| 27 | 0x739c04 | 0x739c47 | 17 |
| 28 | 0x739c48 | 0x739c6b | 9 |
| 29 | 0x739c6c | 0x739c8b | 8 |
| 30 | 0x739c8c | 0x739cb3 | 10 |
| 31 | 0x739cb4 | 0x739cc3 | 4 |
| 32 | 0x739cc4 | 0x739cc7 | 1 |
| 33 | 0x739cc8 | 0x739ce7 | 8 |
| 34 | 0x739ce8 | 0x739d4b | 25 |
| 35 | 0x739d4c | 0x739d77 | 11 |
| 36 | 0x739d78 | 0x739da3 | 11 |
| 37 | 0x739da4 | 0x739dc3 | 8 |
| 38 | 0x739dc4 | 0x739dd7 | 5 |
| 39 | 0x739dd8 | 0x739e03 | 11 |
| 40 | 0x739e04 | 0x739e2f | 11 |
| 41 | 0x739e30 | 0x739e4f | 8 |
| 42 | 0x739e50 | 0x739e67 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 34 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderStandard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328200, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x328200, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x320af0, 8) |
| call_arg | callee: (ram, 0x320af0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32bab0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3229d0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3229d0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |

## Call Graph

```mermaid
flowchart LR
    LookForChatPartners["LookForChatPartners"]
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForChatPartners
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForChatPartners
    IsPavement_callee["IsPavement"]
    LookForChatPartners -->|"call"| IsPavement_callee
    IsVeryBusy_callee["IsVeryBusy"]
    LookForChatPartners -->|"call"| IsVeryBusy_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    LookForChatPartners -->|"call"| LaRiotsActiveHere_callee
    IsPavement_callee["IsPavement"]
    LookForChatPartners -->|"call"| IsPavement_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForChatPartners -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForChatPartners -->|"call"| GetActiveTask_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    FindTaskByType_callee["FindTaskByType"]
    LookForChatPartners -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    LookForChatPartners -->|"call"| FindTaskByType_callee
    GetEventOfType_callee["GetEventOfType"]
    LookForChatPartners -->|"call"| GetEventOfType_callee
    GetEventOfType_callee["GetEventOfType"]
    LookForChatPartners -->|"call"| GetEventOfType_callee
    FindTaskByType_callee["FindTaskByType"]
    LookForChatPartners -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    LookForChatPartners -->|"call"| FindTaskByType_callee
    IsPlayer_callee["IsPlayer"]
    LookForChatPartners -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    LookForChatPartners -->|"call"| IsPlayer_callee
    AreFriends_callee["AreFriends"]
    LookForChatPartners -->|"call"| AreFriends_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    LookForChatPartners -->|"call"| GetIsLineOfSightClear_callee
    CEventChatPartner_callee["CEventChatPartner"]
    LookForChatPartners -->|"call"| CEventChatPartner_callee
    Add_callee["Add"]
    LookForChatPartners -->|"call"| Add_callee
    CEventChatPartner_callee["CEventChatPartner"]
    LookForChatPartners -->|"call"| CEventChatPartner_callee
    Add_callee["Add"]
    LookForChatPartners -->|"call"| Add_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForChatPartners -->|"call"| GetActiveTask_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForChatPartners -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForChatPartners -->|"call"| GetActiveTask_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    None_callee[""]
    LookForChatPartners --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForChatPartners -->|"call"| GetActiveTask_callee
    _CEventChatPartner_callee["~CEventChatPartner"]
    LookForChatPartners -->|"call"| _CEventChatPartner_callee
    _CEventChatPartner_callee["~CEventChatPartner"]
    LookForChatPartners -->|"call"| _CEventChatPartner_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForStuff` | `CTaskComplexWanderStandard` | `0x73971c` |
| `ScanForStuff` | `CTaskComplexWanderProstitute` | `0x73ae08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPavement` | `SurfaceInfos_c` | `0x328200` | `0x739a20` | No | Yes | IsPavement |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x739a90` | No | Yes | IsVeryBusy |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x739a98` | No | Yes | LaRiotsActiveHere |
| `IsPavement` | `SurfaceInfos_c` | `0x328200` | `0x739adc` | No | Yes | IsPavement |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x739af0` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x739b00` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739b0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739b20` | Yes | No |  |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x739b34` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x739b44` | No | Yes | FindTaskByType |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x739b58` | No | Yes | GetEventOfType |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x739b6c` | No | Yes | GetEventOfType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x739b7c` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x739b8c` | No | Yes | FindTaskByType |
| `IsPlayer` | `CPed` | `0x328750` | `0x739bc0` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x739bcc` | No | Yes | IsPlayer |
| `AreFriends` | `CPedIntelligence` | `0x32bab0` | `0x739bfc` | No | Yes | AreFriends |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x739cac` | No | Yes | GetIsLineOfSightClear |
| `CEventChatPartner` | `CEventChatPartner` | `0x3229d0` | `0x739cfc` | No | Yes | CEventChatPartner |
| `Add` | `CEventGroup` | `0x3196e0` | `0x739d10` | No | Yes | Add |
| `CEventChatPartner` | `CEventChatPartner` | `0x3229d0` | `0x739d20` | No | Yes | CEventChatPartner |
| `Add` | `CEventGroup` | `0x3196e0` | `0x739d34` | No | Yes | Add |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x739d40` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739d58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739d6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739d84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739d98` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x739dac` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x739dcc` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739de4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739df8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739e10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739e24` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x739e38` | No | Yes | GetActiveTask |
| `~CEventChatPartner` | `CEventChatPartner` | `0x326030` | `0x739e54` | No | Yes | ~CEventChatPartner |
| `~CEventChatPartner` | `CEventChatPartner` | `0x326030` | `0x739e5c` | No | Yes | ~CEventChatPartner |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c00` | — | — | INDIRECTION | No | Yes |
| `0x8fad70` | — | — | DATA | No | Yes |
| `0x7397b4` | CTaskComplexWanderStandard::ScanForStuff | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73aebc` | CTaskComplexWanderProstitute::ScanForStuff | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWanderStandard`

```mermaid
classDiagram
    class CTaskComplexWanderStandard {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextScanTime
        undefined ?
        undefined ?
        SetNextScanTime()
        virtual ScanForStuff()
        LookForGangMembers()
        LookForChatPartners()
        LookForSexyCars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9398e0`
