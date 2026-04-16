# Function: `ScanForNearbyFires`

> **Qualified Name:** `CNearbyFireScanner::ScanForNearbyFires`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b91ac` |
| **Signature** | `void ScanForNearbyFires(CNearbyFireScanner * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CNearbyFireScanner` |
| **Class** | `CNearbyFireScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x6b91ac` .. `0x6b93db` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2357
DWARF DIE: de20c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForNearbyFires(CNearbyFireScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b91ac
 * Qualified namespace: CNearbyFireScanner
 * Class / struct (namespace): CNearbyFireScanner
 * Signature: void ScanForNearbyFires(CNearbyFireScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * CALLEE: CEventFireNearby @ 0x31aea0 | CEventFireNearby
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x319c30 | CEvent
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CEventPotentialWalkIntoFire @ 0x32ab50 | CEventPotentialWalkIntoFire
 * CALLEE: ~CEvent @ 0x32cfd0 | CEvent
 * TYPE: CFire * | CFire
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CNearbyFireScanner * | CNearbyFireScanner
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventFireNearby": ignoring overlapping field "m_vFirePos" */
/* WARNING: Struct "CEventPotentialWalkIntoFire": ignoring overlapping field "m_vFirePos" */
/* PedIntelligence.cpp:2357
   DWARF DIE: de20c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForNearbyFires(CNearbyFireScanner * this, CPed * ped) */

void __thiscall CNearbyFireScanner::ScanForNearbyFires(CNearbyFireScanner *this,CPed *ped)

{
  CSimpleTransform *vSearchPosition;
  CSimpleTransform *pCVar1;
  uint8 uVar2;
  bool8 bVar3;
  int iVar4;
  CTask *pCVar5;
  CFire *pCVar6;
  CVector *vFirePos;
  uint32 uVar7;
  CMatrix *pCVar8;
  int iMoveState;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float unaff_s8;
  float unaff_s9;
  CEventPotentialWalkIntoFire CStack_80;
  
  uVar7 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar7;
    (this->m_timer).m_iDuration = 0;
    uVar2 = (this->m_timer).m_bIsStopped;
    uVar7 = CTimer::m_snTimeInMilliseconds;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar2 = (this->m_timer).m_bIsStopped;
  }
  CTimer::m_snTimeInMilliseconds = uVar7;
  if (uVar2 == '\0') {
    uVar7 = (this->m_timer).m_iStartTime;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_bIsStopped = '\0';
    (this->m_timer).m_iStartTime = uVar7;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->m_timer).m_iDuration + uVar7 <= CTimer::m_snTimeInMilliseconds) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CFire * pNearestFire@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    iMoveState = 1;
    (this->m_timer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
    (this->m_timer).m_iDuration = 100;
    (this->m_timer).m_bIsActive = '\x01';
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
    if (pCVar5 != (CTask *)0x0) {
      bVar3 = CTask::IsGoToTask(pCVar5);
      if (bVar3 == '\0') {
        iMoveState = 1;
      }
      else {
                    /* Begin: lexical_block_4_2_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???]
                       Begin: inline int GetMoveState(CTaskSimpleGoTo * this) */
        iMoveState = *(int *)&pCVar5[1]._vptr_CTask;
      }
    }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    vSearchPosition = pCVar1;
    if (pCVar8 != (CMatrix *)0x0) {
      vSearchPosition = (CSimpleTransform *)&pCVar8->tx;
    }
    pCVar6 = CFireManager::FindNearestFire(&gFireManager,&vSearchPosition->m_translate,false,false);
    if (pCVar6 != (CFire *)0x0) {
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      vFirePos = &pCVar6->m_vLocation;
      uVar9 = (vFirePos->super_RwV3d).x;
      uVar10 = (vFirePos->super_RwV3d).y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      uVar11 = (pCVar1->m_translate).super_RwV3d.x;
      uVar12 = (pCVar1->m_translate).super_RwV3d.y;
      unaff_s9 = (pCVar6->m_vLocation).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      unaff_s8 = ((float)uVar9 - (float)uVar11) * ((float)uVar9 - (float)uVar11) +
                 ((float)uVar10 - (float)uVar12) * ((float)uVar10 - (float)uVar12) +
                 unaff_s9 * unaff_s9;
      if ((ABS(unaff_s9) < 2.0) && (unaff_s8 < 400.0)) {
                    /* Begin: lexical_block_4_10
                       Unresolved local var: CEventFireNearby event@[???] */
        CEventFireNearby::CEventFireNearby((CEventFireNearby *)&CStack_80,vFirePos);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_80,false);
        CEvent::~CEvent((CEvent *)&CStack_80);
      }
    }
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    if ((((pCVar5 != (CTask *)0x0) && (iVar4 = (*pCVar5->_vptr_CTask[5])(pCVar5), iVar4 != 0x202))
        && (pCVar5 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager),
           pCVar5 != (CTask *)0x0)) &&
       (((bVar3 = CTask::IsGoToTask(pCVar5), ABS(unaff_s9) < 2.0 && (unaff_s8 < 16.0)) &&
        ((pCVar6 != (CFire *)0x0 && (bVar3 != '\0')))))) {
                    /* Begin: lexical_block_4_14
                       Unresolved local var: CEventPotentialWalkIntoFire event@[???] */
      CEventPotentialWalkIntoFire::CEventPotentialWalkIntoFire
                (&CStack_80,&pCVar6->m_vLocation,pCVar6->m_Strength,iMoveState);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_80,false);
      CEvent::~CEvent((CEvent *)&CStack_80);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b91ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b91ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b91ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b91ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b91ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b91ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b91ac` | **COPY** | `(unique, 0x10000429, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7 | `0x6b91c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6b91c8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b91c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b91d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x6b91d0` | **CBRANCH** | `` | `(ram, 0x6b91f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6b91d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6b91d4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b91d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b91d8` | **COPY** | `(unique, 0x10000461, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x6b91e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x6b91e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000465, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6b91e8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b91e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000132, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b91ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (unique, 0x100003d4, 4)` | Store value to memory address |
| 21 | `0x6b91ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6b91ec` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b91ec` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b91f0` | **BRANCH** | `` | `(ram, 0x6b9218, 1)` | Unconditional jump to target address |
| 25 | `0x6b91f0` | **COPY** | `(unique, 0x1000044d, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| 26 | `0x6b91f0` | **COPY** | `(unique, 0x10000455, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 27 | `0x6b9204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x6b9204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b9204` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b9204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b9208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x10000429, 4)` | Store value to memory address |
| 32 | `0x6b9208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x6b9208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6b9208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6b9208` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b9208` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b9208` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b9208` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b920c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x6b920c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b920c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b9210` | **INT_EQUAL** | `(unique, 0x100003d3, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x6b9210` | **CBRANCH** | `` | `(ram, 0x6b91dc, 1), (unique, 0x100003d3, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b9210` | **MULTIEQUAL** | `(unique, 0x100003d4, 4)` | `(unique, 0x1000045d, 4), (unique, 0x10000461, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6b9210` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6b9210` | **COPY** | `(unique, 0x1000045d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 47 | `0x6b9210` | **COPY** | `(unique, 0x10000465, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| 48 | `0x6b9214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 49 | `0x6b9214` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b9214` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b9218` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000044d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6b9218` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000465, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6b921c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6b921c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b921c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b9224` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 57 | `0x6b9230` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 58 | `0x6b9230` | **CBRANCH** | `` | `(ram, 0x6b93c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6b9238` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 60 | `0x6b923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 61 | `0x6b923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x64, 4)` | Store value to memory address |
| 62 | `0x6b923c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b923c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b923c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b923c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b923c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b923c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b9240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x6b9240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b9240` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b9240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b9244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6b9244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b9248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b924c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 76 | `0x6b924c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b9254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6b9254` | **CBRANCH** | `` | `(ram, 0x6b9274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6b925c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x6b925c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b9264` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x6b9264` | **CBRANCH** | `` | `(ram, 0x6b9270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6b9268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 84 | `0x6b9268` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6b9268` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b9268` | **CAST** | `(unique, 0x10000469, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 87 | `0x6b926c` | **BRANCH** | `` | `(ram, 0x6b9274, 1)` | Unconditional jump to target address |
| 88 | `0x6b9270` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 89 | `0x6b9274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6b9274` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6b9274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6b9274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b9278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b927c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 95 | `0x6b927c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6b9280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6b9280` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b9280` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6b9280` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b9280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b9290` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b9290` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b9290` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b9290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6b9294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b9298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x6b929c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6b929c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043d, 8), (unique, 0x10000445, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6b929c` | **COPY** | `(unique, 0x1000043d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 110 | `0x6b929c` | **COPY** | `(unique, 0x10000445, 8)` | `(unique, 0x10000471, 8)` | Direct copy/assignment of a value |
| 111 | `0x6b929c` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x6b92a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x100000ca, 8), (unique, 0x10000479, 8),...` | Direct function call |
| 113 | `0x6b92a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b92a8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b92a8` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x6b92b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x6b92b0` | **CBRANCH** | `` | `(ram, 0x6b9338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6b92b8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6b92b8` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6b92b8` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6b92b8` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6b92b8` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6b92b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 124 | `0x6b92b8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 125 | `0x6b92bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x6b92bc` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6b92bc` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6b92bc` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6b92bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6b92c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x6b92c0` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6b92c0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b92c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6b92c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b92c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x6b92cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6b92cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042d, 8), (unique, 0x10000435, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6b92cc` | **COPY** | `(unique, 0x1000042d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 139 | `0x6b92cc` | **COPY** | `(unique, 0x10000435, 8)` | `(unique, 0x10000481, 8)` | Direct copy/assignment of a value |
| 140 | `0x6b92cc` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x6b92d0` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6b92d0` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b92d0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6b92d0` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6b92d0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6b92d0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6b92d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 148 | `0x6b92d0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 149 | `0x6b92d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x6b92d4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b92d4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6b92d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000332, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6b92d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000489, 4), (unique, 0x1000048d, 4)` | Floating-point subtraction |
| 154 | `0x6b92d8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000491, 4), (unique, 0x10000495, 4)` | Floating-point subtraction |
| 155 | `0x6b92d8` | **CAST** | `(unique, 0x10000489, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 156 | `0x6b92d8` | **CAST** | `(unique, 0x1000048d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 157 | `0x6b92d8` | **CAST** | `(unique, 0x10000491, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 158 | `0x6b92d8` | **CAST** | `(unique, 0x10000495, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 159 | `0x6b92dc` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 160 | `0x6b92e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 161 | `0x6b92e0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 162 | `0x6b92e8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 163 | `0x6b92ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 164 | `0x6b92f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 165 | `0x6b92f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 166 | `0x6b92f4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x6b92f8` | **CBRANCH** | `` | `(ram, 0x6b9330, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6b9304` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| 169 | `0x6b9308` | **CBRANCH** | `` | `(ram, 0x6b9330, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6b9310` | **CALL** | `` | `(ram, 0x31aea0, 8), (unique, 0x10000499, 8), (register, 0x4008, 8)` | Direct function call |
| 171 | `0x6b9310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b9310` | **CAST** | `(unique, 0x10000499, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 173 | `0x6b9314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x6b9314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6b9320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6b9324` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004a1, 8), (c...` | Direct function call |
| 177 | `0x6b9324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b9324` | **CAST** | `(unique, 0x100004a1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 179 | `0x6b932c` | **CALL** | `` | `(ram, 0x319c30, 8), (unique, 0x100004a9, 8)` | Direct function call |
| 180 | `0x6b932c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b932c` | **CAST** | `(unique, 0x100004a9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 182 | `0x6b9338` | **INT_NOTEQUAL** | `(unique, 0x10000392, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x6b9338` | **CBRANCH** | `` | `(ram, 0x6b93c0, 1), (unique, 0x10000392, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6b9338` | **MULTIEQUAL** | `(unique, 0x10000393, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6b9338` | **MULTIEQUAL** | `(unique, 0x10000397, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6b9338` | **MULTIEQUAL** | `(unique, 0x1000039b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6b933c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 188 | `0x6b933c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6b9344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x6b9344` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6b9348` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 192 | `0x6b9348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000039b, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b934c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x202, 4)` | Integer inequality comparison (!=) |
| 194 | `0x6b9350` | **CBRANCH** | `` | `(ram, 0x6b93c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6b9354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x6b9354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6b9358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6b935c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 199 | `0x6b935c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b9360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 201 | `0x6b9360` | **CBRANCH** | `` | `(ram, 0x6b93c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6b9364` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 203 | `0x6b9364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6b9368` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(unique, 0x10000393, 4)` | Floating-point absolute value |
| 205 | `0x6b9370` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 206 | `0x6b9374` | **CBRANCH** | `` | `(ram, 0x6b93c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6b937c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000397, 4), (const, 0x41800000, 4)` | Floating-point less-than |
| 208 | `0x6b9380` | **CBRANCH** | `` | `(ram, 0x6b93c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6b9384` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x6b9384` | **CBRANCH** | `` | `(ram, 0x6b93c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6b938c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x6b938c` | **CBRANCH** | `` | `(ram, 0x6b93c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6b9390` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x6b9390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b9394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b93a0` | **CALL** | `` | `(ram, 0x32ab50, 8), (register, 0x8, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 217 | `0x6b93a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6b93a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x6b93a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6b93b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6b93b4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004b1, 8), (c...` | Direct function call |
| 222 | `0x6b93b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6b93b4` | **CAST** | `(unique, 0x100004b1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 224 | `0x6b93bc` | **CALL** | `` | `(ram, 0x32cfd0, 8), (unique, 0x100004b9, 8)` | Direct function call |
| 225 | `0x6b93bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6b93bc` | **CAST** | `(unique, 0x100004b9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 227 | `0x6b93c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6b93d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 229 | `0x6b93d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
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
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | ? | — | 170 | 1807 | 1637 |
| vFirePos | (register, 0x4008, 8) | ? | — | 289 | 1830 | 1541 |
| iVar4 | (register, 0x4000, 4) | ? | — | 356 | 362 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 105 | 1761 | 1656 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 130 | 1803 | 1673 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 378 | 382 | 4 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 492 | 1826 | 1334 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 490 | 1826 | 1336 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 39 | 1826 | 1787 |
| bVar3 | (register, 0x4000, 1) | ? | — | 111 | 114 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 382 | 430 | 48 |
| this | (register, 0x4000, 8) | ? | — | 1728 | 1756 | 28 |
| vSearchPosition | (unique, 0x3b500, 8) | ? | — | 594 | 1858 | 1264 |
| vSearchPosition | (unique, 0x1000043d, 8) | ? | — | 594 | 1847 | 1253 |
| vSearchPosition | (unique, 0x10000445, 8) | ? | — | 594 | 1848 | 1254 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1778 | 1847 | 69 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 591 | 1838 | 1247 |
| pCVar1 | (unique, 0x1000042d, 8) | ? | — | 591 | 1845 | 1254 |
| pCVar1 | (unique, 0x10000435, 8) | ? | — | 591 | 1846 | 1255 |
| uVar12 | (register, 0x5044, 4) | ? | — | 1843 | 1863 | 20 |
| unaff_s8 | (unique, 0x10000397, 4) | ? | — | 1498 | 1812 | 314 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1812 | 1812 | 0 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 263 | 1812 | 1549 |
| uVar10 | (register, 0x5004, 4) | ? | — | 1834 | 1862 | 28 |
| uVar11 | (register, 0x5040, 4) | ? | — | 1842 | 1861 | 19 |
| iMoveState | (unique, 0x48f00, 4) | ? | — | 117 | 1465 | 1348 |
| iMoveState | (register, 0x40a0, 4) | ? | — | 448 | 1465 | 1017 |
| iMoveState | (register, 0x40a0, 4) | ? | — | 1465 | 1467 | 2 |
| iMoveState | (register, 0x40a0, 4) | ? | — | 1465 | 1466 | 1 |
| ped | (register, 0x4008, 8) | ? | — | 1759 | 1808 | 49 |
| uVar9 | (register, 0x5000, 4) | ? | — | 1833 | 1860 | 27 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 470 | 1454 | 984 |
| uVar7 | (unique, 0x100003d4, 4) | ? | — | 54 | 1855 | 1801 |
| uVar7 | (unique, 0x10000429, 4) | ? | — | 486 | 1844 | 1358 |
| uVar7 | (unique, 0x1000044d, 4) | ? | — | 1454 | 1849 | 395 |
| uVar7 | (unique, 0x1000045d, 4) | ? | — | 1825 | 1853 | 28 |
| uVar7 | (unique, 0x10000461, 4) | ? | — | 1825 | 1854 | 29 |
| uVar7 | (register, 0x4040, 4) | ? | — | 65 | 1454 | 1389 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 132 | 1779 | 1647 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 181 | 1794 | 1613 |
| unaff_s9 | (unique, 0x10000393, 4) | ? | — | 383 | 1811 | 1428 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1811 | 1811 | 0 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 225 | 1811 | 1586 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CNearbyFireScanner * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x4a100, 1) | 0x6b9210 | INT_EQUAL@0x6b9210 |
| vSearchPosition | (unique, 0x3b500, 8) | 0x6b929c | PTRSUB@0x6b92a8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b92cc | PTRSUB@0x6b92d0, PTRSUB@0x6b92d0, PTRSUB@0x6b92d4 |
| unaff_s8 | (unique, 0x10000397, 4) | 0x6b9338 | FLOAT_LESS@0x6b937c |
| iMoveState | (register, 0x40a0, 4) | 0x6b9274 | CALL@0x6b93a0 |
| uVar7 | (unique, 0x100003d4, 4) | 0x6b9210 | COPY@0x6b9210, STORE@0x6b91ec, COPY@0x6b91f0 |
| uVar7 | (register, 0x4040, 4) | 0x6b9218 | INT_ADD@0x6b9224 |
| unaff_s9 | (unique, 0x10000393, 4) | 0x6b9338 | FLOAT_ABS@0x6b9368 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 128

## Decompiler AST

Nodes: 489 | Edges: 488

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b91ac | — |
| block_1 | BlockNode | B1 | 0x6b91f4 | — |
| block_2 | BlockNode | B2 | 0x6b91d4 | — |
| block_3 | BlockNode | B3 | 0x6b9210 | — |
| block_4 | BlockNode | B4 | 0x6b9214 | — |
| block_5 | BlockNode | B5 | 0x6b91dc | — |
| block_6 | BlockNode | B6 | 0x6b9218 | — |
| block_7 | BlockNode | B7 | 0x6b9234 | — |
| block_8 | BlockNode | B8 | 0x6b9258 | — |
| block_9 | BlockNode | B9 | 0x6b9270 | — |
| block_10 | BlockNode | B10 | 0x6b9268 | — |
| block_11 | BlockNode | B11 | 0x6b9274 | — |
| block_12 | BlockNode | B12 | 0x6b929c | — |
| block_13 | BlockNode | B13 | 0x6b929c | — |
| block_14 | BlockNode | B14 | 0x6b92b4 | — |
| block_15 | BlockNode | B15 | 0x6b92cc | — |
| block_16 | BlockNode | B16 | 0x6b92cc | — |
| block_17 | BlockNode | B17 | 0x6b92fc | — |
| block_18 | BlockNode | B18 | 0x6b930c | — |
| block_19 | BlockNode | B19 | 0x6b9338 | — |
| block_20 | BlockNode | B20 | 0x6b933c | — |
| block_21 | BlockNode | B21 | 0x6b9354 | — |
| block_22 | BlockNode | B22 | 0x6b9364 | — |
| block_23 | BlockNode | B23 | 0x6b9378 | — |
| block_24 | BlockNode | B24 | 0x6b9384 | — |
| block_25 | BlockNode | B25 | 0x6b9388 | — |
| block_26 | BlockNode | B26 | 0x6b9390 | — |
| block_27 | BlockNode | B27 | 0x6b93c0 | — |
| stmt_0 | StmtNode | assignment | 0x6b91ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b91ac | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b91ac | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b91ac | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b91ac | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b91ac | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b91ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000429, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6b91c8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b91c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b91c8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b91d0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6b91d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6b91f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6b91d4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b91d4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b91d4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011a, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b91d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000461, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6b91e8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b91e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000465, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b91e8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b91e8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000132, 8), (const, 0x9, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6b91ec | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a1, 8), (unique, 0x100003d4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b91ec | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b91ec | 22 |
| expr_45 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b91ec | 23 |
| expr_47 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b91f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b9218, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b91f0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000044d, 4) (unique, 0x100003d4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b91f0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000455, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | store | 0x6b9204 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9204 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b9204 | 29 |
| expr_59 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b9204 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6b9208 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x10000429, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6b9208 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9208 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b9208 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b9208 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9208 | 36 |
| expr_73 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b9208 | 37 |
| expr_75 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b9208 | 38 |
| expr_77 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6b920c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b920c | 40 |
| expr_81 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b920c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018a, 8), (const, 0x9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b9210 | 42 |
| expr_85 | ExprNode | (unique, 0x100003d3, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6b9210 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b91dc, 1), (unique, 0x100003d3, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b9210 | 44 |
| expr_89 | ExprNode | (unique, 0x100003d4, 4) (unique, 0x1000045d, 4), (unique, 0x10000461, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b9210 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b9210 | 46 |
| expr_93 | ExprNode | (unique, 0x1000045d, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b9210 | 47 |
| expr_95 | ExprNode | (unique, 0x10000465, 4) (unique, 0x100003d4, 4) | — | — |
| stmt_96 | StmtNode | load | 0x6b9214 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003b1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b9214 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b9214 | 50 |
| expr_101 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b9218 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (unique, 0x1000044d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b9218 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000455, 4), (unique, 0x10000465, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6b921c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b921c | 54 |
| expr_109 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b921c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b9224 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b9230 | 57 |
| expr_115 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6b9230 | 58 |
| expr_117 | ExprNode | None (ram, 0x6b93c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b9238 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | store | 0x6b923c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b9, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | store | 0x6b923c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x64, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b923c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b923c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b923c | 64 |
| expr_129 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b923c | 65 |
| expr_131 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b923c | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b923c | 67 |
| expr_135 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6b9240 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b9240 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b9240 | 70 |
| expr_141 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b9240 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6b9244 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b9244 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b9248 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6b924c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b924c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b9254 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6b9254 | 78 |
| expr_157 | ExprNode | None (ram, 0x6b9274, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6b925c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b925c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b9264 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6b9264 | 82 |
| expr_165 | ExprNode | None (ram, 0x6b9270, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6b9268 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b9268 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b9268 | 85 |
| expr_171 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b9268 | 86 |
| expr_173 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000212, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6b926c | 87 |
| expr_175 | ExprNode | None (ram, 0x6b9274, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b9270 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | load | 0x6b9274 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b9274 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x48f00, 4), (register,... | — | — |
| stmt_182 | StmtNode | assignment | 0x6b9274 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b9274 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b9278 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6b927c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b927c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_192 | StmtNode | load | 0x6b9280 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b9280 | 97 |
| expr_195 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b9280 | 98 |
| expr_197 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b9280 | 99 |
| expr_199 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b9280 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024a, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b9290 | 101 |
| expr_203 | ExprNode | (unique, 0x10000262, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b9290 | 102 |
| expr_205 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b9290 | 103 |
| expr_207 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b9290 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000282, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b9294 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b9298 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6b929c | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b929c | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000043d, 8), (unique, 0x10000445, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b929c | 109 |
| expr_219 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b929c | 110 |
| expr_221 | ExprNode | (unique, 0x10000445, 8) (unique, 0x10000471, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b929c | 111 |
| expr_223 | ExprNode | (unique, 0x10000471, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6b92a8 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x100000ca, 8), (unique, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x6b92a8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b92a8 | 114 |
| expr_229 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b92a8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000479, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b92b0 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6b92b0 | 117 |
| expr_235 | ExprNode | None (ram, 0x6b9338, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b92b8 | 118 |
| expr_237 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b92b8 | 119 |
| expr_239 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b92b8 | 120 |
| expr_241 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b92b8 | 121 |
| expr_243 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b92b8 | 122 |
| expr_245 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6b92b8 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6b92b8 | 124 |
| expr_249 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6b92bc | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b92bc | 126 |
| expr_253 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b92bc | 127 |
| expr_255 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b92bc | 128 |
| expr_257 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b92bc | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d2, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6b92c0 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b92c0 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b92c0 | 132 |
| expr_265 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b92c0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fa, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b92c4 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b92c8 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x6b92cc | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b92cc | 137 |
| expr_275 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042d, 8), (unique, 0x10000435, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b92cc | 138 |
| expr_277 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b92cc | 139 |
| expr_279 | ExprNode | (unique, 0x10000435, 8) (unique, 0x10000481, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b92cc | 140 |
| expr_281 | ExprNode | (unique, 0x10000481, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b92d0 | 141 |
| expr_283 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b92d0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b92d0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b92d0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000411, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b92d0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b92d0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6b92d0 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6b92d0 | 148 |
| expr_297 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6b92d4 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b92d4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000322, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b92d4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b92d4 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000332, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b92d8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (unique, 0x10000489, 4), (unique, 0x1000048d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b92d8 | 154 |
| expr_309 | ExprNode | (register, 0x5004, 4) (unique, 0x10000491, 4), (unique, 0x10000495, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b92d8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000489, 4) (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b92d8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000048d, 4) (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b92d8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000491, 4) (register, 0x5004, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b92d8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000495, 4) (register, 0x5044, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b92dc | 159 |
| expr_319 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b92e0 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b92e0 | 161 |
| expr_323 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b92e8 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b92ec | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b92f0 | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b92f4 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b92f4 | 166 |
| expr_333 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x6b92f8 | 167 |
| expr_335 | ExprNode | None (ram, 0x6b9330, 1), (register, 0x100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b9304 | 168 |
| expr_337 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x43c80000, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x6b9308 | 169 |
| expr_339 | ExprNode | None (ram, 0x6b9330, 1), (register, 0x100, 1) | — | — |
| stmt_340 | StmtNode | call | 0x6b9310 | 170 |
| expr_341 | ExprNode | None (ram, 0x31aea0, 8), (unique, 0x10000499, 8), (register, 0x4008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b9310 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b9310 | 172 |
| expr_345 | ExprNode | (unique, 0x10000499, 8) (register, 0x8, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6b9314 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b9314 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b9320 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6b9324 | 176 |
| expr_353 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004a1, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x6b9324 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b9324 | 178 |
| expr_357 | ExprNode | (unique, 0x100004a1, 8) (register, 0x8, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6b932c | 179 |
| expr_359 | ExprNode | None (ram, 0x319c30, 8), (unique, 0x100004a9, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b932c | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b932c | 181 |
| expr_363 | ExprNode | (unique, 0x100004a9, 8) (register, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b9338 | 182 |
| expr_365 | ExprNode | (unique, 0x10000392, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x6b9338 | 183 |
| expr_367 | ExprNode | None (ram, 0x6b93c0, 1), (unique, 0x10000392, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b9338 | 184 |
| expr_369 | ExprNode | (unique, 0x10000393, 4) (register, 0x5120, 4), (register, 0x5120, 4), (regist... | — | — |
| stmt_370 | StmtNode | assignment | 0x6b9338 | 185 |
| expr_371 | ExprNode | (unique, 0x10000397, 4) (register, 0x5100, 4), (register, 0x5100, 4), (regist... | — | — |
| stmt_372 | StmtNode | assignment | 0x6b9338 | 186 |
| expr_373 | ExprNode | (unique, 0x1000039b, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_374 | StmtNode | load | 0x6b933c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b933c | 188 |
| expr_377 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6b9344 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b9344 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x6b9348 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b9348 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000039b, 4), (const, 0x164, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b934c | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x202, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x6b9350 | 194 |
| expr_389 | ExprNode | None (ram, 0x6b93c0, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | load | 0x6b9354 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b9354 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b9358 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | call | 0x6b935c | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b935c | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b9360 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x6b9360 | 201 |
| expr_403 | ExprNode | None (ram, 0x6b93c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | call | 0x6b9364 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b9364 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b9368 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (unique, 0x10000393, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b9370 | 205 |
| expr_411 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x6b9374 | 206 |
| expr_413 | ExprNode | None (ram, 0x6b93c0, 1), (register, 0x100, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b937c | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (unique, 0x10000397, 4), (const, 0x41800000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x6b9380 | 208 |
| expr_417 | ExprNode | None (ram, 0x6b93c0, 1), (register, 0x100, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b9384 | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x6b9384 | 210 |
| expr_421 | ExprNode | None (ram, 0x6b93c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b938c | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x6b938c | 212 |
| expr_425 | ExprNode | None (ram, 0x6b93c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | load | 0x6b9390 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b9390 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b9394 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | call | 0x6b93a0 | 216 |
| expr_433 | ExprNode | None (ram, 0x32ab50, 8), (register, 0x8, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_434 | StmtNode | assignment | 0x6b93a0 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c0, 4) | — | — |
| stmt_436 | StmtNode | load | 0x6b93a4 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b93a4 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b93b0 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_442 | StmtNode | call | 0x6b93b4 | 221 |
| expr_443 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004b1, 8), (cons... | — | — |
| stmt_444 | StmtNode | assignment | 0x6b93b4 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ce, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b93b4 | 223 |
| expr_447 | ExprNode | (unique, 0x100004b1, 8) (register, 0x8, 8) | — | — |
| stmt_448 | StmtNode | call | 0x6b93bc | 224 |
| expr_449 | ExprNode | None (ram, 0x32cfd0, 8), (unique, 0x100004b9, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b93bc | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b93bc | 226 |
| expr_453 | ExprNode | (unique, 0x100004b9, 8) (register, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b93c0 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_456 | StmtNode | return | 0x6b93d8 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b93d8 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b91ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x6b91ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x6b91ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x6b91ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x6b91ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x6b91ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 6 | 0x6b91ac | (unique, 0x10000429, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000429, 4) | (ram, 0xcdc558, 4) | inferred |
| 7 | 0x6b91c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6b91c8 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b91c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6b91d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6b91d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6b91f4, 1) |  | (ram, 0x6b91f4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6b91d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6b91d4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b91d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011a, 8), (const, 0x9, 8) | inferred |
| 15 | 0x6b91d8 | (unique, 0x10000461, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000461, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x6b91e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x6b91e8 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000465, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000465, 4), (const, 0x34, 4) | inferred |
| 18 | 0x6b91e8 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b91e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000132, 8), (const, 0x9, 8) | inferred |
| 20 | 0x6b91ec | *((unique, 0x100003a1, 8)) = (unique, 0x100003d4, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (unique, 0x100003d4, 4) | exact |
| 21 | 0x6b91ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 22 | 0x6b91ec | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b91ec | (unique, 0x100003a1, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b91f0 | branch((ram, 0x6b9218, 1)) |  | (ram, 0x6b9218, 1) | inferred |
| 25 | 0x6b91f0 | (unique, 0x1000044d, 4) = copy((unique, 0x100003d4, 4)) | (unique, 0x1000044d, 4) | (unique, 0x100003d4, 4) | inferred |
| 26 | 0x6b91f0 | (unique, 0x10000455, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000455, 4) | (ram, 0xcdc558, 4) | inferred |
| 27 | 0x6b9204 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x6b9204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 29 | 0x6b9204 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b9204 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b9208 | *((unique, 0x100003a9, 8)) = (unique, 0x10000429, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x10000429, 4) | exact |
| 32 | 0x6b9208 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 33 | 0x6b9208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e6, 4) | inferred |
| 34 | 0x6b9208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e8, 4) | inferred |
| 35 | 0x6b9208 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6b9208 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b9208 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6b9208 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b920c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x6b920c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6b920c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018a, 8), (const, 0x9, 8) | inferred |
| 42 | 0x6b9210 | (unique, 0x100003d3, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100003d3, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6b9210 | if ((unique, 0x100003d3, 1)) goto (ram, 0x6b91dc, 1) |  | (ram, 0x6b91dc, 1), (unique, 0x100003d3, 1) | inferred |
| 44 | 0x6b9210 | (unique, 0x100003d4, 4) = phi((unique, 0x1000045d, 4), (unique, 0x10000461, 4)) | (unique, 0x100003d4, 4) | (unique, 0x1000045d, 4), (unique, 0x10000461, 4) | inferred |
| 45 | 0x6b9210 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 46 | 0x6b9210 | (unique, 0x1000045d, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000045d, 4) | (ram, 0xcdc558, 4) | inferred |
| 47 | 0x6b9210 | (unique, 0x10000465, 4) = copy((unique, 0x100003d4, 4)) | (unique, 0x10000465, 4) | (unique, 0x100003d4, 4) | inferred |
| 48 | 0x6b9214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 49 | 0x6b9214 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6b9214 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6b9218 | (register, 0x4040, 4) = phi((unique, 0x1000044d, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x1000044d, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x6b9218 | (ram, 0xcdc558, 4) = phi((unique, 0x10000455, 4), (unique, 0x10000465, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000455, 4), (unique, 0x10000465, 4) | inferred |
| 53 | 0x6b921c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6b921c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b921c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6b9224 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 57 | 0x6b9230 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 58 | 0x6b9230 | if ((unique, 0x1d00, 1)) goto (ram, 0x6b93c0, 1) |  | (ram, 0x6b93c0, 1), (unique, 0x1d00, 1) | inferred |
| 59 | 0x6b9238 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 60 | 0x6b923c | *((unique, 0x100003b9, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (ram, 0xcdc558, 4) | exact |
| 61 | 0x6b923c | *((unique, 0x73e00, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x64, 4) | exact |
| 62 | 0x6b923c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 63 | 0x6b923c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 64 | 0x6b923c | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b923c | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b923c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6b923c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6b9240 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 69 | 0x6b9240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 70 | 0x6b9240 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b9240 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6b9244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6b9244 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 74 | 0x6b9248 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6b924c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x6b924c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 77 | 0x6b9254 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6b9254 | if ((unique, 0x31600, 1)) goto (ram, 0x6b9274, 1) |  | (ram, 0x6b9274, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x6b925c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x6b925c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 81 | 0x6b9264 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6b9264 | if ((unique, 0x31500, 1)) goto (ram, 0x6b9270, 1) |  | (ram, 0x6b9270, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6b9268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 84 | 0x6b9268 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6b9268 | (unique, 0x10000212, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b9268 | (unique, 0x10000469, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000212, 8) | inferred |
| 87 | 0x6b926c | branch((ram, 0x6b9274, 1)) |  | (ram, 0x6b9274, 1) | inferred |
| 88 | 0x6b9270 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 89 | 0x6b9274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6b9274 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4) | inferred |
| 91 | 0x6b9274 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 92 | 0x6b9274 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 93 | 0x6b9278 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6b927c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x6b927c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 96 | 0x6b9280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6b9280 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6b9280 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6b9280 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6b9280 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024a, 8), (const, 0x18, 8) | inferred |
| 101 | 0x6b9290 | (unique, 0x10000262, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b9290 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6b9290 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6b9290 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6b9294 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 106 | 0x6b9298 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6b929c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x6b929c | (unique, 0x3b500, 8) = phi((unique, 0x1000043d, 8), (unique, 0x10000445, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043d, 8), (unique, 0x10000445, 8) | inferred |
| 109 | 0x6b929c | (unique, 0x1000043d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043d, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x6b929c | (unique, 0x10000445, 8) = copy((unique, 0x10000471, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000471, 8) | inferred |
| 111 | 0x6b929c | (unique, 0x10000471, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000471, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x6b92a8 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x100000ca, 8), (unique, 0x10000479, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x100000ca, 8), (unique, 0x10000479, 8... | inferred |
| 113 | 0x6b92a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 114 | 0x6b92a8 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 115 | 0x6b92a8 | (unique, 0x10000479, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000479, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 116 | 0x6b92b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6b92b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b9338, 1) |  | (ram, 0x6b9338, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x6b92b8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 119 | 0x6b92b8 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6b92b8 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6b92b8 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6b92b8 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x4, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x4, 8) | inferred |
| 123 | 0x6b92b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 124 | 0x6b92b8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 125 | 0x6b92bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x6b92bc | (unique, 0x100002b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6b92bc | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6b92bc | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6b92bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d2, 8), (const, 0x18, 8) | inferred |
| 130 | 0x6b92c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x6b92c0 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 132 | 0x6b92c0 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6b92c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fa, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6b92c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 135 | 0x6b92c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6b92cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 137 | 0x6b92cc | (unique, 0x3b500, 8) = phi((unique, 0x1000042d, 8), (unique, 0x10000435, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042d, 8), (unique, 0x10000435, 8) | inferred |
| 138 | 0x6b92cc | (unique, 0x1000042d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042d, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x6b92cc | (unique, 0x10000435, 8) = copy((unique, 0x10000481, 8)) | (unique, 0x10000435, 8) | (unique, 0x10000481, 8) | inferred |
| 140 | 0x6b92cc | (unique, 0x10000481, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000481, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x6b92d0 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6b92d0 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6b92d0 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6b92d0 | (unique, 0x10000411, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6b92d0 | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6b92d0 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x4, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x4, 8) | inferred |
| 147 | 0x6b92d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 148 | 0x6b92d0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 149 | 0x6b92d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x6b92d4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6b92d4 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6b92d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000332, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6b92d8 | (register, 0x5000, 4) = float_sub((unique, 0x10000489, 4), (unique, 0x1000048d, 4)) | (register, 0x5000, 4) | (unique, 0x10000489, 4), (unique, 0x1000048d, 4) | inferred |
| 154 | 0x6b92d8 | (register, 0x5004, 4) = float_sub((unique, 0x10000491, 4), (unique, 0x10000495, 4)) | (register, 0x5004, 4) | (unique, 0x10000491, 4), (unique, 0x10000495, 4) | inferred |
| 155 | 0x6b92d8 | (unique, 0x10000489, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000489, 4) | (register, 0x5000, 4) | inferred |
| 156 | 0x6b92d8 | (unique, 0x1000048d, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000048d, 4) | (register, 0x5040, 4) | inferred |
| 157 | 0x6b92d8 | (unique, 0x10000491, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000491, 4) | (register, 0x5004, 4) | inferred |
| 158 | 0x6b92d8 | (unique, 0x10000495, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000495, 4) | (register, 0x5044, 4) | inferred |
| 159 | 0x6b92dc | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 160 | 0x6b92e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x6b92e0 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 162 | 0x6b92e8 | (register, 0x5020, 4) = float_abs((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 163 | 0x6b92ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 164 | 0x6b92f0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 165 | 0x6b92f4 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 166 | 0x6b92f4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x6b92f8 | if ((register, 0x100, 1)) goto (ram, 0x6b9330, 1) |  | (ram, 0x6b9330, 1), (register, 0x100, 1) | inferred |
| 168 | 0x6b9304 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x43c80000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x43c80000, 4) | inferred |
| 169 | 0x6b9308 | if ((register, 0x100, 1)) goto (ram, 0x6b9330, 1) |  | (ram, 0x6b9330, 1), (register, 0x100, 1) | inferred |
| 170 | 0x6b9310 | (ram, 0x31aea0, 8)((unique, 0x10000499, 8), (register, 0x4008, 8)) |  | (ram, 0x31aea0, 8), (unique, 0x10000499, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x6b9310 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 172 | 0x6b9310 | (unique, 0x10000499, 8) = cast((register, 0x8, 8)) | (unique, 0x10000499, 8) | (register, 0x8, 8) | inferred |
| 173 | 0x6b9314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x6b9314 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 175 | 0x6b9320 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 176 | 0x6b9324 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100004a1, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004a1, 8), ... | inferred |
| 177 | 0x6b9324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 178 | 0x6b9324 | (unique, 0x100004a1, 8) = cast((register, 0x8, 8)) | (unique, 0x100004a1, 8) | (register, 0x8, 8) | inferred |
| 179 | 0x6b932c | (ram, 0x319c30, 8)((unique, 0x100004a9, 8)) |  | (ram, 0x319c30, 8), (unique, 0x100004a9, 8) | inferred |
| 180 | 0x6b932c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 181 | 0x6b932c | (unique, 0x100004a9, 8) = cast((register, 0x8, 8)) | (unique, 0x100004a9, 8) | (register, 0x8, 8) | inferred |
| 182 | 0x6b9338 | (unique, 0x10000392, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000392, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6b9338 | if ((unique, 0x10000392, 1)) goto (ram, 0x6b93c0, 1) |  | (ram, 0x6b93c0, 1), (unique, 0x10000392, 1) | inferred |
| 184 | 0x6b9338 | (unique, 0x10000393, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x10000393, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 185 | 0x6b9338 | (unique, 0x10000397, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x10000397, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 186 | 0x6b9338 | (unique, 0x1000039b, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000039b, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 187 | 0x6b933c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 188 | 0x6b933c | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6b9344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x6b9344 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6b9348 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x6b9348 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000039b, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000039b, 4), (const, 0x164, 4) | inferred |
| 193 | 0x6b934c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x202, 4) | inferred |
| 194 | 0x6b9350 | if ((register, 0x108, 1)) goto (ram, 0x6b93c0, 1) |  | (ram, 0x6b93c0, 1), (register, 0x108, 1) | inferred |
| 195 | 0x6b9354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x6b9354 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 197 | 0x6b9358 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 198 | 0x6b935c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 199 | 0x6b935c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 200 | 0x6b9360 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6b9360 | if ((unique, 0x31600, 1)) goto (ram, 0x6b93c0, 1) |  | (ram, 0x6b93c0, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x6b9364 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x6b9364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 204 | 0x6b9368 | (register, 0x5000, 4) = float_abs((unique, 0x10000393, 4)) | (register, 0x5000, 4) | (unique, 0x10000393, 4) | inferred |
| 205 | 0x6b9370 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 206 | 0x6b9374 | if ((register, 0x100, 1)) goto (ram, 0x6b93c0, 1) |  | (ram, 0x6b93c0, 1), (register, 0x100, 1) | inferred |
| 207 | 0x6b937c | (register, 0x100, 1) = float_less((unique, 0x10000397, 4), (const, 0x41800000, 4)) | (register, 0x100, 1) | (unique, 0x10000397, 4), (const, 0x41800000, 4) | inferred |
| 208 | 0x6b9380 | if ((register, 0x100, 1)) goto (ram, 0x6b93c0, 1) |  | (ram, 0x6b93c0, 1), (register, 0x100, 1) | inferred |
| 209 | 0x6b9384 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6b9384 | if ((unique, 0x31600, 1)) goto (ram, 0x6b93c0, 1) |  | (ram, 0x6b93c0, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x6b938c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 212 | 0x6b938c | if ((unique, 0x31500, 1)) goto (ram, 0x6b93c0, 1) |  | (ram, 0x6b93c0, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x6b9390 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x6b9390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 215 | 0x6b9394 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 216 | 0x6b93a0 | (ram, 0x32ab50, 8)((register, 0x8, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x40a0, 4)) |  | (ram, 0x32ab50, 8), (register, 0x8, 8), (unique, 0x23700, 8), (regi... | inferred |
| 217 | 0x6b93a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 218 | 0x6b93a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x6b93a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 220 | 0x6b93b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 221 | 0x6b93b4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100004b1, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004b1, 8), ... | inferred |
| 222 | 0x6b93b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 223 | 0x6b93b4 | (unique, 0x100004b1, 8) = cast((register, 0x8, 8)) | (unique, 0x100004b1, 8) | (register, 0x8, 8) | inferred |
| 224 | 0x6b93bc | (ram, 0x32cfd0, 8)((unique, 0x100004b9, 8)) |  | (ram, 0x32cfd0, 8), (unique, 0x100004b9, 8) | inferred |
| 225 | 0x6b93bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 226 | 0x6b93bc | (unique, 0x100004b9, 8) = cast((register, 0x8, 8)) | (unique, 0x100004b9, 8) | (register, 0x8, 8) | inferred |
| 227 | 0x6b93c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000039b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 228 | 0x6b93d8 | return  |  | (const, 0x0, 8) | inferred |
| 229 | 0x6b93d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6b91ac\n0x6b91d0"]
    BB1["Block 1\n0x6b91f4\n0x6b9210"]
    BB2["Block 2\n0x6b91d4\n0x6b91d8"]
    BB3["Block 3\n0x6b9210\n0x6b9210"]
    BB4["Block 4\n0x6b9214\n0x6b9214"]
    BB5["Block 5\n0x6b91dc\n0x6b91f0"]
    BB6["Block 6\n0x6b9218\n0x6b9230"]
    BB7["Block 7\n0x6b9234\n0x6b9254"]
    BB8["Block 8\n0x6b9258\n0x6b9264"]
    BB9["Block 9\n0x6b9270\n0x6b9270"]
    BB10["Block 10\n0x6b9268\n0x6b926c"]
    BB11["Block 11\n0x6b9274\n0x6b929c"]
    BB12["Block 12\n0x6b929c\n0x6b929c"]
    BB13["Block 13\n0x6b929c\n0x6b92b0"]
    BB14["Block 14\n0x6b92b4\n0x6b92cc"]
    BB15["Block 15\n0x6b92cc\n0x6b92cc"]
    BB16["Block 16\n0x6b92cc\n0x6b92f8"]
    BB17["Block 17\n0x6b92fc\n0x6b9308"]
    BB18["Block 18\n0x6b930c\n0x6b932c"]
    BB19["Block 19\n0x6b9338\n0x6b9338"]
    BB20["Block 20\n0x6b933c\n0x6b9350"]
    BB21["Block 21\n0x6b9354\n0x6b9360"]
    BB22["Block 22\n0x6b9364\n0x6b9374"]
    BB23["Block 23\n0x6b9378\n0x6b9380"]
    BB24["Block 24\n0x6b9384\n0x6b9384"]
    BB25["Block 25\n0x6b9388\n0x6b938c"]
    BB26["Block 26\n0x6b9390\n0x6b93bc"]
    BB27["Block 27\n0x6b93c0\n0x6b93d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b91ac | 0x6b91d0 | 0 | 2 |
| 1 | 0x6b91f4 | 0x6b9210 | 1 | 1 |
| 2 | 0x6b91d4 | 0x6b91d8 | 1 | 1 |
| 3 | 0x6b9210 | 0x6b9210 | 2 | 2 |
| 4 | 0x6b9214 | 0x6b9214 | 1 | 1 |
| 5 | 0x6b91dc | 0x6b91f0 | 1 | 1 |
| 6 | 0x6b9218 | 0x6b9230 | 2 | 2 |
| 7 | 0x6b9234 | 0x6b9254 | 1 | 2 |
| 8 | 0x6b9258 | 0x6b9264 | 1 | 2 |
| 9 | 0x6b9270 | 0x6b9270 | 1 | 1 |
| 10 | 0x6b9268 | 0x6b926c | 1 | 1 |
| 11 | 0x6b9274 | 0x6b929c | 3 | 2 |
| 12 | 0x6b929c | 0x6b929c | 1 | 1 |
| 13 | 0x6b929c | 0x6b92b0 | 2 | 2 |
| 14 | 0x6b92b4 | 0x6b92cc | 1 | 2 |
| 15 | 0x6b92cc | 0x6b92cc | 1 | 1 |
| 16 | 0x6b92cc | 0x6b92f8 | 2 | 2 |
| 17 | 0x6b92fc | 0x6b9308 | 1 | 2 |
| 18 | 0x6b930c | 0x6b932c | 1 | 1 |
| 19 | 0x6b9338 | 0x6b9338 | 4 | 2 |
| 20 | 0x6b933c | 0x6b9350 | 1 | 2 |
| 21 | 0x6b9354 | 0x6b9360 | 1 | 2 |
| 22 | 0x6b9364 | 0x6b9374 | 1 | 2 |
| 23 | 0x6b9378 | 0x6b9380 | 1 | 2 |
| 24 | 0x6b9384 | 0x6b9384 | 1 | 2 |
| 25 | 0x6b9388 | 0x6b938c | 1 | 2 |
| 26 | 0x6b9390 | 0x6b93bc | 1 | 1 |
| 27 | 0x6b93c0 | 0x6b93d8 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6b91ac\n0x6b91d3"]
    BB1["Block 1\n0x6b91d4\n0x6b91db"]
    BB2["Block 2\n0x6b91dc\n0x6b91f3"]
    BB3["Block 3\n0x6b91f4\n0x6b9213"]
    BB4["Block 4\n0x6b9214\n0x6b9217"]
    BB5["Block 5\n0x6b9218\n0x6b9233"]
    BB6["Block 6\n0x6b9234\n0x6b9257"]
    BB7["Block 7\n0x6b9258\n0x6b9267"]
    BB8["Block 8\n0x6b9268\n0x6b926f"]
    BB9["Block 9\n0x6b9270\n0x6b9273"]
    BB10["Block 10\n0x6b9274\n0x6b92b3"]
    BB11["Block 11\n0x6b92b4\n0x6b92fb"]
    BB12["Block 12\n0x6b92fc\n0x6b930b"]
    BB13["Block 13\n0x6b930c\n0x6b932f"]
    BB14["Block 14\n0x6b9330\n0x6b9333"]
    BB15["Block 15\n0x6b9334\n0x6b9337"]
    BB16["Block 16\n0x6b9338\n0x6b933b"]
    BB17["Block 17\n0x6b933c\n0x6b9353"]
    BB18["Block 18\n0x6b9354\n0x6b9363"]
    BB19["Block 19\n0x6b9364\n0x6b9377"]
    BB20["Block 20\n0x6b9378\n0x6b9383"]
    BB21["Block 21\n0x6b9384\n0x6b9387"]
    BB22["Block 22\n0x6b9388\n0x6b938f"]
    BB23["Block 23\n0x6b9390\n0x6b93bf"]
    BB24["Block 24\n0x6b93c0\n0x6b93db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b91ac | 0x6b91d3 | 10 |
| 1 | 0x6b91d4 | 0x6b91db | 2 |
| 2 | 0x6b91dc | 0x6b91f3 | 6 |
| 3 | 0x6b91f4 | 0x6b9213 | 8 |
| 4 | 0x6b9214 | 0x6b9217 | 1 |
| 5 | 0x6b9218 | 0x6b9233 | 7 |
| 6 | 0x6b9234 | 0x6b9257 | 9 |
| 7 | 0x6b9258 | 0x6b9267 | 4 |
| 8 | 0x6b9268 | 0x6b926f | 2 |
| 9 | 0x6b9270 | 0x6b9273 | 1 |
| 10 | 0x6b9274 | 0x6b92b3 | 16 |
| 11 | 0x6b92b4 | 0x6b92fb | 18 |
| 12 | 0x6b92fc | 0x6b930b | 4 |
| 13 | 0x6b930c | 0x6b932f | 9 |
| 14 | 0x6b9330 | 0x6b9333 | 1 |
| 15 | 0x6b9334 | 0x6b9337 | 1 |
| 16 | 0x6b9338 | 0x6b933b | 1 |
| 17 | 0x6b933c | 0x6b9353 | 6 |
| 18 | 0x6b9354 | 0x6b9363 | 4 |
| 19 | 0x6b9364 | 0x6b9377 | 5 |
| 20 | 0x6b9378 | 0x6b9383 | 3 |
| 21 | 0x6b9384 | 0x6b9387 | 1 |
| 22 | 0x6b9388 | 0x6b938f | 2 |
| 23 | 0x6b9390 | 0x6b93bf | 12 |
| 24 | 0x6b93c0 | 0x6b93db | 7 |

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
| 13 | 14 |
| 16 | 17 |
| 17 | 18 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CNearbyFireScanner * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003a1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003a9, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100003b9, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32dab0, 8) |
| call_arg | callee: (ram, 0x31aea0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x319c30, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32ab50, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32cfd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForNearbyFires["ScanForNearbyFires"]
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> ScanForNearbyFires
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForNearbyFires -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForNearbyFires -->|"call"| IsGoToTask_callee
    GetActiveTask_callee["GetActiveTask"]
    ScanForNearbyFires -->|"call"| GetActiveTask_callee
    FindNearestFire_callee["FindNearestFire"]
    ScanForNearbyFires -->|"call"| FindNearestFire_callee
    CEventFireNearby_callee["CEventFireNearby"]
    ScanForNearbyFires -->|"call"| CEventFireNearby_callee
    Add_callee["Add"]
    ScanForNearbyFires -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ScanForNearbyFires -->|"call"| _CEvent_callee
    None_callee[""]
    ScanForNearbyFires --->|"indirect"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForNearbyFires -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForNearbyFires -->|"call"| IsGoToTask_callee
    CEventPotentialWalkIntoFire_callee["CEventPotentialWalkIntoFire"]
    ScanForNearbyFires -->|"call"| CEventPotentialWalkIntoFire_callee
    Add_callee["Add"]
    ScanForNearbyFires -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ScanForNearbyFires -->|"call"| _CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b924c` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b925c` | No | Yes | IsGoToTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6b927c` | No | Yes | GetActiveTask |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x6b92a8` | No | Yes | FindNearestFire |
| `CEventFireNearby` | `CEventFireNearby` | `0x31aea0` | `0x6b9310` | No | Yes | CEventFireNearby |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b9324` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x319c30` | `0x6b932c` | No | Yes | ~CEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b9348` | Yes | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b935c` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b9364` | No | Yes | IsGoToTask |
| `CEventPotentialWalkIntoFire` | `CEventPotentialWalkIntoFire` | `0x32ab50` | `0x6b93a0` | No | Yes | CEventPotentialWalkIntoFire |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b93b4` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x32cfd0` | `0x6b93bc` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d9e0` | — | — | INDIRECTION | No | Yes |
| `0x8e5ff8` | — | — | DATA | No | Yes |
| `0x6bc0c8` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CNearbyFireScanner`

```mermaid
classDiagram
    class CNearbyFireScanner {
        CTaskTimer m_timer
        ScanForNearbyFires()
    }
    note "No inheritance relations found"
```

