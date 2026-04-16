# Function: `TransitionStarted`

> **Qualified Name:** `CEntryExit::TransitionStarted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb040` |
| **Signature** | `bool TransitionStarted(CEntryExit * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 253 |
| **Body Range** | `0x4cb040` .. `0x4cb433` |

## Function Metadata

**Comment:**

entryexits.cpp:966
DWARF DIE: 53ba9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TransitionStarted(CEntryExit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cb040
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: bool TransitionStarted(CEntryExit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * CALLEE: CanPlayerStartMission @ 0x32eb00 | CPlayerPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindNearestDoor @ 0x4cc1e8 | CEntryExitManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGotoDoorAndOpen @ 0x3268f0 | CTaskComplexGotoDoorAndOpen
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: SetCamPositionForFixedMode @ 0x31c4e0 | CCamera
 * CALLEE: TakeControlNoEntity @ 0x31b120 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskComplexGotoDoorAndOpen @ 0x329e10 | CTaskComplexGotoDoorAndOpen
 * TYPE: CPed * | CPed
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPad * | CPad
 * TYPE: CTaskComplexGotoDoorAndOpen * | CTaskComplexGotoDoorAndOpen
 * TYPE: CObject * | CObject
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: undefined1[8] | undefined1[8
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

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* entryexits.cpp:966
   DWARF DIE: 53ba9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TransitionStarted(CEntryExit * this, CPed * pPed) */

bool __thiscall CEntryExit::TransitionStarted(CEntryExit *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  Bool8 BVar6;
  CObject *pDoor;
  CTaskComplexGotoDoorAndOpen *pCVar7;
  CPad *pCVar8;
  CTask *pTask;
  CEntryExit **ppCVar9;
  CMatrix *pCVar10;
  CEntryExit *pCVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1[8] local_c8 [8];
  float local_c0;
  CVector local_a0;
  CVector local_90;
  CVector local_80;
  CVector local_70;
  
                    /* Unresolved local var: float fBehind@[???]
                       Unresolved local var: float fUp@[???]
                       Unresolved local var: float fInfront@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector spawn@[???] */
  if ((*(byte *)((long)&this->flags + 1) >> 6 & 1) == 0) {
    return false;
  }
  if (CEntryExitManager::ms_exitEnterState != 0) {
    return false;
  }
  bVar5 = CClock::GetIsTimeInRange(this->openTime,this->shutTime);
  if (!bVar5) {
    return false;
  }
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    if ((*(byte *)((long)&this->flags + 1) >> 3 & 1) != 0) {
      return false;
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehicle * pVehicle@[???] */
    iVar3 = pPed->m_pMyVehicle->m_baseVehicleType;
    if ((iVar3 != 9) && (iVar3 != 0)) {
      return false;
    }
    if (((byte)pPed->m_pMyVehicle->pHandling->mFlags >> 3 & 1) != 0) {
      return false;
    }
    if (((this->flags >> 5 & 1) == 0) && (iVar3 == 0)) {
      return false;
    }
    if (((this->flags >> 6 & 1) == 0) && (iVar3 == 9)) {
      return false;
    }
  }
  pCVar11 = this->pLink;
  ppCVar9 = &ms_spawnPoint;
  if (pCVar11 != (CEntryExit *)0x0) {
    ppCVar9 = &pCVar11->pLink;
    ms_spawnPoint = pCVar11;
  }
  *ppCVar9 = this;
  uVar12 = (this->rect).left;
  uVar14 = (this->rect).top;
  uVar16 = (this->rect).right;
  uVar17 = (this->rect).bottom;
  fVar4 = this->pz;
  fVar18 = ((float)uVar12 + (float)uVar16) * 0.5;
  fVar19 = ((float)uVar14 + (float)uVar17) * 0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  uVar13 = ms_spawnPoint->spawnx;
  uVar15 = ms_spawnPoint->spawny;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar21 = (float)uVar13 - fVar18;
  fVar22 = (float)uVar15 - fVar19;
  fVar20 = ms_spawnPoint->spawnz - fVar4;
  local_80.super_RwV3d.z = fVar20;
  local_70.super_RwV3d.z = fVar4;
  local_70.super_RwV3d.x = fVar18;
  local_70.super_RwV3d.y = fVar19;
  local_80.super_RwV3d.x = fVar21;
  local_80.super_RwV3d.y = fVar22;
  BVar6 = CPlayerPed::CanPlayerStartMission((CPlayerPed *)pPed);
  if (BVar6 != '\0') {
    this->flags = this->flags | 0x2000;
    ms_pDoor = (CEntity *)0x0;
    uVar2 = *(undefined8 *)&pPed->m_nPedFlags;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CEntity * pDoor@[???]
                       Unresolved local var: CVector Source@[???]
                       Unresolved local var: CVector LookAt@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar20 = SQRT(fVar21 * fVar21 + fVar22 * fVar22 + fVar20 * fVar20);
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 =
         *(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0xfffffffffbffffff;
    if ((((uint)uVar2 >> 8 & 1) == 0) && ((this->flags & 0x202) == 0)) {
      ms_bWarping = 10.0 < fVar20;
      CVector::Normalise(&local_80);
      pDoor = (CObject *)CEntryExitManager::FindNearestDoor(this,10.0);
      if (pDoor == (CObject *)0x0) {
        if (ms_bWarping != false) {
          this->flags = this->flags | 2;
          return true;
        }
                    /* Begin: lexical_block_3_2 - Disjoint
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
        pCVar7 = CTask::operator_new(0x48);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_c0 = fVar4 + local_80.super_RwV3d.z * 4.0;
        local_c8._4_4_ = fVar19 + local_80.super_RwV3d.y * 4.0;
        local_c8._0_4_ = fVar18 + local_80.super_RwV3d.x * 4.0;
        CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen
                  (pCVar7,&local_70,(CVector *)local_c8);
        CEventScriptCommand::CEventScriptCommand
                  ((CEventScriptCommand *)local_c8,3,(CTask *)pCVar7,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)local_c8,false);
      }
      else {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
        pCVar7 = CTask::operator_new(0x48);
        CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen(pCVar7,pDoor);
        CEventScriptCommand::CEventScriptCommand
                  ((CEventScriptCommand *)local_c8,3,(CTask *)pCVar7,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)local_c8,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pDoor->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar1 = &(pDoor->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar10->tx;
        }
        local_80.super_RwV3d.z = 0.0;
        local_80.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - local_70.super_RwV3d.x;
        local_80.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - local_70.super_RwV3d.y;
        ms_pDoor = (CEntity *)pDoor;
        CVector::Normalise(&local_80);
      }
      CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_c8);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_90.super_RwV3d.x = local_70.super_RwV3d.x - local_80.super_RwV3d.x * 3.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_a0.super_RwV3d.x = local_80.super_RwV3d.x + local_70.super_RwV3d.x;
      local_90.super_RwV3d.y = local_70.super_RwV3d.y - local_80.super_RwV3d.y * 3.0;
      local_a0.super_RwV3d.y = local_80.super_RwV3d.y + local_70.super_RwV3d.y;
      local_90.super_RwV3d.z = (local_70.super_RwV3d.z - local_80.super_RwV3d.z * 3.0) + 1.0;
      local_a0.super_RwV3d.z = local_80.super_RwV3d.z + local_70.super_RwV3d.z;
      if (ABS(local_a0.super_RwV3d.x + -2229.0) < 1.0) {
        local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + 1.875;
        local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + -0.5;
      }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_c8 = (undefined1  [8])0x0;
      local_c0 = 0.0;
      CCamera::SetCamPositionForFixedMode(&TheCamera,&local_90,(CVector *)local_c8);
      CCamera::TakeControlNoEntity(&TheCamera,&local_a0,2,1);
    }
    else if (10.0 < fVar20) {
      ms_bWarping = true;
    }
    pCVar8 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsPedCode(CPad * this) */
    pCVar8->DisablePlayerControls = pCVar8->DisablePlayerControls | 8;
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
      pTask = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleUninterruptable(CTaskSimpleUninterruptable *
                       this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pTask);
      pTask->_vptr_CTask = (_func_int **)&PTR__CTask_0092b808;
      CEventScriptCommand::CEventScriptCommand((CEventScriptCommand *)local_c8,3,pTask,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)local_c8,false);
      CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_c8);
    }
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4cb064` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cb064` | **INT_ADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004a5, 8), (const, 0x1, 8)` | Integer addition |
| 3 | `0x4cb064` | **CAST** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 4 | `0x4cb064` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ad, 8)` | Type cast without changing bit representation |
| 5 | `0x4cb070` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000122, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x4cb070` | **CBRANCH** | `` | `(ram, 0x4cb2fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4cb070` | **INT_RIGHT** | `(unique, 0x10000121, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x4cb070` | **INT_AND** | `(unique, 0x10000122, 1)` | `(unique, 0x10000121, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x4cb080` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82090, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4cb080` | **CBRANCH** | `` | `(ram, 0x4cb2fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4cb084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x4cb084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4cb088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x4cb088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cb08c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Direct function call |
| 16 | `0x4cb08c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cb08c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cb08c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cb08c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cb08c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cb08c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cb08c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cb08c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4cb08c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cb08c` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cb08c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4cb08c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cb090` | **CBRANCH** | `` | `(ram, 0x4cb2f8, 1), (unique, 0x1000040d, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4cb090` | **BOOL_NEGATE** | `(unique, 0x1000040d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x4cb094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x4cb094` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4cb094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000182, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4cb098` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000123, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x4cb098` | **CBRANCH** | `` | `(ram, 0x4cb0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4cb098` | **INT_AND** | `(unique, 0x10000123, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x4cb09c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4cb09c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4cb09c` | **INT_ADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x4cb09c` | **CAST** | `(unique, 0x100004b5, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 40 | `0x4cb09c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004bd, 8)` | Type cast without changing bit representation |
| 41 | `0x4cb0a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000125, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x4cb0a0` | **CBRANCH** | `` | `(ram, 0x4cb2f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4cb0a0` | **INT_RIGHT** | `(unique, 0x10000124, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x4cb0a0` | **INT_AND** | `(unique, 0x10000125, 1)` | `(unique, 0x10000124, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x4cb0a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4cb0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4cb0ac` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa81f58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4cb0b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x4cb0b0` | **CBRANCH** | `` | `(ram, 0x4cb0fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4cb0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4cb0bc` | **BRANCH** | `` | `(ram, 0x4cb100, 1)` | Unconditional jump to target address |
| 52 | `0x4cb0bc` | **COPY** | `(unique, 0x10000495, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 53 | `0x4cb0c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4cb0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4cb0c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4cb0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4cb0c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 58 | `0x4cb0cc` | **CBRANCH** | `` | `(ram, 0x4cb0d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4cb0d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x4cb0d0` | **CBRANCH** | `` | `(ram, 0x4cb2f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4cb0d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4cb0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4cb0d8` | **LOAD** | `(unique, 0x10000419, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x4cb0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4cb0d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000419, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x4cb0dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000127, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x4cb0dc` | **CBRANCH** | `` | `(ram, 0x4cb2f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4cb0dc` | **INT_RIGHT** | `(unique, 0x10000126, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x4cb0dc` | **INT_AND** | `(unique, 0x10000127, 1)` | `(unique, 0x10000126, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x4cb0e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x4cb0e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4cb0e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 73 | `0x4cb0e4` | **CBRANCH** | `` | `(ram, 0x4cb0ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4cb0e4` | **INT_RIGHT** | `(unique, 0x10000128, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x4cb0e4` | **INT_AND** | `(unique, 0x1000012a, 2)` | `(unique, 0x10000128, 2), (const, 0x1, 2)` | Bitwise AND |
| 76 | `0x4cb0e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x4cb0e8` | **CBRANCH** | `` | `(ram, 0x4cb2f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4cb0ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 79 | `0x4cb0ec` | **CBRANCH** | `` | `(ram, 0x4cb0a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4cb0ec` | **INT_RIGHT** | `(unique, 0x100000f2, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x4cb0ec` | **INT_AND** | `(unique, 0x100000f4, 2)` | `(unique, 0x100000f2, 2), (const, 0x1, 2)` | Bitwise AND |
| 82 | `0x4cb0f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 83 | `0x4cb0f4` | **CBRANCH** | `` | `(ram, 0x4cb2f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4cb100` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x4cb100` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4cb100` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4cb100` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(unique, 0x10000495, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4cb100` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4cb100` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4cb100` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4cb104` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4cb104` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4cb104` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4cb104` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4cb104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 96 | `0x4cb104` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000435, 8)` | Load value from memory address |
| 97 | `0x4cb104` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4cb104` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4cb104` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4cb104` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4cb104` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 102 | `0x4cb104` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 103 | `0x4cb108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x4cb108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4cb114` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004c5, 4), (unique, 0x100004c9, 4)` | Floating-point addition |
| 106 | `0x4cb114` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x100004cd, 4), (unique, 0x100004d1, 4)` | Floating-point addition |
| 107 | `0x4cb114` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 108 | `0x4cb114` | **CAST** | `(unique, 0x100004c9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 109 | `0x4cb114` | **CAST** | `(unique, 0x100004cd, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 110 | `0x4cb114` | **CAST** | `(unique, 0x100004d1, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 111 | `0x4cb118` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 112 | `0x4cb118` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 113 | `0x4cb124` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(ram, 0xa81f58, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4cb124` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(ram, 0xa81f58, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4cb124` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8)` | Load value from memory address |
| 116 | `0x4cb124` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000465, 8)` | Load value from memory address |
| 117 | `0x4cb128` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x4cb128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4cb134` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x100004d5, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 120 | `0x4cb134` | **FLOAT_SUB** | `(register, 0x5144, 4)` | `(unique, 0x100004d9, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 121 | `0x4cb134` | **CAST** | `(unique, 0x100004d5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 122 | `0x4cb134` | **CAST** | `(unique, 0x100004d9, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 123 | `0x4cb138` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 124 | `0x4cb148` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eb00, 8), (unique, 0x100004dd, 8)` | Direct function call |
| 125 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000047d, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000481, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000485, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000489, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000048d, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4cb148` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000491, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4cb148` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4cb148` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4cb148` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4cb148` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4cb148` | **COPY** | `(unique, 0x1000047d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 144 | `0x4cb148` | **COPY** | `(unique, 0x10000481, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 145 | `0x4cb148` | **COPY** | `(unique, 0x10000485, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 146 | `0x4cb148` | **COPY** | `(unique, 0x10000489, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 147 | `0x4cb148` | **COPY** | `(unique, 0x1000048d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 148 | `0x4cb148` | **COPY** | `(unique, 0x10000491, 4)` | `(register, 0x5144, 4)` | Direct copy/assignment of a value |
| 149 | `0x4cb148` | **CAST** | `(unique, 0x100004dd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 150 | `0x4cb150` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x4cb150` | **CBRANCH** | `` | `(ram, 0x4cb2f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4cb154` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x4cb154` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4cb160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4cb164` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 156 | `0x4cb168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 157 | `0x4cb168` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4cb168` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4cb168` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4cb168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4cb16c` | **COPY** | `(ram, 0xa81f60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x4cb170` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8)` | Load value from memory address |
| 163 | `0x4cb170` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8)` | Load value from memory address |
| 164 | `0x4cb170` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4cb170` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4cb170` | **CAST** | `(unique, 0x100004e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x4cb170` | **CAST** | `(unique, 0x100004ed, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 168 | `0x4cb174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 169 | `0x4cb174` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5144, 4), (register, 0x5144, 4)` | Floating-point multiplication |
| 170 | `0x4cb178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 171 | `0x4cb17c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 172 | `0x4cb17c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x4cb180` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48700, 8), (const, 0xfffffffffbffffff, 8)` | Bitwise AND |
| 174 | `0x4cb184` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 175 | `0x4cb188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x4048, 8)` | Store value to memory address |
| 176 | `0x4cb188` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4cb188` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4cb188` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4cb188` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4cb188` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4cb188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4cb188` | **CAST** | `(unique, 0x100004f5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 183 | `0x4cb18c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x4cb18c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 185 | `0x4cb18c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x4cb18c` | **CBRANCH** | `` | `(ram, 0x4cb31c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4cb18c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x4cb190` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 189 | `0x4cb190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4cb198` | **INT_AND** | `(unique, 0x10000131, 2)` | `(unique, 0x4a500, 2), (const, 0x202, 2)` | Bitwise AND |
| 191 | `0x4cb19c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000131, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 192 | `0x4cb19c` | **CBRANCH** | `` | `(ram, 0x4cb31c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4cb1b0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 194 | `0x4cb1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4cb1bc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 196 | `0x4cb1bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4cb1bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4cb1bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4cb1bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4cb1bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4cb1bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4cb1bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4cb1bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4cb1bc` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4cb1bc` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4cb1bc` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(unique, 0x5a00, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4cb1bc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4cb1c8` | **CALL** | `(unique, 0x100004fd, 8)` | `(ram, 0x4cc1e8, 8), (register, 0x4000, 8), (const, 0x41200000, 4)` | Direct function call |
| 209 | `0x4cb1c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4cb1c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4cb1c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4cb1c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4cb1c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4cb1c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4cb1c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4cb1c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4cb1c8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4cb1c8` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4cb1c8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4cb1c8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4cb1c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004fd, 8)` | Type cast without changing bit representation |
| 222 | `0x4cb1d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 223 | `0x4cb1d0` | **CBRANCH** | `` | `(ram, 0x4cb3a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4cb1d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 225 | `0x4cb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4cb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4cb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4cb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4cb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4cb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4cb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4cb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4cb1d8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4cb1d8` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4cb1d8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4cb1d8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4cb1e4` | **CALL** | `` | `(ram, 0x3268f0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 238 | `0x4cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4cb1e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4cb1e4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4cb1e4` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4cb1e4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4cb1e4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4cb1e8` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4cb1e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000505, 8)` | Type cast without changing bit representation |
| 252 | `0x4cb1f8` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 253 | `0x4cb1f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4cb1f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4cb1f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4cb1f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4cb1f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4cb1f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4cb1f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4cb1f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4cb1f8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4cb1f8` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4cb1f8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4cb1f8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4cb1f8` | **CAST** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 266 | `0x4cb1fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x4cb1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4cb200` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4cb200` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000515, 8)` | Type cast without changing bit representation |
| 270 | `0x4cb208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4cb20c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 272 | `0x4cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4cb20c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4cb20c` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4cb20c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4cb20c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4cb214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x4cb214` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4cb214` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4cb214` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4cb214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4cb218` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4cb218` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4cb218` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4cb218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4cb220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4cb224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4cb228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 296 | `0x4cb22c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x4cb22c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046d, 8), (unique, 0x10000475, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4cb22c` | **COPY** | `(unique, 0x1000046d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 299 | `0x4cb22c` | **COPY** | `(unique, 0x10000475, 8)` | `(unique, 0x1000051d, 8)` | Direct copy/assignment of a value |
| 300 | `0x4cb22c` | **CAST** | `(unique, 0x1000051d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 301 | `0x4cb230` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8)` | Load value from memory address |
| 302 | `0x4cb230` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 303 | `0x4cb230` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4cb230` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4cb230` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4cb230` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4cb230` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4cb230` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4cb234` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x4cb238` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 311 | `0x4cb23c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point subtraction |
| 312 | `0x4cb244` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 313 | `0x4cb244` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4cb244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4cb244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4cb244` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4cb244` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4cb244` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4cb244` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4cb244` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4cb244` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4cb244` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(unique, 0x1000049d, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4cb244` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4cb244` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4cb244` | **COPY** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000525, 8)` | Direct copy/assignment of a value |
| 326 | `0x4cb244` | **CAST** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 327 | `0x4cb248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4cb248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4cb248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4cb248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4cb248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4cb248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4cb248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4cb248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4cb248` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4cb248` | **MULTIEQUAL** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (ram, 0xa81f60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4cb248` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4cb248` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4cb248` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4cb248` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000054d, 8)` | Type cast without changing bit representation |
| 341 | `0x4cb24c` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 342 | `0x4cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4cb24c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4cb24c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4cb24c` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4cb24c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4cb24c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4cb268` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 355 | `0x4cb268` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 356 | `0x4cb26c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 357 | `0x4cb270` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 358 | `0x4cb270` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 359 | `0x4cb274` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 360 | `0x4cb280` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 361 | `0x4cb280` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 362 | `0x4cb288` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 363 | `0x4cb28c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0xc50b5000, 4)` | Floating-point addition |
| 364 | `0x4cb294` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 365 | `0x4cb298` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 366 | `0x4cb29c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 367 | `0x4cb2a8` | **CBRANCH** | `` | `(ram, 0x4cb2c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 368 | `0x4cb2b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ff00000, 4)` | Floating-point addition |
| 369 | `0x4cb2b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 370 | `0x4cb2c0` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 371 | `0x4cb2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4cb2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4cb2c4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 374 | `0x4cb2d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4cb2d4` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4cb2d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000555, 8)` | Type cast without changing bit representation |
| 377 | `0x4cb2dc` | **CALL** | `` | `(ram, 0x31c4e0, 8), (unique, 0x10000152, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 378 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5200, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5060, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5060, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4cb2dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4cb2dc` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4cb2dc` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4cb2dc` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4cb2dc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4cb2dc` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4cb2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4cb2f0` | **CALL** | `` | `(ram, 0x31b120, 8), (unique, 0x1000015a, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 399 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4cb2f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4cb2f0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4cb2f0` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4cb2f0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4cb2f0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4cb2f0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4cb2f4` | **BRANCH** | `` | `(ram, 0x4cb338, 1)` | Unconditional jump to target address |
| 419 | `0x4cb2fc` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 420 | `0x4cb2fc` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 421 | `0x4cb2fc` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 422 | `0x4cb2fc` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 423 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 424 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 425 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 426 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 427 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 428 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 429 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 430 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 431 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 432 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 433 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 434 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 435 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 436 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 437 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 438 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 439 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 440 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 441 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 442 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 443 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 444 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 445 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 446 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 447 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 448 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 449 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 450 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 451 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 452 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 453 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 454 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 455 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 456 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 457 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 458 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 459 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 460 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 461 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 462 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 463 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 464 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 465 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 466 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 467 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 468 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 469 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 470 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 471 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 472 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 473 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 474 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 475 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 476 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 477 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 478 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 479 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 480 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 481 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 482 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 483 | `0x4cb318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 484 | `0x4cb318` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 485 | `0x4cb318` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 486 | `0x4cb318` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 487 | `0x4cb318` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 488 | `0x4cb318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 489 | `0x4cb324` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 490 | `0x4cb324` | **CBRANCH** | `` | `(ram, 0x4cb338, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x4cb334` | **COPY** | `(ram, 0xa81f68, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 492 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4cb338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4cb338` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4cb338` | **MULTIEQUAL** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (ram, 0xa81f60, 8), (ram, 0xa81f60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4cb338` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4cb338` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4cb33c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 511 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4cb33c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4cb33c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4cb33c` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4cb33c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4cb33c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4cb340` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 530 | `0x4cb340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4cb344` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 532 | `0x4cb348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 533 | `0x4cb348` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4cb348` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4cb348` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4cb348` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4cb348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4cb34c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x4cb34c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4cb34c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ea, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4cb350` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000130, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 542 | `0x4cb350` | **CBRANCH** | `` | `(ram, 0x4cb3bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 543 | `0x4cb350` | **INT_AND** | `(unique, 0x10000130, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 544 | `0x4cb358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 545 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4cb358` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4cb358` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4cb358` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4cb358` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4cb358` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4cb360` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000055d, 8)` | Direct function call |
| 564 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4cb360` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4cb360` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4cb360` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4cb360` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4cb360` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4cb360` | **CAST** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 583 | `0x4cb36c` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4cb36c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000565, 8)` | Type cast without changing bit representation |
| 585 | `0x4cb380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x1000056d, 8)` | Store value to memory address |
| 586 | `0x4cb380` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4cb380` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4cb380` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4cb380` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4cb380` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x92b808, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4cb380` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4cb380` | **CAST** | `(unique, 0x1000056d, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 593 | `0x4cb384` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register,...` | Direct function call |
| 594 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4cb384` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4cb384` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4cb384` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4cb384` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4cb384` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4cb388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x4cb388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4cb38c` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4cb38c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000575, 8)` | Type cast without changing bit representation |
| 616 | `0x4cb394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4cb398` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 618 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4cb398` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4cb398` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4cb398` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4cb398` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4cb398` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4cb39c` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x4cb39c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000057d, 8)` | Type cast without changing bit representation |
| 638 | `0x4cb3a0` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 639 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4cb3a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4cb3a0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4cb3a0` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4cb3a0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4cb3a0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4cb3a4` | **BRANCH** | `` | `(ram, 0x4cb3bc, 1)` | Unconditional jump to target address |
| 658 | `0x4cb3ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa81f68, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 659 | `0x4cb3ac` | **CBRANCH** | `` | `(ram, 0x4cb3c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 660 | `0x4cb3b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 661 | `0x4cb3b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4cb3b4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 663 | `0x4cb3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 664 | `0x4cb3b8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4cb3b8` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4cb3b8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4cb3b8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4cb3b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4cb3bc` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4cb3bc` | **MULTIEQUAL** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (ram, 0xa81f60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4cb3bc` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4cb3bc` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4cb3d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 674 | `0x4cb3d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4cb3d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4cb3d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4cb3d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4cb3d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4cb3d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4cb3d0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4cb3d0` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4cb3d0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4cb3d0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4cb3e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 685 | `0x4cb3e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5044, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 686 | `0x4cb3e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 687 | `0x4cb3e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 688 | `0x4cb3ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 689 | `0x4cb3ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 690 | `0x4cb3f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x4cb3f4` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x4cb3f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000052d, 8)` | Type cast without changing bit representation |
| 693 | `0x4cb3fc` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 694 | `0x4cb3fc` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 695 | `0x4cb3fc` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 696 | `0x4cb404` | **CALL** | `` | `(ram, 0x329e10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 697 | `0x4cb404` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4cb404` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4cb404` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4cb404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4cb404` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4cb404` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4cb404` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4cb404` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4cb404` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4cb404` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4cb404` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4cb404` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4cb408` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x4cb408` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 711 | `0x4cb418` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 712 | `0x4cb418` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4cb418` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4cb418` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4cb418` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4cb418` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4cb418` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4cb418` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4cb418` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4cb418` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4cb418` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4cb418` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4cb418` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4cb418` | **CAST** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 725 | `0x4cb41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 726 | `0x4cb41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4cb420` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4cb420` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 729 | `0x4cb428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4cb42c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 731 | `0x4cb42c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4cb42c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4cb42c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4cb42c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4cb42c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4cb42c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4cb42c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4cb42c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4cb42c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4cb42c` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4cb42c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4cb42c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4cb430` | **BRANCH** | `` | `(ram, 0x4cb248, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 4353 | 4618 | 265 |
| this | (register, 0x4000, 8) | ? | — | 105 | 4586 | 4481 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1137 | 4390 | 3253 |
| pCVar1 | (unique, 0x1000046d, 8) | ? | — | 1137 | 4598 | 3461 |
| pCVar1 | (unique, 0x10000475, 8) | ? | — | 1137 | 4599 | 3462 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 598 | 4397 | 3799 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 286 | 4624 | 4338 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 752 | 4630 | 3878 |
| pDoor | (register, 0x4000, 8) | ? | — | 282 | 4627 | 4345 |
| BVar6 | (register, 0x4000, 1) | ? | — | 174 | 177 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 65 | 4470 | 4405 |
| fVar4 | (unique, 0x48f00, 4) | ? | — | 117 | 4601 | 4484 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 872 | 917 | 45 |
| uVar2 | (unique, 0x48400, 8) | ? | — | 201 | 1595 | 1394 |
| uVar15 | (register, 0x5004, 4) | ? | — | 4595 | 4617 | 22 |
| uVar14 | (register, 0x5004, 4) | ? | — | 4583 | 4614 | 31 |
| uVar13 | (register, 0x5000, 4) | ? | — | 4594 | 4616 | 22 |
| uVar12 | (register, 0x5000, 4) | ? | — | 4582 | 4612 | 30 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 89 | 4606 | 4517 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 329 | 4388 | 4059 |
| ppCVar9 | (unique, 0x23700, 8) | ? | — | 1678 | 4358 | 2680 |
| ppCVar9 | (register, 0x4040, 8) | ? | — | 91 | 1678 | 1587 |
| ppCVar9 | (register, 0x4048, 8) | ? | — | 105 | 1678 | 1573 |
| pTask | (register, 0x4000, 8) | ? | — | 617 | 4634 | 4017 |
| fVar22 | (register, 0x5144, 4) | ? | — | 158 | 4605 | 4447 |
| fVar21 | (register, 0x5140, 4) | ? | — | 157 | 4604 | 4447 |
| fVar20 | (register, 0x5000, 4) | ? | — | 219 | 857 | 638 |
| fVar20 | (register, 0x5100, 4) | ? | — | 162 | 4600 | 4438 |
| fVar19 | (register, 0x5044, 4) | ? | — | 131 | 4603 | 4472 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3413 | 3413 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3413 | 3414 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3414 | 3435 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3415 | 3416 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3416 | 3421 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3421 | 3422 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3422 | 3423 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3423 | 3424 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3424 | 3425 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3425 | 3436 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3426 | 3436 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3426 | 3426 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 558 | 3427 | 2869 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3427 | 3428 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3428 | 3435 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3429 | 3435 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3429 | 3430 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3430 | 3431 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3431 | 3432 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3432 | 3433 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3433 | 3434 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3434 | 3434 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3412 | 3418 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3418 | 3419 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3419 | 3420 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3420 | 3436 | 16 |
| fVar18 | (register, 0x5040, 4) | ? | — | 130 | 4602 | 4472 |
| local_c0 | (register, 0x5040, 4) | ? | — | 783 | 3445 | 2662 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3440 | 3440 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3440 | 3441 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3441 | 3462 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3442 | 3443 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3443 | 3448 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3448 | 3449 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3449 | 3450 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3450 | 3451 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3451 | 3452 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3452 | 3463 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3453 | 3463 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3453 | 3453 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 561 | 3454 | 2893 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3454 | 3455 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3455 | 3462 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3456 | 3462 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3456 | 3457 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3457 | 3458 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3458 | 3459 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3459 | 3460 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3460 | 3461 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3461 | 3461 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3445 | 3446 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3446 | 3447 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3447 | 3463 | 16 |
| uVar17 | (register, 0x5024, 4) | ? | — | 4590 | 4615 | 25 |
| uVar16 | (register, 0x5020, 4) | ? | — | 4589 | 4613 | 24 |
| local_90 | (register, 0x5060, 4) | ? | — | 467 | 3591 | 3124 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3577 | 3577 | 0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3577 | 3578 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3578 | 3599 | 21 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3591 | 3592 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3592 | 3599 | 7 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3593 | 3599 | 6 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3593 | 3594 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3594 | 3595 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3595 | 3596 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3596 | 3597 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3597 | 3598 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3598 | 3598 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 461 | 3490 | 3029 |
| local_a0 | (register, 0x5000, 4) | ? | — | 542 | 3490 | 2948 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3467 | 3467 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3467 | 3468 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3468 | 3489 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3481 | 3490 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3481 | 3482 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3482 | 3489 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3483 | 3489 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3483 | 3484 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3484 | 3485 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3485 | 3486 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3486 | 3487 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3487 | 3488 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3488 | 3488 | 0 |
| local_70 | (unique, 0x10000481, 4) | ? | — | 3725 | 4601 | 876 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3725 | 3746 | 21 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3726 | 3727 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3727 | 3732 | 5 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3732 | 3733 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3733 | 3734 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3734 | 3735 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3735 | 3736 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3736 | 3747 | 11 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3737 | 3747 | 10 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 485 | 3738 | 3253 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3738 | 3739 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3739 | 3746 | 7 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3740 | 3746 | 6 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3740 | 3741 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3741 | 3742 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3742 | 3743 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3743 | 3744 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3744 | 3745 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3745 | 3745 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3728 | 3729 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3729 | 3730 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3730 | 3731 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 3731 | 3747 | 16 |
| local_80 | (unique, 0x1000047d, 4) | ? | — | 3667 | 4600 | 933 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3667 | 3688 | 21 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3668 | 3669 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3669 | 3674 | 5 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3674 | 3675 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3675 | 3676 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3676 | 3677 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3677 | 3677 | 0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 391 | 3678 | 3287 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3678 | 3689 | 11 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3679 | 3689 | 10 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 484 | 3680 | 3196 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3680 | 3681 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3681 | 3688 | 7 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3682 | 3688 | 6 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3682 | 3683 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3683 | 3684 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3684 | 3685 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3685 | 3686 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3686 | 3687 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3687 | 3687 | 0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 782 | 3671 | 2889 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3671 | 3672 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3672 | 3673 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3673 | 3689 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEntryExit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar6 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4cb22c | PTRSUB@0x4cb230, PTRSUB@0x4cb230 |
| ppCVar9 | (register, 0x4048, 8) | 0x4cb100 | STORE@0x4cb100 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x4cb248 | INDIRECT@0x4cb24c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x4cb338 | INDIRECT@0x4cb33c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4cb248 | INDIRECT@0x4cb24c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4cb338 | INDIRECT@0x4cb33c |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4cb338 | INDIRECT@0x4cb33c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4cb2c0 | INDIRECT@0x4cb2dc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4cb338 | INDIRECT@0x4cb33c |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cb248 | INDIRECT@0x4cb24c |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cb338 | INDIRECT@0x4cb33c |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x4cb248 | INDIRECT@0x4cb24c |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x4cb338 | INDIRECT@0x4cb33c |

### SSA Def-Use Graph

Nodes: 161 | Edges: 381

## Decompiler AST

Nodes: 1530 | Edges: 1529

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cb040 | — |
| block_1 | BlockNode | B1 | 0x4cb2fc | — |
| block_2 | BlockNode | B2 | 0x4cb074 | — |
| block_3 | BlockNode | B3 | 0x4cb2fc | — |
| block_4 | BlockNode | B4 | 0x4cb084 | — |
| block_5 | BlockNode | B5 | 0x4cb2f8 | — |
| block_6 | BlockNode | B6 | 0x4cb094 | — |
| block_7 | BlockNode | B7 | 0x4cb0c0 | — |
| block_8 | BlockNode | B8 | 0x4cb0d0 | — |
| block_9 | BlockNode | B9 | 0x4cb2f8 | — |
| block_10 | BlockNode | B10 | 0x4cb0d4 | — |
| block_11 | BlockNode | B11 | 0x4cb2f8 | — |
| block_12 | BlockNode | B12 | 0x4cb0e0 | — |
| block_13 | BlockNode | B13 | 0x4cb0e8 | — |
| block_14 | BlockNode | B14 | 0x4cb2f8 | — |
| block_15 | BlockNode | B15 | 0x4cb0ec | — |
| block_16 | BlockNode | B16 | 0x4cb0f0 | — |
| block_17 | BlockNode | B17 | 0x4cb2f8 | — |
| block_18 | BlockNode | B18 | 0x4cb09c | — |
| block_19 | BlockNode | B19 | 0x4cb2f8 | — |
| block_20 | BlockNode | B20 | 0x4cb0a4 | — |
| block_21 | BlockNode | B21 | 0x4cb0b4 | — |
| block_22 | BlockNode | B22 | 0x4cb100 | — |
| block_23 | BlockNode | B23 | 0x4cb2f8 | — |
| block_24 | BlockNode | B24 | 0x4cb154 | — |
| block_25 | BlockNode | B25 | 0x4cb190 | — |
| block_26 | BlockNode | B26 | 0x4cb31c | — |
| block_27 | BlockNode | B27 | 0x4cb328 | — |
| block_28 | BlockNode | B28 | 0x4cb1a0 | — |
| block_29 | BlockNode | B29 | 0x4cb1d4 | — |
| block_30 | BlockNode | B30 | 0x4cb22c | — |
| block_31 | BlockNode | B31 | 0x4cb22c | — |
| block_32 | BlockNode | B32 | 0x4cb3a8 | — |
| block_33 | BlockNode | B33 | 0x4cb2fc | — |
| block_34 | BlockNode | B34 | 0x4cb3c4 | — |
| block_35 | BlockNode | B35 | 0x4cb248 | — |
| block_36 | BlockNode | B36 | 0x4cb2ac | — |
| block_37 | BlockNode | B37 | 0x4cb2c0 | — |
| block_38 | BlockNode | B38 | 0x4cb338 | — |
| block_39 | BlockNode | B39 | 0x4cb354 | — |
| block_40 | BlockNode | B40 | 0x4cb2fc | — |
| stmt_0 | StmtNode | load | 0x4cb064 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cb064 | 1 |
| expr_3 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cb064 | 2 |
| expr_5 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100004a5, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cb064 | 3 |
| expr_7 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x10000162, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cb064 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ad, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cb070 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000122, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4cb070 | 6 |
| expr_13 | ExprNode | None (ram, 0x4cb2fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cb070 | 7 |
| expr_15 | ExprNode | (unique, 0x10000121, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cb070 | 8 |
| expr_17 | ExprNode | (unique, 0x10000122, 1) (unique, 0x10000121, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cb080 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (ram, 0xa82090, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4cb080 | 10 |
| expr_21 | ExprNode | None (ram, 0x4cb2fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4cb084 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cb084 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4cb088 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cb088 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4cb08c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a... | — | — |
| stmt_32 | StmtNode | assignment | 0x4cb08c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cb08c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cb08c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cb08c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cb08c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cb08c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cb08c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cb08c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cb08c | 24 |
| expr_49 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cb08c | 25 |
| expr_51 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cb08c | 26 |
| expr_53 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cb08c | 27 |
| expr_55 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4cb090 | 28 |
| expr_57 | ExprNode | None (ram, 0x4cb2f8, 1), (unique, 0x1000040d, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cb090 | 29 |
| expr_59 | ExprNode | (unique, 0x1000040d, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | load | 0x4cb094 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cb094 | 31 |
| expr_63 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cb094 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000182, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cb098 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000123, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4cb098 | 34 |
| expr_69 | ExprNode | None (ram, 0x4cb0c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cb098 | 35 |
| expr_71 | ExprNode | (unique, 0x10000123, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4cb09c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cb09c | 37 |
| expr_75 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cb09c | 38 |
| expr_77 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004b5, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cb09c | 39 |
| expr_79 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x10000192, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cb09c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004bd, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cb0a0 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000125, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x4cb0a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x4cb2f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cb0a0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000124, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cb0a0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000125, 1) (unique, 0x10000124, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4cb0a8 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cb0a8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cb0ac | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa81f58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cb0b0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4cb0b0 | 49 |
| expr_99 | ExprNode | None (ram, 0x4cb0fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cb0b8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4cb0bc | 51 |
| expr_103 | ExprNode | None (ram, 0x4cb100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cb0bc | 52 |
| expr_105 | ExprNode | (unique, 0x10000495, 8) (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4cb0c0 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cb0c0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4cb0c4 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cb0c4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x734, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cb0c8 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4cb0cc | 58 |
| expr_117 | ExprNode | None (ram, 0x4cb0d4, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cb0d0 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4cb0d0 | 60 |
| expr_121 | ExprNode | None (ram, 0x4cb2f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | load | 0x4cb0d4 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cb0d4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4a8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4cb0d8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000419, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cb0d8 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0xcc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cb0d8 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000419, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cb0dc | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000127, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x4cb0dc | 67 |
| expr_135 | ExprNode | None (ram, 0x4cb2f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cb0dc | 68 |
| expr_137 | ExprNode | (unique, 0x10000126, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cb0dc | 69 |
| expr_139 | ExprNode | (unique, 0x10000127, 1) (unique, 0x10000126, 1), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | load | 0x4cb0e0 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cb0e0 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cb0e4 | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012a, 2), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x4cb0e4 | 73 |
| expr_147 | ExprNode | None (ram, 0x4cb0ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cb0e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000128, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cb0e4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000012a, 2) (unique, 0x10000128, 2), (const, 0x1, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cb0e8 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4cb0e8 | 77 |
| expr_155 | ExprNode | None (ram, 0x4cb2f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cb0ec | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f4, 2), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x4cb0ec | 79 |
| expr_159 | ExprNode | None (ram, 0x4cb0a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cb0ec | 80 |
| expr_161 | ExprNode | (unique, 0x100000f2, 2) (unique, 0x4a500, 2), (const, 0x6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cb0ec | 81 |
| expr_163 | ExprNode | (unique, 0x100000f4, 2) (unique, 0x100000f2, 2), (const, 0x1, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cb0f0 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4cb0f4 | 83 |
| expr_167 | ExprNode | None (ram, 0x4cb2f8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | store | 0x4cb100 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cb100 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cb100 | 86 |
| expr_173 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x69, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cb100 | 87 |
| expr_175 | ExprNode | (ram, 0xa81f58, 8) (unique, 0x10000495, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cb100 | 88 |
| expr_177 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0x69, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cb100 | 89 |
| expr_179 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x69, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cb100 | 90 |
| expr_181 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x69, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cb104 | 91 |
| expr_183 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cb104 | 92 |
| expr_185 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cb104 | 93 |
| expr_187 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cb104 | 94 |
| expr_189 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4cb104 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000425, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4cb104 | 96 |
| expr_193 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000435, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cb104 | 97 |
| expr_195 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cb104 | 98 |
| expr_197 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000043d, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cb104 | 99 |
| expr_199 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cb104 | 100 |
| expr_201 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000044d, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4cb104 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000445, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4cb104 | 102 |
| expr_205 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000455, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4cb108 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cb108 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cb114 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (unique, 0x100004c5, 4), (unique, 0x100004c9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cb114 | 106 |
| expr_213 | ExprNode | (register, 0x5004, 4) (unique, 0x100004cd, 4), (unique, 0x100004d1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cb114 | 107 |
| expr_215 | ExprNode | (unique, 0x100004c5, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cb114 | 108 |
| expr_217 | ExprNode | (unique, 0x100004c9, 4) (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cb114 | 109 |
| expr_219 | ExprNode | (unique, 0x100004cd, 4) (register, 0x5004, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cb114 | 110 |
| expr_221 | ExprNode | (unique, 0x100004d1, 4) (register, 0x5024, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cb118 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cb118 | 112 |
| expr_225 | ExprNode | (register, 0x5044, 4) (register, 0x5004, 4), (const, 0x3f000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cb124 | 113 |
| expr_227 | ExprNode | (unique, 0x1000045d, 8) (ram, 0xa81f58, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cb124 | 114 |
| expr_229 | ExprNode | (unique, 0x10000465, 8) (ram, 0xa81f58, 8), (const, 0x24, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4cb124 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000045d, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4cb124 | 116 |
| expr_233 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000465, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4cb128 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cb128 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f58, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cb134 | 119 |
| expr_239 | ExprNode | (register, 0x5140, 4) (unique, 0x100004d5, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cb134 | 120 |
| expr_241 | ExprNode | (register, 0x5144, 4) (unique, 0x100004d9, 4), (register, 0x5044, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cb134 | 121 |
| expr_243 | ExprNode | (unique, 0x100004d5, 4) (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cb134 | 122 |
| expr_245 | ExprNode | (unique, 0x100004d9, 4) (register, 0x5004, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cb138 | 123 |
| expr_247 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | call | 0x4cb148 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (ram, 0x32eb00, 8), (unique, 0x100004dd, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cb148 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xae, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cb148 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xae, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cb148 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xae, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cb148 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xae, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cb148 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xae, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cb148 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xae, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cb148 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xae, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cb148 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xae, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cb148 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000047d, 4), (const, 0xae, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4cb148 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000481, 4), (const, 0xae, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cb148 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000485, 4), (const, 0xae, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cb148 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000489, 4), (const, 0xae, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cb148 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x1000048d, 4), (const, 0xae, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cb148 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000491, 4), (const, 0xae, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cb148 | 139 |
| expr_279 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0xae, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4cb148 | 140 |
| expr_281 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0xae, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cb148 | 141 |
| expr_283 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0xae, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cb148 | 142 |
| expr_285 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0xae, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cb148 | 143 |
| expr_287 | ExprNode | (unique, 0x1000047d, 4) (register, 0x5100, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cb148 | 144 |
| expr_289 | ExprNode | (unique, 0x10000481, 4) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cb148 | 145 |
| expr_291 | ExprNode | (unique, 0x10000485, 4) (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cb148 | 146 |
| expr_293 | ExprNode | (unique, 0x10000489, 4) (register, 0x5044, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cb148 | 147 |
| expr_295 | ExprNode | (unique, 0x1000048d, 4) (register, 0x5140, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cb148 | 148 |
| expr_297 | ExprNode | (unique, 0x10000491, 4) (register, 0x5144, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4cb148 | 149 |
| expr_299 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4cb150 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x4cb150 | 151 |
| expr_303 | ExprNode | None (ram, 0x4cb2f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | load | 0x4cb154 | 152 |
| expr_305 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cb154 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cb160 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cb164 | 155 |
| expr_311 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_312 | StmtNode | store | 0x4cb168 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cb168 | 157 |
| expr_315 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0xc4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cb168 | 158 |
| expr_317 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0xc4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cb168 | 159 |
| expr_319 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0xc4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cb168 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cb16c | 161 |
| expr_323 | ExprNode | (ram, 0xa81f60, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4cb170 | 162 |
| expr_325 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100004e5, 8) | — | — |
| stmt_326 | StmtNode | load | 0x4cb170 | 163 |
| expr_327 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100004ed, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cb170 | 164 |
| expr_329 | ExprNode | (unique, 0x10000222, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cb170 | 165 |
| expr_331 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cb170 | 166 |
| expr_333 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cb170 | 167 |
| expr_335 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x48500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4cb174 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4cb174 | 169 |
| expr_339 | ExprNode | (register, 0x5004, 4) (register, 0x5144, 4), (register, 0x5144, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4cb178 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4cb17c | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cb17c | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cb180 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (unique, 0x48700, 8), (const, 0xfffffffffbffffff, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4cb184 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | store | 0x4cb188 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4cb188 | 176 |
| expr_353 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0xe1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4cb188 | 177 |
| expr_355 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0xe1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4cb188 | 178 |
| expr_357 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0xe1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4cb188 | 179 |
| expr_359 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0xe1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4cb188 | 180 |
| expr_361 | ExprNode | (unique, 0x10000232, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4cb188 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4cb188 | 182 |
| expr_365 | ExprNode | (unique, 0x100004f5, 8) (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4cb18c | 183 |
| expr_367 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4cb18c | 184 |
| expr_369 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4cb18c | 185 |
| expr_371 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x4cb18c | 186 |
| expr_373 | ExprNode | None (ram, 0x4cb31c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4cb18c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | load | 0x4cb190 | 188 |
| expr_377 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4cb190 | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4cb198 | 190 |
| expr_381 | ExprNode | (unique, 0x10000131, 2) (unique, 0x4a500, 2), (const, 0x202, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x4cb19c | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000131, 2), (const, 0x0, 2) | — | — |
| stmt_384 | StmtNode | branch | 0x4cb19c | 192 |
| expr_385 | ExprNode | None (ram, 0x4cb31c, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4cb1b0 | 193 |
| expr_387 | ExprNode | (unique, 0x5a00, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4cb1b4 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_390 | StmtNode | call | 0x4cb1bc | 195 |
| expr_391 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4cb1bc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x112, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4cb1bc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x112, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4cb1bc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4cb1bc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x112, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4cb1bc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x112, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4cb1bc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x112, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4cb1bc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4cb1bc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4cb1bc | 204 |
| expr_409 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x112, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4cb1bc | 205 |
| expr_411 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0x112, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4cb1bc | 206 |
| expr_413 | ExprNode | (ram, 0xa81f68, 1) (unique, 0x5a00, 1), (const, 0x112, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4cb1bc | 207 |
| expr_415 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x112, 4) | — | — |
| stmt_416 | StmtNode | call | 0x4cb1c8 | 208 |
| expr_417 | ExprNode | (unique, 0x100004fd, 8) (ram, 0x4cc1e8, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_418 | StmtNode | assignment | 0x4cb1c8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x118, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4cb1c8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x118, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4cb1c8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x118, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4cb1c8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x118, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4cb1c8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x118, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4cb1c8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x118, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4cb1c8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4cb1c8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x118, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4cb1c8 | 217 |
| expr_435 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x118, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4cb1c8 | 218 |
| expr_437 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0x118, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4cb1c8 | 219 |
| expr_439 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x118, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4cb1c8 | 220 |
| expr_441 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x118, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4cb1c8 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (unique, 0x100004fd, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4cb1d0 | 222 |
| expr_445 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x4cb1d0 | 223 |
| expr_447 | ExprNode | None (ram, 0x4cb3a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_448 | StmtNode | call | 0x4cb1d8 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4cb1d8 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x11e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4cb1d8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x11e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4cb1d8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4cb1d8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cb064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4cb064 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x4cb064 | (unique, 0x100004ad, 8) = (unique, 0x100004a5, 8) + (const, 0x1, 8) | (unique, 0x100004ad, 8) | (unique, 0x100004a5, 8), (const, 0x1, 8) | exact |
| 3 | 0x4cb064 | (unique, 0x100004a5, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x100004a5, 8) | (unique, 0x10000162, 8) | inferred |
| 4 | 0x4cb064 | (unique, 0xbc00, 8) = cast((unique, 0x100004ad, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ad, 8) | inferred |
| 5 | 0x4cb070 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000122, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000122, 1), (const, 0x0, 1) | inferred |
| 6 | 0x4cb070 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb2fc, 1) |  | (ram, 0x4cb2fc, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x4cb070 | (unique, 0x10000121, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000121, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 8 | 0x4cb070 | (unique, 0x10000122, 1) = int_and((unique, 0x10000121, 1), (const, 0x1, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000121, 1), (const, 0x1, 1) | inferred |
| 9 | 0x4cb080 | (unique, 0x31300, 1) = int_notequal((ram, 0xa82090, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xa82090, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4cb080 | if ((unique, 0x31300, 1)) goto (ram, 0x4cb2fc, 1) |  | (ram, 0x4cb2fc, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x4cb084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x4cb084 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 13 | 0x4cb088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x4cb088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 15 | 0x4cb08c | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 16 | 0x4cb08c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x41, 4) | inferred |
| 17 | 0x4cb08c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x41, 4) | inferred |
| 18 | 0x4cb08c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x41, 4) | inferred |
| 19 | 0x4cb08c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x41, 4) | inferred |
| 20 | 0x4cb08c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x41, 4) | inferred |
| 21 | 0x4cb08c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x41, 4) | inferred |
| 22 | 0x4cb08c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x41, 4) | inferred |
| 23 | 0x4cb08c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x41, 4) | inferred |
| 24 | 0x4cb08c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x41, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x41, 4) | inferred |
| 25 | 0x4cb08c | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x41, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x41, 4) | inferred |
| 26 | 0x4cb08c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x41, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x41, 4) | inferred |
| 27 | 0x4cb08c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x41, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x41, 4) | inferred |
| 28 | 0x4cb090 | if ((unique, 0x1000040d, 1)) goto (ram, 0x4cb2f8, 1) |  | (ram, 0x4cb2f8, 1), (unique, 0x1000040d, 1) | inferred |
| 29 | 0x4cb090 | (unique, 0x1000040d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000040d, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x4cb094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x4cb094 | (unique, 0x10000182, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 32 | 0x4cb094 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000182, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4cb098 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000123, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000123, 1), (const, 0x0, 1) | inferred |
| 34 | 0x4cb098 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb0c0, 1) |  | (ram, 0x4cb0c0, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x4cb098 | (unique, 0x10000123, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000123, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 36 | 0x4cb09c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4cb09c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 38 | 0x4cb09c | (unique, 0x100004bd, 8) = (unique, 0x100004b5, 8) + (const, 0x1, 8) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0x1, 8) | exact |
| 39 | 0x4cb09c | (unique, 0x100004b5, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x100004b5, 8) | (unique, 0x10000192, 8) | inferred |
| 40 | 0x4cb09c | (unique, 0xbc00, 8) = cast((unique, 0x100004bd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004bd, 8) | inferred |
| 41 | 0x4cb0a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000125, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000125, 1), (const, 0x0, 1) | inferred |
| 42 | 0x4cb0a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb2f8, 1) |  | (ram, 0x4cb2f8, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x4cb0a0 | (unique, 0x10000124, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000124, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 44 | 0x4cb0a0 | (unique, 0x10000125, 1) = int_and((unique, 0x10000124, 1), (const, 0x1, 1)) | (unique, 0x10000125, 1) | (unique, 0x10000124, 1), (const, 0x1, 1) | inferred |
| 45 | 0x4cb0a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4cb0a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 47 | 0x4cb0ac | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa81f58, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa81f58, 8) | inferred |
| 48 | 0x4cb0b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4cb0b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4cb0fc, 1) |  | (ram, 0x4cb0fc, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x4cb0b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 51 | 0x4cb0bc | branch((ram, 0x4cb100, 1)) |  | (ram, 0x4cb100, 1) | inferred |
| 52 | 0x4cb0bc | (unique, 0x10000495, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000495, 8) | (register, 0x4048, 8) | inferred |
| 53 | 0x4cb0c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4cb0c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 55 | 0x4cb0c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4cb0c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x734, 8) | inferred |
| 57 | 0x4cb0c8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 58 | 0x4cb0cc | if ((register, 0x108, 1)) goto (ram, 0x4cb0d4, 1) |  | (ram, 0x4cb0d4, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4cb0d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x4cb0d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4cb2f8, 1) |  | (ram, 0x4cb2f8, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x4cb0d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4cb0d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4a8, 8) | inferred |
| 63 | 0x4cb0d8 | (unique, 0x10000419, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000419, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x4cb0d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xcc, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xcc, 8) | inferred |
| 65 | 0x4cb0d8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000419, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000419, 4), (const, 0x0, 4) | inferred |
| 66 | 0x4cb0dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000127, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000127, 1), (const, 0x0, 1) | inferred |
| 67 | 0x4cb0dc | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb2f8, 1) |  | (ram, 0x4cb2f8, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x4cb0dc | (unique, 0x10000126, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000126, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 69 | 0x4cb0dc | (unique, 0x10000127, 1) = int_and((unique, 0x10000126, 1), (const, 0x1, 1)) | (unique, 0x10000127, 1) | (unique, 0x10000126, 1), (const, 0x1, 1) | inferred |
| 70 | 0x4cb0e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x4cb0e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x4cb0e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000012a, 2), (const, 0x0, 2) | inferred |
| 73 | 0x4cb0e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb0ec, 1) |  | (ram, 0x4cb0ec, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x4cb0e4 | (unique, 0x10000128, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000128, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 75 | 0x4cb0e4 | (unique, 0x1000012a, 2) = int_and((unique, 0x10000128, 2), (const, 0x1, 2)) | (unique, 0x1000012a, 2) | (unique, 0x10000128, 2), (const, 0x1, 2) | inferred |
| 76 | 0x4cb0e8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x4cb0e8 | if ((unique, 0x31500, 1)) goto (ram, 0x4cb2f8, 1) |  | (ram, 0x4cb2f8, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x4cb0ec | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f4, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000f4, 2), (const, 0x0, 2) | inferred |
| 79 | 0x4cb0ec | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb0a4, 1) |  | (ram, 0x4cb0a4, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x4cb0ec | (unique, 0x100000f2, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x100000f2, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 81 | 0x4cb0ec | (unique, 0x100000f4, 2) = int_and((unique, 0x100000f2, 2), (const, 0x1, 2)) | (unique, 0x100000f4, 2) | (unique, 0x100000f2, 2), (const, 0x1, 2) | inferred |
| 82 | 0x4cb0f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 83 | 0x4cb0f4 | if ((register, 0x108, 1)) goto (ram, 0x4cb2f8, 1) |  | (ram, 0x4cb2f8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4cb100 | *((register, 0x4048, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4000, 8) | exact |
| 85 | 0x4cb100 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 86 | 0x4cb100 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x69, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x69, 4) | inferred |
| 87 | 0x4cb100 | (ram, 0xa81f58, 8) = phi((unique, 0x10000495, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (unique, 0x10000495, 8), (ram, 0xa81f58, 8) | inferred |
| 88 | 0x4cb100 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x69, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x69, 4) | inferred |
| 89 | 0x4cb100 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x69, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x69, 4) | inferred |
| 90 | 0x4cb100 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x69, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x69, 4) | inferred |
| 91 | 0x4cb104 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 92 | 0x4cb104 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4cb104 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 94 | 0x4cb104 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x4, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4cb104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000425, 8) | exact |
| 96 | 0x4cb104 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000435, 8) | exact |
| 97 | 0x4cb104 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x4cb104 | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x8, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x8, 8) | inferred |
| 99 | 0x4cb104 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x4cb104 | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0xc, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0xc, 8) | inferred |
| 101 | 0x4cb104 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000445, 8) | exact |
| 102 | 0x4cb104 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000455, 8) | exact |
| 103 | 0x4cb108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x4cb108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x4cb114 | (register, 0x5000, 4) = float_add((unique, 0x100004c5, 4), (unique, 0x100004c9, 4)) | (register, 0x5000, 4) | (unique, 0x100004c5, 4), (unique, 0x100004c9, 4) | inferred |
| 106 | 0x4cb114 | (register, 0x5004, 4) = float_add((unique, 0x100004cd, 4), (unique, 0x100004d1, 4)) | (register, 0x5004, 4) | (unique, 0x100004cd, 4), (unique, 0x100004d1, 4) | inferred |
| 107 | 0x4cb114 | (unique, 0x100004c5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004c5, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x4cb114 | (unique, 0x100004c9, 4) = cast((register, 0x5020, 4)) | (unique, 0x100004c9, 4) | (register, 0x5020, 4) | inferred |
| 109 | 0x4cb114 | (unique, 0x100004cd, 4) = cast((register, 0x5004, 4)) | (unique, 0x100004cd, 4) | (register, 0x5004, 4) | inferred |
| 110 | 0x4cb114 | (unique, 0x100004d1, 4) = cast((register, 0x5024, 4)) | (unique, 0x100004d1, 4) | (register, 0x5024, 4) | inferred |
| 111 | 0x4cb118 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 112 | 0x4cb118 | (register, 0x5044, 4) = float_mult((register, 0x5004, 4), (const, 0x3f000000, 4)) | (register, 0x5044, 4) | (register, 0x5004, 4), (const, 0x3f000000, 4) | inferred |
| 113 | 0x4cb124 | (unique, 0x1000045d, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x20, 8)) | (unique, 0x1000045d, 8) | (ram, 0xa81f58, 8), (const, 0x20, 8) | inferred |
| 114 | 0x4cb124 | (unique, 0x10000465, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x24, 8)) | (unique, 0x10000465, 8) | (ram, 0xa81f58, 8), (const, 0x24, 8) | inferred |
| 115 | 0x4cb124 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000045d, 8) | exact |
| 116 | 0x4cb124 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000465, 8) | exact |
| 117 | 0x4cb128 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x4cb128 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f58, 8), (const, 0x28, 8) | inferred |
| 119 | 0x4cb134 | (register, 0x5140, 4) = float_sub((unique, 0x100004d5, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (unique, 0x100004d5, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x4cb134 | (register, 0x5144, 4) = float_sub((unique, 0x100004d9, 4), (register, 0x5044, 4)) | (register, 0x5144, 4) | (unique, 0x100004d9, 4), (register, 0x5044, 4) | inferred |
| 121 | 0x4cb134 | (unique, 0x100004d5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004d5, 4) | (register, 0x5000, 4) | inferred |
| 122 | 0x4cb134 | (unique, 0x100004d9, 4) = cast((register, 0x5004, 4)) | (unique, 0x100004d9, 4) | (register, 0x5004, 4) | inferred |
| 123 | 0x4cb138 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (unique, 0x48f00, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x48f00, 4) | inferred |
| 124 | 0x4cb148 | (register, 0x4000, 1) = (ram, 0x32eb00, 8)((unique, 0x100004dd, 8)) | (register, 0x4000, 1) | (ram, 0x32eb00, 8), (unique, 0x100004dd, 8) | inferred |
| 125 | 0x4cb148 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xae, 4) | inferred |
| 126 | 0x4cb148 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xae, 4) | inferred |
| 127 | 0x4cb148 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xae, 4) | inferred |
| 128 | 0x4cb148 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xae, 4) | inferred |
| 129 | 0x4cb148 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xae, 4) | inferred |
| 130 | 0x4cb148 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xae, 4) | inferred |
| 131 | 0x4cb148 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xae, 4) | inferred |
| 132 | 0x4cb148 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xae, 4) | inferred |
| 133 | 0x4cb148 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000047d, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000047d, 4), (const, 0xae, 4) | inferred |
| 134 | 0x4cb148 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000481, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000481, 4), (const, 0xae, 4) | inferred |
| 135 | 0x4cb148 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000485, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000485, 4), (const, 0xae, 4) | inferred |
| 136 | 0x4cb148 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000489, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000489, 4), (const, 0xae, 4) | inferred |
| 137 | 0x4cb148 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x1000048d, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000048d, 4), (const, 0xae, 4) | inferred |
| 138 | 0x4cb148 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000491, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000491, 4), (const, 0xae, 4) | inferred |
| 139 | 0x4cb148 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xae, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xae, 4) | inferred |
| 140 | 0x4cb148 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0xae, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0xae, 4) | inferred |
| 141 | 0x4cb148 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0xae, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0xae, 4) | inferred |
| 142 | 0x4cb148 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xae, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xae, 4) | inferred |
| 143 | 0x4cb148 | (unique, 0x1000047d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000047d, 4) | (register, 0x5100, 4) | inferred |
| 144 | 0x4cb148 | (unique, 0x10000481, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000481, 4) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x4cb148 | (unique, 0x10000485, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000485, 4) | (register, 0x5040, 4) | inferred |
| 146 | 0x4cb148 | (unique, 0x10000489, 4) = copy((register, 0x5044, 4)) | (unique, 0x10000489, 4) | (register, 0x5044, 4) | inferred |
| 147 | 0x4cb148 | (unique, 0x1000048d, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000048d, 4) | (register, 0x5140, 4) | inferred |
| 148 | 0x4cb148 | (unique, 0x10000491, 4) = copy((register, 0x5144, 4)) | (unique, 0x10000491, 4) | (register, 0x5144, 4) | inferred |
| 149 | 0x4cb148 | (unique, 0x100004dd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004dd, 8) | (register, 0x4008, 8) | inferred |
| 150 | 0x4cb150 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 151 | 0x4cb150 | if ((unique, 0x31500, 1)) goto (ram, 0x4cb2f8, 1) |  | (ram, 0x4cb2f8, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x4cb154 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x4cb154 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 154 | 0x4cb160 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 155 | 0x4cb164 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 156 | 0x4cb168 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 157 | 0x4cb168 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xc4, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xc4, 4) | inferred |
| 158 | 0x4cb168 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0xc4, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0xc4, 4) | inferred |
| 159 | 0x4cb168 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xc4, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xc4, 4) | inferred |
| 160 | 0x4cb168 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 161 | 0x4cb16c | (ram, 0xa81f60, 8) = copy((const, 0x0, 8)) | (ram, 0xa81f60, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x4cb170 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100004e5, 8) | exact |
| 163 | 0x4cb170 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100004ed, 8) | exact |
| 164 | 0x4cb170 | (unique, 0x10000222, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000222, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 165 | 0x4cb170 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 166 | 0x4cb170 | (unique, 0x100004e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e5, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x4cb170 | (unique, 0x100004ed, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100004ed, 8) | (unique, 0x48500, 8) | inferred |
| 168 | 0x4cb174 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 169 | 0x4cb174 | (register, 0x5004, 4) = float_mult((register, 0x5144, 4), (register, 0x5144, 4)) | (register, 0x5004, 4) | (register, 0x5144, 4), (register, 0x5144, 4) | inferred |
| 170 | 0x4cb178 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 171 | 0x4cb17c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 172 | 0x4cb17c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x4cb180 | (register, 0x4048, 8) = int_and((unique, 0x48700, 8), (const, 0xfffffffffbffffff, 8)) | (register, 0x4048, 8) | (unique, 0x48700, 8), (const, 0xfffffffffbffffff, 8) | inferred |
| 174 | 0x4cb184 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x4cb188 | *((unique, 0x100004f5, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x4048, 8) | exact |
| 176 | 0x4cb188 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xe1, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xe1, 4) | inferred |
| 177 | 0x4cb188 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0xe1, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0xe1, 4) | inferred |
| 178 | 0x4cb188 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0xe1, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0xe1, 4) | inferred |
| 179 | 0x4cb188 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xe1, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xe1, 4) | inferred |
| 180 | 0x4cb188 | (unique, 0x10000232, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000232, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 181 | 0x4cb188 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 182 | 0x4cb188 | (unique, 0x100004f5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004f5, 8) | (unique, 0xc200, 8) | inferred |
| 183 | 0x4cb18c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 184 | 0x4cb18c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 185 | 0x4cb18c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 186 | 0x4cb18c | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb31c, 1) |  | (ram, 0x4cb31c, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x4cb18c | (register, 0x4040, 4) = subpiece((unique, 0x48400, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 188 | 0x4cb190 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 189 | 0x4cb190 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 190 | 0x4cb198 | (unique, 0x10000131, 2) = int_and((unique, 0x4a500, 2), (const, 0x202, 2)) | (unique, 0x10000131, 2) | (unique, 0x4a500, 2), (const, 0x202, 2) | inferred |
| 191 | 0x4cb19c | (unique, 0x31300, 1) = int_equal((unique, 0x10000131, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000131, 2), (const, 0x0, 2) | inferred |
| 192 | 0x4cb19c | if ((unique, 0x31300, 1)) goto (ram, 0x4cb31c, 1) |  | (ram, 0x4cb31c, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x4cb1b0 | (unique, 0x5a00, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x4cb1b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 195 | 0x4cb1bc | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x4cb1bc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x112, 4) | inferred |
| 197 | 0x4cb1bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x112, 4) | inferred |
| 198 | 0x4cb1bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | inferred |
| 199 | 0x4cb1bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x112, 4) | inferred |
| 200 | 0x4cb1bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x112, 4) | inferred |
| 201 | 0x4cb1bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x112, 4) | inferred |
| 202 | 0x4cb1bc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | inferred |
| 203 | 0x4cb1bc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | inferred |
| 204 | 0x4cb1bc | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x112, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x112, 4) | inferred |
| 205 | 0x4cb1bc | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x112, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x112, 4) | inferred |
| 206 | 0x4cb1bc | (ram, 0xa81f68, 1) = indirect((unique, 0x5a00, 1), (const, 0x112, 4)) | (ram, 0xa81f68, 1) | (unique, 0x5a00, 1), (const, 0x112, 4) | inferred |
| 207 | 0x4cb1bc | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x112, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x112, 4) | inferred |
| 208 | 0x4cb1c8 | (unique, 0x100004fd, 8) = (ram, 0x4cc1e8, 8)((register, 0x4000, 8), (const, 0x41200000, 4)) | (unique, 0x100004fd, 8) | (ram, 0x4cc1e8, 8), (register, 0x4000, 8), (const, 0x41200000, 4) | inferred |
| 209 | 0x4cb1c8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x118, 4) | inferred |
| 210 | 0x4cb1c8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x118, 4) | inferred |
| 211 | 0x4cb1c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x118, 4) | inferred |
| 212 | 0x4cb1c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x118, 4) | inferred |
| 213 | 0x4cb1c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x118, 4) | inferred |
| 214 | 0x4cb1c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x118, 4) | inferred |
| 215 | 0x4cb1c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | inferred |
| 216 | 0x4cb1c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x118, 4) | inferred |
| 217 | 0x4cb1c8 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x118, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x118, 4) | inferred |
| 218 | 0x4cb1c8 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x118, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x118, 4) | inferred |
| 219 | 0x4cb1c8 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x118, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x118, 4) | inferred |
| 220 | 0x4cb1c8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x118, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x118, 4) | inferred |
| 221 | 0x4cb1c8 | (register, 0x4000, 8) = cast((unique, 0x100004fd, 8)) | (register, 0x4000, 8) | (unique, 0x100004fd, 8) | inferred |
| 222 | 0x4cb1d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4cb1d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4cb3a8, 1) |  | (ram, 0x4cb3a8, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x4cb1d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 225 | 0x4cb1d8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x11e, 4) | inferred |
| 226 | 0x4cb1d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11e, 4) | inferred |
| 227 | 0x4cb1d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11e, 4) | inferred |
| 228 | 0x4cb1d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11e, 4) | inferred |
| 229 | 0x4cb1d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11e, 4) | inferred |
| 230 | 0x4cb1d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11e, 4) | inferred |
| 231 | 0x4cb1d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11e, 4) | inferred |
| 232 | 0x4cb1d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x11e, 4) | inferred |
| 233 | 0x4cb1d8 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x11e, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x11e, 4) | inferred |
| 234 | 0x4cb1d8 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x11e, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x11e, 4) | inferred |
| 235 | 0x4cb1d8 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x11e, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x11e, 4) | inferred |
| 236 | 0x4cb1d8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x11e, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x11e, 4) | inferred |
| 237 | 0x4cb1e4 | (ram, 0x3268f0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3268f0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x4cb1e4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x122, 4) | inferred |
| 239 | 0x4cb1e4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x122, 4) | inferred |
| 240 | 0x4cb1e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x122, 4) | inferred |
| 241 | 0x4cb1e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x122, 4) | inferred |
| 242 | 0x4cb1e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x122, 4) | inferred |
| 243 | 0x4cb1e4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x122, 4) | inferred |
| 244 | 0x4cb1e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x122, 4) | inferred |
| 245 | 0x4cb1e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x122, 4) | inferred |
| 246 | 0x4cb1e4 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x122, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x122, 4) | inferred |
| 247 | 0x4cb1e4 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x122, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x122, 4) | inferred |
| 248 | 0x4cb1e4 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x122, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x122, 4) | inferred |
| 249 | 0x4cb1e4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x122, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x122, 4) | inferred |
| 250 | 0x4cb1e8 | (unique, 0x10000505, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x10000505, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 251 | 0x4cb1e8 | (unique, 0x23700, 8) = cast((unique, 0x10000505, 8)) | (unique, 0x23700, 8) | (unique, 0x10000505, 8) | inferred |
| 252 | 0x4cb1f8 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x1000050d, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 253 | 0x4cb1f8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x131, 4) | inferred |
| 254 | 0x4cb1f8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x131, 4) | inferred |
| 255 | 0x4cb1f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x131, 4) | inferred |
| 256 | 0x4cb1f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x131, 4) | inferred |
| 257 | 0x4cb1f8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x131, 4) | inferred |
| 258 | 0x4cb1f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x131, 4) | inferred |
| 259 | 0x4cb1f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x131, 4) | inferred |
| 260 | 0x4cb1f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x131, 4) | inferred |
| 261 | 0x4cb1f8 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x131, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x131, 4) | inferred |
| 262 | 0x4cb1f8 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x131, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x131, 4) | inferred |
| 263 | 0x4cb1f8 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x131, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x131, 4) | inferred |
| 264 | 0x4cb1f8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x131, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x131, 4) | inferred |
| 265 | 0x4cb1f8 | (unique, 0x1000050d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8) | inferred |
| 266 | 0x4cb1fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x4cb1fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 268 | 0x4cb200 | (unique, 0x10000515, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x10000515, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 269 | 0x4cb200 | (unique, 0x23700, 8) = cast((unique, 0x10000515, 8)) | (unique, 0x23700, 8) | (unique, 0x10000515, 8) | inferred |
| 270 | 0x4cb208 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 271 | 0x4cb20c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 272 | 0x4cb20c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x145, 4) | inferred |
| 273 | 0x4cb20c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x145, 4) | inferred |
| 274 | 0x4cb20c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x145, 4) | inferred |
| 275 | 0x4cb20c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x145, 4) | inferred |
| 276 | 0x4cb20c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x145, 4) | inferred |
| 277 | 0x4cb20c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x145, 4) | inferred |
| 278 | 0x4cb20c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x145, 4) | inferred |
| 279 | 0x4cb20c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x145, 4) | inferred |
| 280 | 0x4cb20c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x145, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x145, 4) | inferred |
| 281 | 0x4cb20c | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x145, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x145, 4) | inferred |
| 282 | 0x4cb20c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x145, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x145, 4) | inferred |
| 283 | 0x4cb20c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x145, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x145, 4) | inferred |
| 284 | 0x4cb214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x4cb214 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4cb214 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4cb214 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4cb214 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cd, 8), (const, 0x18, 8) | inferred |
| 289 | 0x4cb218 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4cb218 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4cb218 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4cb218 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003dd, 8), (const, 0x8, 8) | inferred |
| 293 | 0x4cb220 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 294 | 0x4cb224 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 295 | 0x4cb228 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4cb22c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 297 | 0x4cb22c | (unique, 0x3b500, 8) = phi((unique, 0x1000046d, 8), (unique, 0x10000475, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000046d, 8), (unique, 0x10000475, 8) | inferred |
| 298 | 0x4cb22c | (unique, 0x1000046d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046d, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x4cb22c | (unique, 0x10000475, 8) = copy((unique, 0x1000051d, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000051d, 8) | inferred |
| 300 | 0x4cb22c | (unique, 0x1000051d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051d, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x4cb230 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ed, 8) | exact |
| 302 | 0x4cb230 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 303 | 0x4cb230 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4cb230 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4cb230 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4cb230 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4cb230 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4cb230 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b5, 8), (const, 0x4, 8) | inferred |
| 309 | 0x4cb234 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 310 | 0x4cb238 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 311 | 0x4cb23c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 312 | 0x4cb244 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 313 | 0x4cb244 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x197, 4) | inferred |
| 314 | 0x4cb244 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x197, 4) | inferred |
| 315 | 0x4cb244 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x197, 4) | inferred |
| 316 | 0x4cb244 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x197, 4) | inferred |
| 317 | 0x4cb244 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x197, 4) | inferred |
| 318 | 0x4cb244 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x197, 4) | inferred |
| 319 | 0x4cb244 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x197, 4) | inferred |
| 320 | 0x4cb244 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x197, 4) | inferred |
| 321 | 0x4cb244 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x197, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x197, 4) | inferred |
| 322 | 0x4cb244 | (ram, 0xa81f60, 8) = indirect((unique, 0x1000049d, 8), (const, 0x197, 4)) | (ram, 0xa81f60, 8) | (unique, 0x1000049d, 8), (const, 0x197, 4) | inferred |
| 323 | 0x4cb244 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x197, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x197, 4) | inferred |
| 324 | 0x4cb244 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x197, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x197, 4) | inferred |
| 325 | 0x4cb244 | (unique, 0x1000049d, 8) = copy((unique, 0x10000525, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000525, 8) | inferred |
| 326 | 0x4cb244 | (unique, 0x10000525, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8) | inferred |
| 327 | 0x4cb248 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 328 | 0x4cb248 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 329 | 0x4cb248 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 330 | 0x4cb248 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 331 | 0x4cb248 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 332 | 0x4cb248 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 333 | 0x4cb248 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 334 | 0x4cb248 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 335 | 0x4cb248 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 336 | 0x4cb248 | (ram, 0xa81f60, 8) = phi((ram, 0xa81f60, 8), (ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (ram, 0xa81f60, 8) | inferred |
| 337 | 0x4cb248 | (ram, 0xa81f68, 1) = phi((ram, 0xa81f68, 1), (ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | inferred |
| 338 | 0x4cb248 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 339 | 0x4cb248 | (unique, 0x1000054d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x1000054d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 340 | 0x4cb248 | (unique, 0x23700, 8) = cast((unique, 0x1000054d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000054d, 8) | inferred |
| 341 | 0x4cb24c | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 342 | 0x4cb24c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1a0, 4) | inferred |
| 343 | 0x4cb24c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a0, 4) | inferred |
| 344 | 0x4cb24c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4) | inferred |
| 345 | 0x4cb24c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a0, 4) | inferred |
| 346 | 0x4cb24c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a0, 4) | inferred |
| 347 | 0x4cb24c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1a0, 4) | inferred |
| 348 | 0x4cb24c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4) | inferred |
| 349 | 0x4cb24c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4) | inferred |
| 350 | 0x4cb24c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x1a0, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x1a0, 4) | inferred |
| 351 | 0x4cb24c | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x1a0, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x1a0, 4) | inferred |
| 352 | 0x4cb24c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x1a0, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x1a0, 4) | inferred |
| 353 | 0x4cb24c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x1a0, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x1a0, 4) | inferred |
| 354 | 0x4cb268 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff80, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x40400000, 4) | inferred |
| 355 | 0x4cb268 | (register, 0x5200, 4) = float_sub((stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4) | inferred |
| 356 | 0x4cb26c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 357 | 0x4cb270 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff84, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x40400000, 4) | inferred |
| 358 | 0x4cb270 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4) | inferred |
| 359 | 0x4cb274 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 360 | 0x4cb280 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff88, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x40400000, 4) | inferred |
| 361 | 0x4cb280 | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffff98, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x190f00, 4) | inferred |
| 362 | 0x4cb288 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 363 | 0x4cb28c | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (const, 0xc50b5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0xc50b5000, 4) | inferred |
| 364 | 0x4cb294 | (register, 0x5060, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4) | inferred |
| 365 | 0x4cb298 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 366 | 0x4cb29c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 367 | 0x4cb2a8 | if ((register, 0x100, 1)) goto (ram, 0x4cb2c0, 1) |  | (ram, 0x4cb2c0, 1), (register, 0x100, 1) | inferred |
| 368 | 0x4cb2b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3ff00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ff00000, 4) | inferred |
| 369 | 0x4cb2b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 370 | 0x4cb2c0 | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 371 | 0x4cb2c0 | (stack, 0xffffffffffffff60, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 372 | 0x4cb2c0 | (stack, 0xffffffffffffff64, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 373 | 0x4cb2c4 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 374 | 0x4cb2d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 375 | 0x4cb2d4 | (unique, 0x10000555, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x10000555, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 376 | 0x4cb2d4 | (unique, 0x23700, 8) = cast((unique, 0x10000555, 8)) | (unique, 0x23700, 8) | (unique, 0x10000555, 8) | inferred |
| 377 | 0x4cb2dc | (ram, 0x31c4e0, 8)((unique, 0x10000152, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c4e0, 8), (unique, 0x10000152, 8), (unique, 0x23700, 8), ... | inferred |
| 378 | 0x4cb2dc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x245, 4) | inferred |
| 379 | 0x4cb2dc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x245, 4) | inferred |
| 380 | 0x4cb2dc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x245, 4) | inferred |
| 381 | 0x4cb2dc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x245, 4) | inferred |
| 382 | 0x4cb2dc | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x245, 4) | inferred |
| 383 | 0x4cb2dc | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5200, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5200, 4), (const, 0x245, 4) | inferred |
| 384 | 0x4cb2dc | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5060, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5060, 4), (const, 0x245, 4) | inferred |
| 385 | 0x4cb2dc | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5060, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5060, 4), (const, 0x245, 4) | inferred |
| 386 | 0x4cb2dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x245, 4) | inferred |
| 387 | 0x4cb2dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x245, 4) | inferred |
| 388 | 0x4cb2dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x245, 4) | inferred |
| 389 | 0x4cb2dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x245, 4) | inferred |
| 390 | 0x4cb2dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x245, 4) | inferred |
| 391 | 0x4cb2dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x245, 4) | inferred |
| 392 | 0x4cb2dc | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x245, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x245, 4) | inferred |
| 393 | 0x4cb2dc | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x245, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x245, 4) | inferred |
| 394 | 0x4cb2dc | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x245, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x245, 4) | inferred |
| 395 | 0x4cb2dc | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x245, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x245, 4) | inferred |
| 396 | 0x4cb2dc | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 397 | 0x4cb2e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 398 | 0x4cb2f0 | (ram, 0x31b120, 8)((unique, 0x1000015a, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x1, 4)) |  | (ram, 0x31b120, 8), (unique, 0x1000015a, 8), (unique, 0x23700, 8), ... | inferred |
| 399 | 0x4cb2f0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x251, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x251, 4) | inferred |
| 400 | 0x4cb2f0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x251, 4) | inferred |
| 401 | 0x4cb2f0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x251, 4) | inferred |
| 402 | 0x4cb2f0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x251, 4) | inferred |
| 403 | 0x4cb2f0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x251, 4) | inferred |
| 404 | 0x4cb2f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x251, 4) | inferred |
| 405 | 0x4cb2f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x251, 4) | inferred |
| 406 | 0x4cb2f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x251, 4) | inferred |
| 407 | 0x4cb2f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x251, 4) | inferred |
| 408 | 0x4cb2f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x251, 4) | inferred |
| 409 | 0x4cb2f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x251, 4) | inferred |
| 410 | 0x4cb2f0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x251, 4) | inferred |
| 411 | 0x4cb2f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x251, 4) | inferred |
| 412 | 0x4cb2f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x251, 4) | inferred |
| 413 | 0x4cb2f0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x251, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x251, 4) | inferred |
| 414 | 0x4cb2f0 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x251, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x251, 4) | inferred |
| 415 | 0x4cb2f0 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x251, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x251, 4) | inferred |
| 416 | 0x4cb2f0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x251, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x251, 4) | inferred |
| 417 | 0x4cb2f0 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 418 | 0x4cb2f4 | branch((ram, 0x4cb338, 1)) |  | (ram, 0x4cb338, 1) | inferred |
| 419 | 0x4cb2fc | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 420 | 0x4cb2fc | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 421 | 0x4cb2fc | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 422 | 0x4cb2fc | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 423 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 424 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 425 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 426 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 427 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 428 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 429 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 430 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 431 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 432 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 433 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 434 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 435 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 436 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 437 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 438 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 439 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 440 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 441 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 442 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 443 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 444 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 445 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 446 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 447 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 448 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 449 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 450 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 451 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 452 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 453 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 454 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 455 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 456 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 457 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 458 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 459 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 460 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 461 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 462 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 463 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 464 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 465 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 466 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 467 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 468 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 469 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 470 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 471 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 472 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 473 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 474 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 475 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 476 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 477 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 478 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 479 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 480 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 481 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 482 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 483 | 0x4cb318 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 484 | 0x4cb318 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 485 | 0x4cb318 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 486 | 0x4cb318 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 487 | 0x4cb318 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 488 | 0x4cb318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 489 | 0x4cb324 | (unique, 0x2b00, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 490 | 0x4cb324 | if ((unique, 0x2b00, 1)) goto (ram, 0x4cb338, 1) |  | (ram, 0x4cb338, 1), (unique, 0x2b00, 1) | inferred |
| 491 | 0x4cb334 | (ram, 0xa81f68, 1) = copy((const, 0x1, 1)) | (ram, 0xa81f68, 1) | (const, 0x1, 1) | inferred |
| 492 | 0x4cb338 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 493 | 0x4cb338 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 494 | 0x4cb338 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 495 | 0x4cb338 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 496 | 0x4cb338 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 497 | 0x4cb338 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 498 | 0x4cb338 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 499 | 0x4cb338 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb040\n0x4cb070"]
    BB1["Block 1\n0x4cb2fc\n0x4cb318"]
    BB2["Block 2\n0x4cb074\n0x4cb080"]
    BB3["Block 3\n0x4cb2fc\n0x4cb318"]
    BB4["Block 4\n0x4cb084\n0x4cb090"]
    BB5["Block 5\n0x4cb2f8\n0x4cb318"]
    BB6["Block 6\n0x4cb094\n0x4cb098"]
    BB7["Block 7\n0x4cb0c0\n0x4cb0cc"]
    BB8["Block 8\n0x4cb0d0\n0x4cb0d0"]
    BB9["Block 9\n0x4cb2f8\n0x4cb318"]
    BB10["Block 10\n0x4cb0d4\n0x4cb0dc"]
    BB11["Block 11\n0x4cb2f8\n0x4cb318"]
    BB12["Block 12\n0x4cb0e0\n0x4cb0e4"]
    BB13["Block 13\n0x4cb0e8\n0x4cb0e8"]
    BB14["Block 14\n0x4cb2f8\n0x4cb318"]
    BB15["Block 15\n0x4cb0ec\n0x4cb0ec"]
    BB16["Block 16\n0x4cb0f0\n0x4cb0f4"]
    BB17["Block 17\n0x4cb2f8\n0x4cb318"]
    BB18["Block 18\n0x4cb09c\n0x4cb0a0"]
    BB19["Block 19\n0x4cb2f8\n0x4cb318"]
    BB20["Block 20\n0x4cb0a4\n0x4cb0b0"]
    BB21["Block 21\n0x4cb0b4\n0x4cb0bc"]
    BB22["Block 22\n0x4cb100\n0x4cb150"]
    BB23["Block 23\n0x4cb2f8\n0x4cb318"]
    BB24["Block 24\n0x4cb154\n0x4cb18c"]
    BB25["Block 25\n0x4cb190\n0x4cb19c"]
    BB26["Block 26\n0x4cb31c\n0x4cb324"]
    BB27["Block 27\n0x4cb328\n0x4cb334"]
    BB28["Block 28\n0x4cb1a0\n0x4cb1d0"]
    BB29["Block 29\n0x4cb1d4\n0x4cb22c"]
    BB30["Block 30\n0x4cb22c\n0x4cb22c"]
    BB31["Block 31\n0x4cb22c\n0x4cb244"]
    BB32["Block 32\n0x4cb3a8\n0x4cb3ac"]
    BB33["Block 33\n0x4cb2fc\n0x4cb3c0"]
    BB34["Block 34\n0x4cb3c4\n0x4cb430"]
    BB35["Block 35\n0x4cb248\n0x4cb2a8"]
    BB36["Block 36\n0x4cb2ac\n0x4cb2bc"]
    BB37["Block 37\n0x4cb2c0\n0x4cb2f4"]
    BB38["Block 38\n0x4cb338\n0x4cb350"]
    BB39["Block 39\n0x4cb354\n0x4cb3a4"]
    BB40["Block 40\n0x4cb2fc\n0x4cb3c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB40
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB40
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB40
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb040 | 0x4cb070 | 0 | 2 |
| 1 | 0x4cb2fc | 0x4cb318 | 1 | 0 |
| 2 | 0x4cb074 | 0x4cb080 | 1 | 2 |
| 3 | 0x4cb2fc | 0x4cb318 | 1 | 0 |
| 4 | 0x4cb084 | 0x4cb090 | 1 | 2 |
| 5 | 0x4cb2f8 | 0x4cb318 | 1 | 0 |
| 6 | 0x4cb094 | 0x4cb098 | 1 | 2 |
| 7 | 0x4cb0c0 | 0x4cb0cc | 1 | 2 |
| 8 | 0x4cb0d0 | 0x4cb0d0 | 1 | 2 |
| 9 | 0x4cb2f8 | 0x4cb318 | 1 | 0 |
| 10 | 0x4cb0d4 | 0x4cb0dc | 2 | 2 |
| 11 | 0x4cb2f8 | 0x4cb318 | 1 | 0 |
| 12 | 0x4cb0e0 | 0x4cb0e4 | 1 | 2 |
| 13 | 0x4cb0e8 | 0x4cb0e8 | 1 | 2 |
| 14 | 0x4cb2f8 | 0x4cb318 | 1 | 0 |
| 15 | 0x4cb0ec | 0x4cb0ec | 2 | 2 |
| 16 | 0x4cb0f0 | 0x4cb0f4 | 1 | 2 |
| 17 | 0x4cb2f8 | 0x4cb318 | 1 | 0 |
| 18 | 0x4cb09c | 0x4cb0a0 | 1 | 2 |
| 19 | 0x4cb2f8 | 0x4cb318 | 1 | 0 |
| 20 | 0x4cb0a4 | 0x4cb0b0 | 3 | 2 |
| 21 | 0x4cb0b4 | 0x4cb0bc | 1 | 1 |
| 22 | 0x4cb100 | 0x4cb150 | 2 | 2 |
| 23 | 0x4cb2f8 | 0x4cb318 | 1 | 0 |
| 24 | 0x4cb154 | 0x4cb18c | 1 | 2 |
| 25 | 0x4cb190 | 0x4cb19c | 1 | 2 |
| 26 | 0x4cb31c | 0x4cb324 | 2 | 2 |
| 27 | 0x4cb328 | 0x4cb334 | 1 | 1 |
| 28 | 0x4cb1a0 | 0x4cb1d0 | 1 | 2 |
| 29 | 0x4cb1d4 | 0x4cb22c | 1 | 2 |
| 30 | 0x4cb22c | 0x4cb22c | 1 | 1 |
| 31 | 0x4cb22c | 0x4cb244 | 2 | 1 |
| 32 | 0x4cb3a8 | 0x4cb3ac | 1 | 2 |
| 33 | 0x4cb2fc | 0x4cb3c0 | 1 | 0 |
| 34 | 0x4cb3c4 | 0x4cb430 | 1 | 1 |
| 35 | 0x4cb248 | 0x4cb2a8 | 2 | 2 |
| 36 | 0x4cb2ac | 0x4cb2bc | 1 | 1 |
| 37 | 0x4cb2c0 | 0x4cb2f4 | 2 | 1 |
| 38 | 0x4cb338 | 0x4cb350 | 3 | 2 |
| 39 | 0x4cb354 | 0x4cb3a4 | 1 | 1 |
| 40 | 0x4cb2fc | 0x4cb3c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb040\n0x4cb073"]
    BB1["Block 1\n0x4cb074\n0x4cb083"]
    BB2["Block 2\n0x4cb084\n0x4cb093"]
    BB3["Block 3\n0x4cb094\n0x4cb09b"]
    BB4["Block 4\n0x4cb09c\n0x4cb0a3"]
    BB5["Block 5\n0x4cb0a4\n0x4cb0b3"]
    BB6["Block 6\n0x4cb0b4\n0x4cb0bf"]
    BB7["Block 7\n0x4cb0c0\n0x4cb0cf"]
    BB8["Block 8\n0x4cb0d0\n0x4cb0d3"]
    BB9["Block 9\n0x4cb0d4\n0x4cb0df"]
    BB10["Block 10\n0x4cb0e0\n0x4cb0e7"]
    BB11["Block 11\n0x4cb0e8\n0x4cb0eb"]
    BB12["Block 12\n0x4cb0ec\n0x4cb0ef"]
    BB13["Block 13\n0x4cb0f0\n0x4cb0f7"]
    BB14["Block 14\n0x4cb0f8\n0x4cb0fb"]
    BB15["Block 15\n0x4cb0fc\n0x4cb0ff"]
    BB16["Block 16\n0x4cb100\n0x4cb153"]
    BB17["Block 17\n0x4cb154\n0x4cb18f"]
    BB18["Block 18\n0x4cb190\n0x4cb19f"]
    BB19["Block 19\n0x4cb1a0\n0x4cb1d3"]
    BB20["Block 20\n0x4cb1d4\n0x4cb247"]
    BB21["Block 21\n0x4cb248\n0x4cb2ab"]
    BB22["Block 22\n0x4cb2ac\n0x4cb2bf"]
    BB23["Block 23\n0x4cb2c0\n0x4cb2f7"]
    BB24["Block 24\n0x4cb2f8\n0x4cb2fb"]
    BB25["Block 25\n0x4cb2fc\n0x4cb31b"]
    BB26["Block 26\n0x4cb31c\n0x4cb327"]
    BB27["Block 27\n0x4cb328\n0x4cb337"]
    BB28["Block 28\n0x4cb338\n0x4cb353"]
    BB29["Block 29\n0x4cb354\n0x4cb3a7"]
    BB30["Block 30\n0x4cb3a8\n0x4cb3af"]
    BB31["Block 31\n0x4cb3b0\n0x4cb3bb"]
    BB32["Block 32\n0x4cb3bc\n0x4cb3c3"]
    BB33["Block 33\n0x4cb3c4\n0x4cb433"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB25
    BB33 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cb040 | 0x4cb073 | 13 |
| 1 | 0x4cb074 | 0x4cb083 | 4 |
| 2 | 0x4cb084 | 0x4cb093 | 4 |
| 3 | 0x4cb094 | 0x4cb09b | 2 |
| 4 | 0x4cb09c | 0x4cb0a3 | 2 |
| 5 | 0x4cb0a4 | 0x4cb0b3 | 4 |
| 6 | 0x4cb0b4 | 0x4cb0bf | 3 |
| 7 | 0x4cb0c0 | 0x4cb0cf | 4 |
| 8 | 0x4cb0d0 | 0x4cb0d3 | 1 |
| 9 | 0x4cb0d4 | 0x4cb0df | 3 |
| 10 | 0x4cb0e0 | 0x4cb0e7 | 2 |
| 11 | 0x4cb0e8 | 0x4cb0eb | 1 |
| 12 | 0x4cb0ec | 0x4cb0ef | 1 |
| 13 | 0x4cb0f0 | 0x4cb0f7 | 2 |
| 14 | 0x4cb0f8 | 0x4cb0fb | 1 |
| 15 | 0x4cb0fc | 0x4cb0ff | 1 |
| 16 | 0x4cb100 | 0x4cb153 | 21 |
| 17 | 0x4cb154 | 0x4cb18f | 15 |
| 18 | 0x4cb190 | 0x4cb19f | 4 |
| 19 | 0x4cb1a0 | 0x4cb1d3 | 13 |
| 20 | 0x4cb1d4 | 0x4cb247 | 29 |
| 21 | 0x4cb248 | 0x4cb2ab | 25 |
| 22 | 0x4cb2ac | 0x4cb2bf | 5 |
| 23 | 0x4cb2c0 | 0x4cb2f7 | 14 |
| 24 | 0x4cb2f8 | 0x4cb2fb | 1 |
| 25 | 0x4cb2fc | 0x4cb31b | 8 |
| 26 | 0x4cb31c | 0x4cb327 | 3 |
| 27 | 0x4cb328 | 0x4cb337 | 4 |
| 28 | 0x4cb338 | 0x4cb353 | 7 |
| 29 | 0x4cb354 | 0x4cb3a7 | 21 |
| 30 | 0x4cb3a8 | 0x4cb3af | 2 |
| 31 | 0x4cb3b0 | 0x4cb3bb | 3 |
| 32 | 0x4cb3bc | 0x4cb3c3 | 2 |
| 33 | 0x4cb3c4 | 0x4cb433 | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 15 |
| 15 | 16 |
| 6 | 18 |
| 6 | 20 |
| 20 | 21 |
| 20 | 22 |
| 4 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 32 |
| 32 | 34 |
| 35 | 36 |
| 35 | 37 |
| 38 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3250a0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32eb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100004f5, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x4cc1e8, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3268f0, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| call_arg | callee: (ram, 0x31c4e0, 8) |
| call_arg | callee: (ram, 0x31b120, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |

## Call Graph

```mermaid
flowchart LR
    TransitionStarted["TransitionStarted"]
    Update_caller["Update"]
    Update_caller --> TransitionStarted
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    TransitionStarted -->|"call"| GetIsTimeInRange_callee
    CanPlayerStartMission_callee["CanPlayerStartMission"]
    TransitionStarted -->|"call"| CanPlayerStartMission_callee
    Normalise_callee["Normalise"]
    TransitionStarted -->|"call"| Normalise_callee
    FindNearestDoor_callee["FindNearestDoor"]
    TransitionStarted -->|"call"| FindNearestDoor_callee
    operator_new_callee["operator_new"]
    TransitionStarted -->|"call"| operator_new_callee
    CTaskComplexGotoDoorAndOpen_callee["CTaskComplexGotoDoorAndOpen"]
    TransitionStarted -->|"call"| CTaskComplexGotoDoorAndOpen_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    TransitionStarted -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    TransitionStarted -->|"call"| Add_callee
    Normalise_callee["Normalise"]
    TransitionStarted -->|"call"| Normalise_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    TransitionStarted -->|"call"| _CEventScriptCommand_callee
    SetCamPositionForFixedMode_callee["SetCamPositionForFixedMode"]
    TransitionStarted -->|"call"| SetCamPositionForFixedMode_callee
    TakeControlNoEntity_callee["TakeControlNoEntity"]
    TransitionStarted -->|"call"| TakeControlNoEntity_callee
    GetPad_callee["GetPad"]
    TransitionStarted -->|"call"| GetPad_callee
    operator_new_callee["operator_new"]
    TransitionStarted -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    TransitionStarted -->|"call"| CTaskSimple_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    TransitionStarted -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    TransitionStarted -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    TransitionStarted -->|"call"| _CEventScriptCommand_callee
    operator_new_callee["operator_new"]
    TransitionStarted -->|"call"| operator_new_callee
    CTaskComplexGotoDoorAndOpen_callee["CTaskComplexGotoDoorAndOpen"]
    TransitionStarted -->|"call"| CTaskComplexGotoDoorAndOpen_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    TransitionStarted -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    TransitionStarted -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CEntryExitManager` | `0x4ca290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x4cb08c` | No | Yes | GetIsTimeInRange |
| `CanPlayerStartMission` | `CPlayerPed` | `0x32eb00` | `0x4cb148` | No | Yes | CanPlayerStartMission |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4cb1bc` | No | Yes | Normalise |
| `FindNearestDoor` | `CEntryExitManager` | `0x4cc1e8` | `0x4cb1c8` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x4cb1d8` | No | Yes | operator_new |
| `CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x3268f0` | `0x4cb1e4` | No | Yes | CTaskComplexGotoDoorAndOpen |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4cb1f8` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4cb20c` | No | Yes | Add |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4cb244` | No | Yes | Normalise |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4cb24c` | No | Yes | ~CEventScriptCommand |
| `SetCamPositionForFixedMode` | `CCamera` | `0x31c4e0` | `0x4cb2dc` | No | Yes | SetCamPositionForFixedMode |
| `TakeControlNoEntity` | `CCamera` | `0x31b120` | `0x4cb2f0` | No | Yes | TakeControlNoEntity |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cb33c` | No | Yes | GetPad |
| `operator_new` | `CTask` | `0x32c460` | `0x4cb358` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x4cb360` | No | Yes | CTaskSimple |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4cb384` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4cb398` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4cb3a0` | No | Yes | ~CEventScriptCommand |
| `operator_new` | `CTask` | `0x32c460` | `0x4cb3d0` | No | Yes | operator_new |
| `CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x329e10` | `0x4cb404` | No | Yes | CTaskComplexGotoDoorAndOpen |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4cb418` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4cb42c` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871bd8` | — | — | INDIRECTION | No | Yes |
| `0x8b4dd0` | — | — | DATA | No | Yes |
| `0x4ca584` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

