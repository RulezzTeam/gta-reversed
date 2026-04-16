# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWaitForPed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751ab4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWaitForPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForPed` |
| **Class** | `CTaskComplexWaitForPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x751ab4` .. `0x751ca7` |

## Function Metadata

**Comment:**

TaskPartner.cpp:2065
DWARF DIE: 101b59b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWaitForPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x751ab4
 * Qualified namespace: CTaskComplexWaitForPed
 * Class / struct (namespace): CTaskComplexWaitForPed
 * Signature: CTask * ControlSubTask(CTaskComplexWaitForPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: CEventDeadPed @ 0x32e280 | CEventDeadPed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDeadPed @ 0x3206e0 | CEventDeadPed
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexWaitForPed * | CTaskComplexWaitForPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
 * TYPE: float | float
 * TYPE: /DWARF/Events.h/CEventDeadPed
pack()
Structure CEventDeadPed {
   0   CEventEditableResponse   24    | /DWARF/Events.h/CEventDeadPed
pack()
Structure CEventDeadPed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pDeadPed   ""
   32   bool   1   m_bHasDrowned   ""
   36   int   4   m_iTimeOfDeath   ""
}
Length: 40 Alignment: 8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskPartner.cpp:2065
   DWARF DIE: 101b59b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWaitForPed * this, CPed * pPed) */

CTask * __thiscall CTaskComplexWaitForPed::ControlSubTask(CTaskComplexWaitForPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint32 uVar3;
  uint32 uVar4;
  bool bVar5;
  CTask *pCVar6;
  CPed *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  CSimpleTransform *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  CEventDeadPed local_48;
  
                    /* Unresolved local var: CTaskComplexWalkAlongsidePed *
                       pTaskWalkAlongsidePed@[???]
                       Unresolved local var: float distSq@[???] */
  if (this->m_pPed == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  bVar5 = CPed::IsAlive(this->m_pPed);
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (!bVar5) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventDeadPed event@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    CEventDeadPed::CEventDeadPed(&local_48,this->m_pPed,false,CTimer::m_snTimeInMilliseconds);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
    local_48.super_CEventEditableResponse.super_CEvent._14_2_ = 600;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_48,false);
    CEventDeadPed::~CEventDeadPed(&local_48);
    return (CTask *)0x0;
  }
  if ((this->m_timer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar3 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar4;
      uVar3 = uVar4;
    }
    if ((this->m_timer).m_iDuration + uVar3 <= uVar4) {
      return (CTask *)0x0;
    }
  }
  pCVar6 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x4b8);
  if (pCVar6 == (CTask *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar7 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar10 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar10 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = (pCVar10->m_translate).super_RwV3d.x;
    fVar12 = (pCVar10->m_translate).super_RwV3d.y;
    fVar13 = (pCVar10->m_translate).super_RwV3d.z;
    pCVar10 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar10 = (CSimpleTransform *)&pCVar8->tx;
    }
  }
  else {
                    /* Begin: lexical_block_4
                       Unresolved local var: CVector vTargetPos@[???]
                       Begin: inline CVector GetTargetOffset(CTaskComplexWalkAlongsidePed * this) */
    local_48.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         *(_func_int ***)((long)&pCVar6[2]._vptr_CTask + 4);
    local_48.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime =
         *(int *)((long)&pCVar6[2].m_pParent + 4);
    CVar14 = operator*((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)&local_48);
    fVar13 = CVar14.super_RwV3d.z;
    fVar12 = CVar14.super_RwV3d.y;
    fVar11 = CVar14.super_RwV3d.x;
    pCVar7 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar10 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar10 = (CSimpleTransform *)&pCVar8->tx;
    }
  }
  fVar12 = fVar12 - (pCVar10->m_translate).super_RwV3d.y;
  fVar11 = fVar11 - (pCVar10->m_translate).super_RwV3d.x;
  fVar13 = fVar13 - (pCVar10->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 < this->m_targetDist * this->m_targetDist)
  {
    return (CTask *)0x0;
  }
  if ((this->m_lookAtPed != '\0') && (this->m_frameCounter == 0)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector pedToTarget@[???]
                       Unresolved local var: float heading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar10 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar10 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    fVar11 = CGeneral::GetRadianAngleBetweenPoints
                       ((pCVar10->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                        (pCVar10->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y,
                        0.0,0.0);
    fVar11 = CGeneral::LimitRadianAngle(fVar11);
    pPed->m_fDesiredHeading = fVar11;
  }
  pCVar6 = (this->super_CTaskComplex).m_pSubTask;
  iVar2 = 0;
  if (this->m_frameCounter < 10) {
    iVar2 = this->m_frameCounter + 1;
  }
  this->m_frameCounter = iVar2;
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751ac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x751ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x751ad0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x751ad0` | **CBRANCH** | `` | `(ram, 0x751c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x751ad4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x751ad4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x751ad4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x751ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x751ad4` | **COPY** | `(unique, 0x100005a6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9 | `0x751ad8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x751ad8` | **CBRANCH** | `` | `(ram, 0x751b08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x751adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x751adc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x751adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x751ae0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x751ae0` | **CBRANCH** | `` | `(ram, 0x751b70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x751ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x751ae4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x751ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x751ae8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x751ae8` | **CBRANCH** | `` | `(ram, 0x751b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x751af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x751af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x751af8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x751af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x751b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100005a6, 4)` | Store value to memory address |
| 26 | `0x751b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x751b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x751b00` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x751b04` | **BRANCH** | `` | `(ram, 0x751b60, 1)` | Unconditional jump to target address |
| 30 | `0x751b04` | **COPY** | `(unique, 0x100005fa, 4)` | `(unique, 0x100005a6, 4)` | Direct copy/assignment of a value |
| 31 | `0x751b0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x751b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x751b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x751b20` | **CALL** | `` | `(ram, 0x32e280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 35 | `0x751b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x751b28` | **COPY** | `(stack, 0xffffffffffffffc6, 2)` | `(const, 0x258, 2)` | Direct copy/assignment of a value |
| 37 | `0x751b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x751b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x751b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x751b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x751b3c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100005fe, 8), (c...` | Direct function call |
| 42 | `0x751b3c` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x751b3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x751b3c` | **CAST** | `(unique, 0x100005fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x751b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x751b44` | **CALL** | `` | `(ram, 0x3206e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x751b44` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x751b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x751b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 50 | `0x751b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x751b54` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x751b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x751b60` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x100005fa, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x751b60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x751b60` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x751b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x751b64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000058, 4)` | Integer addition |
| 58 | `0x751b6c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x100005a6, 4)` | Unsigned integer less-than-or-equal (<=) |
| 59 | `0x751b6c` | **CBRANCH** | `` | `(ram, 0x751c24, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x751b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x751b70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x751b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x751b78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x751b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x751b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b8, 4)` | Direct function call |
| 66 | `0x751b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x751b7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x751b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x751b80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x751b80` | **CBRANCH** | `` | `(ram, 0x751bbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x751b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 72 | `0x751b84` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x751b84` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x751b84` | **INT_ADD** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x751b84` | **CAST** | `(unique, 0x10000616, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 76 | `0x751b84` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000061e, 8)` | Type cast without changing bit representation |
| 77 | `0x751b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x751b88` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x751b88` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x751b88` | **INT_ADD** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x751b88` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 82 | `0x751b88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000062e, 8)` | Type cast without changing bit representation |
| 83 | `0x751b8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x751b8c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x751b8c` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x751b8c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x751b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000463, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x751b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x751b9c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000636, 8)` | Direct function call |
| 90 | `0x751b9c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x751b9c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x751b9c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x751b9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x751b9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x48f00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x751b9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x751b9c` | **CAST** | `(unique, 0x10000636, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x751ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x751ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x751ba4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x751ba4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x751ba4` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x751ba4` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x751ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000473, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x751ba8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x751ba8` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x751ba8` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x751ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000483, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x751bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x751bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x751bb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x751bb4` | **COPY** | `(unique, 0x100005ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 112 | `0x751bb4` | **COPY** | `(unique, 0x100005f2, 8)` | `(unique, 0x1000063e, 8)` | Direct copy/assignment of a value |
| 113 | `0x751bb4` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x751bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x751bbc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x751bbc` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x751bbc` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x751bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000493, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x751bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x751bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x751bc4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x751bc4` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x751bc4` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x751bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x751bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x751bcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x751bd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x751bd0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x751bd0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x751bd0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x751bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x751bd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x751bd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ca, 8), (unique, 0x100005d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x751bd4` | **COPY** | `(unique, 0x100005ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x751bd4` | **COPY** | `(unique, 0x100005d2, 8)` | `(unique, 0x10000606, 8)` | Direct copy/assignment of a value |
| 136 | `0x751bd4` | **CAST** | `(unique, 0x10000606, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x751bd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 138 | `0x751bd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 139 | `0x751bd8` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x751bd8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x751bd8` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x751bd8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x751bd8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x751bd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x751bdc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x751bdc` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x751bdc` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x751bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x751be0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x751be0` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x751be0` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x751be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x751be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x751be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x751bec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x751bec` | **COPY** | `(unique, 0x100005da, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 157 | `0x751bec` | **COPY** | `(unique, 0x100005e2, 8)` | `(unique, 0x1000060e, 8)` | Direct copy/assignment of a value |
| 158 | `0x751bec` | **CAST** | `(unique, 0x1000060e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 159 | `0x751bf0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8)` | Load value from memory address |
| 160 | `0x751bf0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 161 | `0x751bf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x751bf0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x751bf0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100005da, 8), (unique, 0x100005e2, 8), (unique, 0x100005ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x751bf0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x751bf0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x751bf0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x751bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x751bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x751bf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x751bf0` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x751bf0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x751bf0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x751bf0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x751bf0` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x751bf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x751bf4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x751bf4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x751bf4` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x751bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x751bf8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 181 | `0x751bfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 182 | `0x751c00` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 183 | `0x751c04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 184 | `0x751c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 185 | `0x751c08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x751c0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 187 | `0x751c10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x751c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x751c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 190 | `0x751c18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 191 | `0x751c1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 192 | `0x751c20` | **CBRANCH** | `` | `(ram, 0x751c2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 193 | `0x751c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x751c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x751c30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 196 | `0x751c30` | **CBRANCH** | `` | `(ram, 0x751c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x751c34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x751c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x751c38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x751c38` | **CBRANCH** | `` | `(ram, 0x751c84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x751c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x751c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x751c44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x751c44` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x751c44` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x751c44` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x751c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000503, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x751c48` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x751c48` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x751c48` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x751c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000513, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x751c4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x751c4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ba, 8), (unique, 0x100005c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x751c4c` | **COPY** | `(unique, 0x100005ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 215 | `0x751c4c` | **COPY** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000646, 8)` | Direct copy/assignment of a value |
| 216 | `0x751c4c` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 217 | `0x751c50` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x751c50` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x751c50` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x751c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000523, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x751c54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000533, 8)` | Load value from memory address |
| 222 | `0x751c54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 223 | `0x751c54` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x751c54` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x751c54` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x751c54` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x751c54` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x751c54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000433, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x751c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x751c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x751c60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x751c60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005aa, 8), (unique, 0x100005b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x751c60` | **COPY** | `(unique, 0x100005aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 234 | `0x751c60` | **COPY** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000064e, 8)` | Direct copy/assignment of a value |
| 235 | `0x751c60` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 236 | `0x751c64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000543, 8)` | Load value from memory address |
| 237 | `0x751c64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 238 | `0x751c64` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x751c64` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x751c64` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x751c64` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x751c64` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x751c64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x751c68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 245 | `0x751c6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 246 | `0x751c78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 247 | `0x751c78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x751c78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x751c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x751c7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 251 | `0x751c7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x751c7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x751c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x751c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 255 | `0x751c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x751c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x751c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x751c84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x751c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x751c88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x751c88` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x751c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000303, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x751c90` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 264 | `0x751c90` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x751c90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 266 | `0x751c90` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x751c90` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x751c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 269 | `0x751c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x751c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x751c98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 272 | `0x751c98` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 273 | `0x751c98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 274 | `0x751c98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 275 | `0x751c98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 276 | `0x751c98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x751ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 278 | `0x751ca4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 279 | `0x751ca4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 280 | `0x751ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 281 | `0x751ca4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 282 | `0x751ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 283 | `0x751ca4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 284 | `0x751ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 285 | `0x751ca4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 286 | `0x751ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | ? | — | 85 | 1463 | 1378 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 363 | 1604 | 1241 |
| bVar5 | (register, 0x4000, 1) | ? | — | 27 | 30 | 3 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 261 | 1499 | 1238 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 413 | 1490 | 1077 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 111 | 1474 | 1363 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 868 | 1502 | 634 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 387 | 1488 | 1101 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 109 | 1472 | 1363 |
| pPed | (register, 0x4008, 8) | ? | — | 1450 | 1513 | 63 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 383 | 646 | 263 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 378 | 646 | 268 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 380 | 646 | 266 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 637 | 1511 | 874 |
| pCVar1 | (unique, 0x100005aa, 8) | ? | — | 637 | 1620 | 983 |
| pCVar1 | (unique, 0x100005b2, 8) | ? | — | 637 | 1621 | 984 |
| this | (register, 0x4000, 8) | ? | — | 1439 | 1517 | 78 |
| uVar4 | (unique, 0x100005a6, 4) | ? | — | 55 | 1630 | 1575 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 466 | 1306 | 840 |
| uVar3 | (unique, 0x10000058, 4) | ? | — | 63 | 1306 | 1243 |
| uVar3 | (unique, 0x100005fa, 4) | ? | — | 1306 | 1630 | 324 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 107 | 547 | 440 |
| fVar13 | (register, 0x5040, 4) | ? | — | 169 | 181 | 12 |
| fVar13 | (register, 0x5040, 4) | ? | — | 169 | 1065 | 896 |
| fVar13 | (register, 0x5040, 4) | ? | — | 431 | 1065 | 634 |
| fVar13 | (register, 0x5040, 4) | ? | — | 544 | 1065 | 521 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 643 | 1486 | 843 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 639 | 1507 | 868 |
| pCVar10 | (unique, 0x100005ba, 8) | ? | — | 639 | 1622 | 983 |
| pCVar10 | (unique, 0x100005c2, 8) | ? | — | 639 | 1623 | 984 |
| pCVar10 | (unique, 0x100005ca, 8) | ? | — | 643 | 1624 | 981 |
| pCVar10 | (unique, 0x100005d2, 8) | ? | — | 643 | 1625 | 982 |
| pCVar10 | (unique, 0x100005da, 8) | ? | — | 906 | 1626 | 720 |
| pCVar10 | (unique, 0x100005e2, 8) | ? | — | 906 | 1627 | 721 |
| pCVar10 | (unique, 0x100005ea, 8) | ? | — | 906 | 1628 | 722 |
| pCVar10 | (unique, 0x100005f2, 8) | ? | — | 906 | 1629 | 723 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 906 | 1494 | 588 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 385 | 1480 | 1095 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 267 | 1509 | 1242 |
| fVar12 | (register, 0x5020, 4) | ? | — | 159 | 174 | 15 |
| fVar12 | (register, 0x5020, 4) | ? | — | 159 | 1005 | 846 |
| fVar12 | (register, 0x5020, 4) | ? | — | 425 | 1005 | 580 |
| fVar12 | (register, 0x5020, 4) | ? | — | 546 | 1005 | 459 |
| fVar11 | (register, 0x5000, 4) | ? | — | 164 | 179 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 164 | 945 | 781 |
| fVar11 | (register, 0x5000, 4) | ? | — | 419 | 945 | 526 |
| fVar11 | (register, 0x5000, 4) | ? | — | 547 | 945 | 398 |
| fVar11 | (register, 0x5000, 4) | ? | — | 354 | 356 | 2 |
| fVar11 | (register, 0x5000, 4) | ? | — | 356 | 358 | 2 |
| local_48 | (register, 0x4040, 8) | ? | — | 89 | 1328 | 1239 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1323 | 1323 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1323 | 1327 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1327 | 1333 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1328 | 1333 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1329 | 1333 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1329 | 1330 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1330 | 1330 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWaitForPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexWaitForPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x4048, 8) | 0x751bf0 | PTRSUB@0x751c3c, INT_NOTEQUAL@0x751c40 |
| pCVar7 | (register, 0x4040, 8) | 0x751bf0 | PTRSUB@0x751c48 |
| iVar2 | (unique, 0x3c500, 4) | 0x751c90 | STORE@0x751c94 |
| pCVar1 | (unique, 0x3b500, 8) | 0x751c60 | PTRSUB@0x751c64, PTRSUB@0x751c64 |
| uVar3 | (unique, 0x10000058, 4) | 0x751b60 | INT_ADD@0x751b64 |
| fVar13 | (register, 0x5040, 4) | 0x751bf0 | FLOAT_SUB@0x751c00 |
| pCVar10 | (unique, 0x3b500, 8) | 0x751bd4 | PTRSUB@0x751bd8, PTRSUB@0x751bd8, PTRSUB@0x751bdc |
| pCVar10 | (unique, 0x3b500, 8) | 0x751c4c | PTRSUB@0x751c54, PTRSUB@0x751c54 |
| pCVar10 | (register, 0x4050, 8) | 0x751bf0 | PTRSUB@0x751bf0, PTRSUB@0x751bf0, PTRSUB@0x751bf4 |
| fVar12 | (register, 0x5020, 4) | 0x751bf0 | FLOAT_SUB@0x751bf8 |
| fVar11 | (register, 0x5000, 4) | 0x751bf0 | FLOAT_SUB@0x751bfc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x751bf0 | INDIRECT@0x751c78 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 170

## Decompiler AST

Nodes: 604 | Edges: 603

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x751ab4 | — |
| block_1 | BlockNode | B1 | 0x751c98 | — |
| block_2 | BlockNode | B2 | 0x751ad4 | — |
| block_3 | BlockNode | B3 | 0x751b08 | — |
| block_4 | BlockNode | B4 | 0x751adc | — |
| block_5 | BlockNode | B5 | 0x751ae4 | — |
| block_6 | BlockNode | B6 | 0x751b50 | — |
| block_7 | BlockNode | B7 | 0x751aec | — |
| block_8 | BlockNode | B8 | 0x751b60 | — |
| block_9 | BlockNode | B9 | 0x751c24 | — |
| block_10 | BlockNode | B10 | 0x751b70 | — |
| block_11 | BlockNode | B11 | 0x751bbc | — |
| block_12 | BlockNode | B12 | 0x751bd4 | — |
| block_13 | BlockNode | B13 | 0x751bd4 | — |
| block_14 | BlockNode | B14 | 0x751bec | — |
| block_15 | BlockNode | B15 | 0x751b84 | — |
| block_16 | BlockNode | B16 | 0x751bb4 | — |
| block_17 | BlockNode | B17 | 0x751bf0 | — |
| block_18 | BlockNode | B18 | 0x751c2c | — |
| block_19 | BlockNode | B19 | 0x751c34 | — |
| block_20 | BlockNode | B20 | 0x751c3c | — |
| block_21 | BlockNode | B21 | 0x751c4c | — |
| block_22 | BlockNode | B22 | 0x751c4c | — |
| block_23 | BlockNode | B23 | 0x751c60 | — |
| block_24 | BlockNode | B24 | 0x751c60 | — |
| block_25 | BlockNode | B25 | 0x751c84 | — |
| block_26 | BlockNode | B26 | 0x751c90 | — |
| block_27 | BlockNode | B27 | 0x751c90 | — |
| block_28 | BlockNode | B28 | 0x751c24 | — |
| stmt_0 | StmtNode | load | 0x751ac8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x751ac8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x751ad0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x751ad0 | 3 |
| expr_7 | ExprNode | None (ram, 0x751c98, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x751ad4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x751ad4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x751ad4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x751ad4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x751ad4 | 8 |
| expr_17 | ExprNode | (unique, 0x100005a6, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x751ad8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x751ad8 | 10 |
| expr_21 | ExprNode | None (ram, 0x751b08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x751adc | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x751adc | 12 |
| expr_25 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x751adc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x751ae0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x751ae0 | 15 |
| expr_31 | ExprNode | None (ram, 0x751b70, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x751ae4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x751ae4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x751ae4 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bb, 8), (const, 0x9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x751ae8 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x751ae8 | 20 |
| expr_41 | ExprNode | None (ram, 0x751b50, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | store | 0x751af8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x751af8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x751af8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x751af8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8), (const, 0x9, 8) | — | — |
| stmt_50 | StmtNode | store | 0x751b00 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100005a6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x751b00 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x751b00 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x751b00 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x751b04 | 29 |
| expr_59 | ExprNode | None (ram, 0x751b60, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x751b04 | 30 |
| expr_61 | ExprNode | (unique, 0x100005fa, 4) (unique, 0x100005a6, 4) | — | — |
| stmt_62 | StmtNode | load | 0x751b0c | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x751b0c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x751b14 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x751b20 | 34 |
| expr_69 | ExprNode | None (ram, 0x32e280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x751b20 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1eb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x751b28 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc6, 2) (const, 0x258, 2) | — | — |
| stmt_74 | StmtNode | load | 0x751b2c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x751b2c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x751b30 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x751b38 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x751b3c | 41 |
| expr_83 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100005fe, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x751b3c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc6, 2), (const, 0x203, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x751b3c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x203, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x751b3c | 44 |
| expr_89 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x751b40 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x751b44 | 46 |
| expr_93 | ExprNode | None (ram, 0x3206e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x751b44 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc6, 2), (const, 0x20c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x751b44 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20c, 4) | — | — |
| stmt_98 | StmtNode | load | 0x751b54 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x751b54 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x751b54 | 51 |
| expr_103 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x751b60 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x751b60 | 53 |
| expr_107 | ExprNode | (unique, 0x10000058, 4) (unique, 0x100005fa, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x751b60 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x751b60 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x751b60 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x751b64 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000058, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x751b6c | 58 |
| expr_117 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x100005a6, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x751b6c | 59 |
| expr_119 | ExprNode | None (ram, 0x751c24, 1), (unique, 0x2000, 1) | — | — |
| stmt_120 | StmtNode | load | 0x751b70 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x751b70 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x751b70 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x751b78 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x751b78 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_130 | StmtNode | call | 0x751b7c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_132 | StmtNode | assignment | 0x751b7c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x751b7c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x55, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x751b7c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x751b80 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x751b80 | 70 |
| expr_141 | ExprNode | None (ram, 0x751bbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x751b84 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x751b84 | 72 |
| expr_145 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x751b84 | 73 |
| expr_147 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x751b84 | 74 |
| expr_149 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x751b84 | 75 |
| expr_151 | ExprNode | (unique, 0x10000616, 8) (unique, 0x10000153, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x751b84 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000061e, 8) | — | — |
| stmt_154 | StmtNode | load | 0x751b88 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x751b88 | 78 |
| expr_157 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x751b88 | 79 |
| expr_159 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x751b88 | 80 |
| expr_161 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000626, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x751b88 | 81 |
| expr_163 | ExprNode | (unique, 0x10000626, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x751b88 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062e, 8) | — | — |
| stmt_166 | StmtNode | load | 0x751b8c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x751b8c | 84 |
| expr_169 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x751b8c | 85 |
| expr_171 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x751b8c | 86 |
| expr_173 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x751b8c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000463, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x751b90 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x751b9c | 89 |
| expr_179 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_180 | StmtNode | assignment | 0x751b9c | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x751b9c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x751b9c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x751b9c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x6b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x751b9c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x48f00, 4), (const, 0x6b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x751b9c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x751b9c | 96 |
| expr_193 | ExprNode | (unique, 0x10000636, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x751ba0 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x751ba0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x751ba4 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x751ba4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x751ba4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x751ba4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x751ba4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000473, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x751ba8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x751ba8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x751ba8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x751ba8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000483, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x751bac | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x751bb0 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x751bb4 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x751bb4 | 111 |
| expr_223 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x751bb4 | 112 |
| expr_225 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x1000063e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x751bb4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x751bbc | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x751bbc | 115 |
| expr_231 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x751bbc | 116 |
| expr_233 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x751bbc | 117 |
| expr_235 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x751bbc | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000493, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | load | 0x751bc0 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x751bc0 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x751bc4 | 121 |
| expr_243 | ExprNode | (unique, 0x100001db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x751bc4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x751bc4 | 123 |
| expr_247 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x751bc4 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a3, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x751bc8 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x751bcc | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x751bd0 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x751bd0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x751bd0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x751bd0 | 130 |
| expr_261 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x751bd0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b3, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x751bd4 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x751bd4 | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ca, 8), (unique, 0x100005d2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x751bd4 | 134 |
| expr_269 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x751bd4 | 135 |
| expr_271 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x10000606, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x751bd4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000606, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x751bd8 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_276 | StmtNode | load | 0x751bd8 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x751bd8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000203, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x751bd8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x751bd8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x751bd8 | 142 |
| expr_285 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x751bd8 | 143 |
| expr_287 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x751bd8 | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003a3, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x751bdc | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x751bdc | 146 |
| expr_293 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x751bdc | 147 |
| expr_295 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x751bdc | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b3, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x751be0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x751be0 | 150 |
| expr_301 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x751be0 | 151 |
| expr_303 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x751be0 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004db, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x751be4 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x751be8 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x751bec | 155 |
| expr_311 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x751bec | 156 |
| expr_313 | ExprNode | (unique, 0x100005da, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x751bec | 157 |
| expr_315 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x1000060e, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x751bec | 158 |
| expr_317 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | load | 0x751bf0 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004eb, 8) | — | — |
| stmt_320 | StmtNode | load | 0x751bf0 | 160 |
| expr_321 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x751bf0 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_324 | StmtNode | assignment | 0x751bf0 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_326 | StmtNode | assignment | 0x751bf0 | 163 |
| expr_327 | ExprNode | (register, 0x4050, 8) (unique, 0x100005da, 8), (unique, 0x100005e2, 8), (uniq... | — | — |
| stmt_328 | StmtNode | assignment | 0x751bf0 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x751bf0 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x751bf0 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_334 | StmtNode | assignment | 0x751bf0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x751bf0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x751bf0 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_340 | StmtNode | assignment | 0x751bf0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000243, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x751bf0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x751bf0 | 172 |
| expr_345 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x751bf0 | 173 |
| expr_347 | ExprNode | (unique, 0x100003db, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x751bf0 | 174 |
| expr_349 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x751bf0 | 175 |
| expr_351 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003db, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x751bf4 | 176 |
| expr_353 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x751bf4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x751bf4 | 178 |
| expr_357 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x751bf4 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003eb, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x751bf8 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x751bfc | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x751c00 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x751c04 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x751c08 | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x751c08 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x751c0c | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | load | 0x751c10 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x751c10 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x751c14 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x751c18 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x751c1c | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x751c20 | 192 |
| expr_385 | ExprNode | None (ram, 0x751c2c, 1), (register, 0x100, 1) | — | — |
| stmt_386 | StmtNode | load | 0x751c2c | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x751c2c | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x751c30 | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x751c30 | 196 |
| expr_393 | ExprNode | None (ram, 0x751c84, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | load | 0x751c34 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x751c34 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x751c38 | 199 |
| expr_399 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x751c38 | 200 |
| expr_401 | ExprNode | None (ram, 0x751c84, 1), (unique, 0x31300, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x751c3c | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x751c40 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | load | 0x751c44 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x751c44 | 204 |
| expr_409 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x751c44 | 205 |
| expr_411 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x751c44 | 206 |
| expr_413 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x751c44 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000503, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x751c48 | 208 |
| expr_417 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x751c48 | 209 |
| expr_419 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x751c48 | 210 |
| expr_421 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x751c48 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000513, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x751c4c | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x751c4c | 213 |
| expr_427 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ba, 8), (unique, 0x100005c2, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x751c4c | 214 |
| expr_429 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x751c4c | 215 |
| expr_431 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x10000646, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x751c4c | 216 |
| expr_433 | ExprNode | (unique, 0x10000646, 8) (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x751c50 | 217 |
| expr_435 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x751c50 | 218 |
| expr_437 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x751c50 | 219 |
| expr_439 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x751c50 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000523, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | load | 0x751c54 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000533, 8) | — | — |
| stmt_444 | StmtNode | load | 0x751c54 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x751c54 | 223 |
| expr_447 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x751c54 | 224 |
| expr_449 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x751c54 | 225 |
| expr_451 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x751c54 | 226 |
| expr_453 | ExprNode | (unique, 0x10000433, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x751c54 | 227 |
| expr_455 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x751c54 | 228 |
| expr_457 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000433, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x751c58 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x751c5c | 230 |
| expr_461 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x751c60 | 231 |
| expr_463 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x751c60 | 232 |
| expr_465 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005aa, 8), (unique, 0x100005b2, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x751c60 | 233 |
| expr_467 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x751c60 | 234 |
| expr_469 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x1000064e, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751ac8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x751ac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x751ad0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x751ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x751c98, 1) |  | (ram, 0x751c98, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x751ad4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x751ad4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x751ad4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x751ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x751ad4 | (unique, 0x100005a6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005a6, 4) | (ram, 0xcdc558, 4) | inferred |
| 9 | 0x751ad8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x751ad8 | if ((unique, 0x30c00, 1)) goto (ram, 0x751b08, 1) |  | (ram, 0x751b08, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x751adc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x751adc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x751adc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 14 | 0x751ae0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x751ae0 | if ((unique, 0x31500, 1)) goto (ram, 0x751b70, 1) |  | (ram, 0x751b70, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x751ae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x751ae4 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x751ae4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bb, 8), (const, 0x9, 8) | inferred |
| 19 | 0x751ae8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x751ae8 | if ((unique, 0x31500, 1)) goto (ram, 0x751b50, 1) |  | (ram, 0x751b50, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x751af8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x751af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 23 | 0x751af8 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x751af8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8), (const, 0x9, 8) | inferred |
| 25 | 0x751b00 | *((unique, 0x100000e3, 8)) = (unique, 0x100005a6, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100005a6, 4) | exact |
| 26 | 0x751b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 27 | 0x751b00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x751b00 | (unique, 0x100000e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x751b04 | branch((ram, 0x751b60, 1)) |  | (ram, 0x751b60, 1) | inferred |
| 30 | 0x751b04 | (unique, 0x100005fa, 4) = copy((unique, 0x100005a6, 4)) | (unique, 0x100005fa, 4) | (unique, 0x100005a6, 4) | inferred |
| 31 | 0x751b0c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x751b0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x751b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 34 | 0x751b20 | (ram, 0x32e280, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 1), (ram, 0xcdc558, 4)) |  | (ram, 0x32e280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 35 | 0x751b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 36 | 0x751b28 | (stack, 0xffffffffffffffc6, 2) = copy((const, 0x258, 2)) | (stack, 0xffffffffffffffc6, 2) | (const, 0x258, 2) | inferred |
| 37 | 0x751b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x751b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 39 | 0x751b30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 40 | 0x751b38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 41 | 0x751b3c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100005fe, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100005fe, 8), ... | inferred |
| 42 | 0x751b3c | (stack, 0xffffffffffffffc6, 2) = indirect((stack, 0xffffffffffffffc6, 2), (const, 0x203, 4)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc6, 2), (const, 0x203, 4) | inferred |
| 43 | 0x751b3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 44 | 0x751b3c | (unique, 0x100005fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fe, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x751b40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 46 | 0x751b44 | (ram, 0x3206e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3206e0, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x751b44 | (stack, 0xffffffffffffffc6, 2) = indirect((stack, 0xffffffffffffffc6, 2), (const, 0x20c, 4)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc6, 2), (const, 0x20c, 4) | inferred |
| 48 | 0x751b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 49 | 0x751b54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 50 | 0x751b54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 51 | 0x751b54 | (unique, 0x10000123, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x751b60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x751b60 | (unique, 0x10000058, 4) = phi((unique, 0x100005fa, 4), (unique, 0x48f00, 4)) | (unique, 0x10000058, 4) | (unique, 0x100005fa, 4), (unique, 0x48f00, 4) | inferred |
| 54 | 0x751b60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 55 | 0x751b60 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 56 | 0x751b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0x4, 8) | inferred |
| 57 | 0x751b64 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000058, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000058, 4) | exact |
| 58 | 0x751b6c | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100005a6, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x100005a6, 4) | inferred |
| 59 | 0x751b6c | if ((unique, 0x2000, 1)) goto (ram, 0x751c24, 1) |  | (ram, 0x751c24, 1), (unique, 0x2000, 1) | inferred |
| 60 | 0x751b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x751b70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 62 | 0x751b70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x751b78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x751b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 65 | 0x751b7c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b8, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b8, 4) | inferred |
| 66 | 0x751b7c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | inferred |
| 67 | 0x751b7c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x55, 4) | inferred |
| 68 | 0x751b7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 69 | 0x751b80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x751b80 | if ((unique, 0x31600, 1)) goto (ram, 0x751bbc, 1) |  | (ram, 0x751bbc, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x751b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 72 | 0x751b84 | (unique, 0x1000014b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 73 | 0x751b84 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 74 | 0x751b84 | (unique, 0x1000061e, 8) = (unique, 0x10000616, 8) + (const, 0x4, 8) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x4, 8) | exact |
| 75 | 0x751b84 | (unique, 0x10000616, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000153, 8) | inferred |
| 76 | 0x751b84 | (unique, 0xcb00, 8) = cast((unique, 0x1000061e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000061e, 8) | inferred |
| 77 | 0x751b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x751b88 | (unique, 0x10000163, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 79 | 0x751b88 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 80 | 0x751b88 | (unique, 0x1000062e, 8) = (unique, 0x10000626, 8) + (const, 0x4, 8) | (unique, 0x1000062e, 8) | (unique, 0x10000626, 8), (const, 0x4, 8) | exact |
| 81 | 0x751b88 | (unique, 0x10000626, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000016b, 8) | inferred |
| 82 | 0x751b88 | (unique, 0xc000, 8) = cast((unique, 0x1000062e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062e, 8) | inferred |
| 83 | 0x751b8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x751b8c | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x751b8c | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 86 | 0x751b8c | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 87 | 0x751b8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000463, 8), (const, 0x18, 8) | inferred |
| 88 | 0x751b90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 89 | 0x751b9c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000636, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000636, 8) | inferred |
| 90 | 0x751b9c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 91 | 0x751b9c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 92 | 0x751b9c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 93 | 0x751b9c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x6b, 4) | inferred |
| 94 | 0x751b9c | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x48f00, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x48f00, 4), (const, 0x6b, 4) | inferred |
| 95 | 0x751b9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 96 | 0x751b9c | (unique, 0x10000636, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000636, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x751ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x751ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x751ba4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x751ba4 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x751ba4 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 102 | 0x751ba4 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 103 | 0x751ba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000473, 8), (const, 0x18, 8) | inferred |
| 104 | 0x751ba8 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x751ba8 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 106 | 0x751ba8 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 107 | 0x751ba8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000483, 8), (const, 0x8, 8) | inferred |
| 108 | 0x751bac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 109 | 0x751bb0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 110 | 0x751bb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x751bb4 | (unique, 0x100005ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ea, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x751bb4 | (unique, 0x100005f2, 8) = copy((unique, 0x1000063e, 8)) | (unique, 0x100005f2, 8) | (unique, 0x1000063e, 8) | inferred |
| 113 | 0x751bb4 | (unique, 0x1000063e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000063e, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x751bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x751bbc | (unique, 0x100001c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x751bbc | (unique, 0x1000036b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 117 | 0x751bbc | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 118 | 0x751bbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000493, 8), (const, 0x18, 8) | inferred |
| 119 | 0x751bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x751bc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 121 | 0x751bc4 | (unique, 0x100001db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x751bc4 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 123 | 0x751bc4 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 124 | 0x751bc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a3, 8), (const, 0x8, 8) | inferred |
| 125 | 0x751bc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 126 | 0x751bcc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 127 | 0x751bd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x751bd0 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x751bd0 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 130 | 0x751bd0 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 131 | 0x751bd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b3, 8), (const, 0x18, 8) | inferred |
| 132 | 0x751bd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x751bd4 | (unique, 0x3b500, 8) = phi((unique, 0x100005ca, 8), (unique, 0x100005d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ca, 8), (unique, 0x100005d2, 8) | inferred |
| 134 | 0x751bd4 | (unique, 0x100005ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ca, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x751bd4 | (unique, 0x100005d2, 8) = copy((unique, 0x10000606, 8)) | (unique, 0x100005d2, 8) | (unique, 0x10000606, 8) | inferred |
| 136 | 0x751bd4 | (unique, 0x10000606, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000606, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x751bd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 138 | 0x751bd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 139 | 0x751bd8 | (unique, 0x10000203, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x751bd8 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x751bd8 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 142 | 0x751bd8 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 143 | 0x751bd8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 144 | 0x751bd8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003a3, 8), (const, 0x4, 8) | inferred |
| 145 | 0x751bdc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x751bdc | (unique, 0x1000021b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x751bdc | (unique, 0x100003b3, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 148 | 0x751bdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 149 | 0x751be0 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x751be0 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 151 | 0x751be0 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 152 | 0x751be0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004db, 8), (const, 0x8, 8) | inferred |
| 153 | 0x751be4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 154 | 0x751be8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 155 | 0x751bec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 156 | 0x751bec | (unique, 0x100005da, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005da, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x751bec | (unique, 0x100005e2, 8) = copy((unique, 0x1000060e, 8)) | (unique, 0x100005e2, 8) | (unique, 0x1000060e, 8) | inferred |
| 158 | 0x751bec | (unique, 0x1000060e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000060e, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x751bf0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004eb, 8) | exact |
| 160 | 0x751bf0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 161 | 0x751bf0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 162 | 0x751bf0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 163 | 0x751bf0 | (register, 0x4050, 8) = phi((unique, 0x100005da, 8), (unique, 0x100005e2, 8), (unique, 0x100005ea, 8), (unique, 0x100005f2, 8)) | (register, 0x4050, 8) | (unique, 0x100005da, 8), (unique, 0x100005e2, 8), (unique, 0x100005... | inferred |
| 164 | 0x751bf0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 165 | 0x751bf0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 166 | 0x751bf0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 167 | 0x751bf0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 168 | 0x751bf0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 169 | 0x751bf0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 170 | 0x751bf0 | (unique, 0x10000243, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 171 | 0x751bf0 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 172 | 0x751bf0 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 173 | 0x751bf0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 174 | 0x751bf0 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 175 | 0x751bf0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003db, 8), (const, 0x4, 8) | inferred |
| 176 | 0x751bf4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x751bf4 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 178 | 0x751bf4 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 179 | 0x751bf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003eb, 8), (const, 0x8, 8) | inferred |
| 180 | 0x751bf8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 181 | 0x751bfc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 182 | 0x751c00 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 183 | 0x751c04 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x751c08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x751c08 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 186 | 0x751c0c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 187 | 0x751c10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x751c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 189 | 0x751c14 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x751c18 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x751c1c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x751c20 | if ((register, 0x100, 1)) goto (ram, 0x751c2c, 1) |  | (ram, 0x751c2c, 1), (register, 0x100, 1) | inferred |
| 193 | 0x751c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x751c2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 195 | 0x751c30 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 196 | 0x751c30 | if ((unique, 0x31500, 1)) goto (ram, 0x751c84, 1) |  | (ram, 0x751c84, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x751c34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x751c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 199 | 0x751c38 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 200 | 0x751c38 | if ((unique, 0x31300, 1)) goto (ram, 0x751c84, 1) |  | (ram, 0x751c84, 1), (unique, 0x31300, 1) | inferred |
| 201 | 0x751c3c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 202 | 0x751c40 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 203 | 0x751c44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x751c44 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 205 | 0x751c44 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 206 | 0x751c44 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 207 | 0x751c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000503, 8), (const, 0x18, 8) | inferred |
| 208 | 0x751c48 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x751c48 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 210 | 0x751c48 | (unique, 0x10000513, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 211 | 0x751c48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000513, 8), (const, 0x8, 8) | inferred |
| 212 | 0x751c4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 213 | 0x751c4c | (unique, 0x3b500, 8) = phi((unique, 0x100005ba, 8), (unique, 0x100005c2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ba, 8), (unique, 0x100005c2, 8) | inferred |
| 214 | 0x751c4c | (unique, 0x100005ba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ba, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x751c4c | (unique, 0x100005c2, 8) = copy((unique, 0x10000646, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000646, 8) | inferred |
| 216 | 0x751c4c | (unique, 0x10000646, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000646, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x751c50 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 218 | 0x751c50 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 219 | 0x751c50 | (unique, 0x10000523, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 220 | 0x751c50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000523, 8), (const, 0x8, 8) | inferred |
| 221 | 0x751c54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000533, 8) | exact |
| 222 | 0x751c54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 223 | 0x751c54 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x751c54 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x751c54 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 226 | 0x751c54 | (unique, 0x10000433, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 227 | 0x751c54 | (unique, 0x10000533, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 228 | 0x751c54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000433, 8), (const, 0x4, 8) | inferred |
| 229 | 0x751c58 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 230 | 0x751c5c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 231 | 0x751c60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 232 | 0x751c60 | (unique, 0x3b500, 8) = phi((unique, 0x100005aa, 8), (unique, 0x100005b2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005aa, 8), (unique, 0x100005b2, 8) | inferred |
| 233 | 0x751c60 | (unique, 0x100005aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005aa, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x751c60 | (unique, 0x100005b2, 8) = copy((unique, 0x1000064e, 8)) | (unique, 0x100005b2, 8) | (unique, 0x1000064e, 8) | inferred |
| 235 | 0x751c60 | (unique, 0x1000064e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064e, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x751c64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000543, 8) | exact |
| 237 | 0x751c64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 238 | 0x751c64 | (unique, 0x100002db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 239 | 0x751c64 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x751c64 | (unique, 0x10000443, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 241 | 0x751c64 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 242 | 0x751c64 | (unique, 0x10000543, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 243 | 0x751c64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | inferred |
| 244 | 0x751c68 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x751c6c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 246 | 0x751c78 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 247 | 0x751c78 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x162, 4) | inferred |
| 248 | 0x751c78 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x162, 4) | inferred |
| 249 | 0x751c78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 250 | 0x751c7c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 251 | 0x751c7c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x164, 4) | inferred |
| 252 | 0x751c7c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x164, 4) | inferred |
| 253 | 0x751c7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 254 | 0x751c80 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 255 | 0x751c80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 256 | 0x751c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 257 | 0x751c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x751c84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 259 | 0x751c84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 260 | 0x751c88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x751c88 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x751c88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000303, 8), (const, 0x10, 8) | inferred |
| 263 | 0x751c90 | (unique, 0x4100, 1) = int_sless((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x4100, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 264 | 0x751c90 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 265 | 0x751c90 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 266 | 0x751c90 | (unique, 0x3c500, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 267 | 0x751c90 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 268 | 0x751c94 | *((unique, 0xc000, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | exact |
| 269 | 0x751c94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 270 | 0x751c94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 271 | 0x751c98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 272 | 0x751c98 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 273 | 0x751c98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 274 | 0x751c98 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x751c98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 276 | 0x751c98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x751ca4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x751ca4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 279 | 0x751ca4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 280 | 0x751ca4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x751ca4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 282 | 0x751ca4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x751ca4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 284 | 0x751ca4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x751ca4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 286 | 0x751ca4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -58 | local_3a | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x751ab4\n0x751ad0"]
    BB1["Block 1\n0x751c98\n0x751ca4"]
    BB2["Block 2\n0x751ad4\n0x751ad8"]
    BB3["Block 3\n0x751b08\n0x751ca4"]
    BB4["Block 4\n0x751adc\n0x751ae0"]
    BB5["Block 5\n0x751ae4\n0x751ae8"]
    BB6["Block 6\n0x751b50\n0x751b5c"]
    BB7["Block 7\n0x751aec\n0x751b04"]
    BB8["Block 8\n0x751b60\n0x751b6c"]
    BB9["Block 9\n0x751c24\n0x751ca4"]
    BB10["Block 10\n0x751b70\n0x751b80"]
    BB11["Block 11\n0x751bbc\n0x751bd4"]
    BB12["Block 12\n0x751bd4\n0x751bd4"]
    BB13["Block 13\n0x751bd4\n0x751bec"]
    BB14["Block 14\n0x751bec\n0x751bec"]
    BB15["Block 15\n0x751b84\n0x751bb4"]
    BB16["Block 16\n0x751bb4\n0x751bb4"]
    BB17["Block 17\n0x751bf0\n0x751c20"]
    BB18["Block 18\n0x751c2c\n0x751c30"]
    BB19["Block 19\n0x751c34\n0x751c38"]
    BB20["Block 20\n0x751c3c\n0x751c4c"]
    BB21["Block 21\n0x751c4c\n0x751c4c"]
    BB22["Block 22\n0x751c4c\n0x751c60"]
    BB23["Block 23\n0x751c60\n0x751c60"]
    BB24["Block 24\n0x751c60\n0x751c80"]
    BB25["Block 25\n0x751c84\n0x751c90"]
    BB26["Block 26\n0x751c90\n0x751c90"]
    BB27["Block 27\n0x751c90\n0x751ca4"]
    BB28["Block 28\n0x751c24\n0x751ca4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751ab4 | 0x751ad0 | 0 | 2 |
| 1 | 0x751c98 | 0x751ca4 | 1 | 0 |
| 2 | 0x751ad4 | 0x751ad8 | 1 | 2 |
| 3 | 0x751b08 | 0x751ca4 | 1 | 0 |
| 4 | 0x751adc | 0x751ae0 | 1 | 2 |
| 5 | 0x751ae4 | 0x751ae8 | 1 | 2 |
| 6 | 0x751b50 | 0x751b5c | 1 | 1 |
| 7 | 0x751aec | 0x751b04 | 1 | 1 |
| 8 | 0x751b60 | 0x751b6c | 2 | 2 |
| 9 | 0x751c24 | 0x751ca4 | 1 | 0 |
| 10 | 0x751b70 | 0x751b80 | 2 | 2 |
| 11 | 0x751bbc | 0x751bd4 | 1 | 2 |
| 12 | 0x751bd4 | 0x751bd4 | 1 | 1 |
| 13 | 0x751bd4 | 0x751bec | 2 | 2 |
| 14 | 0x751bec | 0x751bec | 1 | 1 |
| 15 | 0x751b84 | 0x751bb4 | 1 | 2 |
| 16 | 0x751bb4 | 0x751bb4 | 1 | 1 |
| 17 | 0x751bf0 | 0x751c20 | 4 | 2 |
| 18 | 0x751c2c | 0x751c30 | 1 | 2 |
| 19 | 0x751c34 | 0x751c38 | 1 | 2 |
| 20 | 0x751c3c | 0x751c4c | 1 | 2 |
| 21 | 0x751c4c | 0x751c4c | 1 | 1 |
| 22 | 0x751c4c | 0x751c60 | 2 | 2 |
| 23 | 0x751c60 | 0x751c60 | 1 | 1 |
| 24 | 0x751c60 | 0x751c80 | 2 | 1 |
| 25 | 0x751c84 | 0x751c90 | 3 | 2 |
| 26 | 0x751c90 | 0x751c90 | 1 | 1 |
| 27 | 0x751c90 | 0x751ca4 | 2 | 0 |
| 28 | 0x751c24 | 0x751ca4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x751ab4\n0x751ad3"]
    BB1["Block 1\n0x751ad4\n0x751adb"]
    BB2["Block 2\n0x751adc\n0x751ae3"]
    BB3["Block 3\n0x751ae4\n0x751aeb"]
    BB4["Block 4\n0x751aec\n0x751b07"]
    BB5["Block 5\n0x751b08\n0x751b4f"]
    BB6["Block 6\n0x751b50\n0x751b5f"]
    BB7["Block 7\n0x751b60\n0x751b6f"]
    BB8["Block 8\n0x751b70\n0x751b83"]
    BB9["Block 9\n0x751b84\n0x751bbb"]
    BB10["Block 10\n0x751bbc\n0x751bef"]
    BB11["Block 11\n0x751bf0\n0x751c23"]
    BB12["Block 12\n0x751c24\n0x751c2b"]
    BB13["Block 13\n0x751c2c\n0x751c33"]
    BB14["Block 14\n0x751c34\n0x751c3b"]
    BB15["Block 15\n0x751c3c\n0x751c83"]
    BB16["Block 16\n0x751c84\n0x751c97"]
    BB17["Block 17\n0x751c98\n0x751ca7"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x751ab4 | 0x751ad3 | 8 |
| 1 | 0x751ad4 | 0x751adb | 2 |
| 2 | 0x751adc | 0x751ae3 | 2 |
| 3 | 0x751ae4 | 0x751aeb | 2 |
| 4 | 0x751aec | 0x751b07 | 7 |
| 5 | 0x751b08 | 0x751b4f | 18 |
| 6 | 0x751b50 | 0x751b5f | 4 |
| 7 | 0x751b60 | 0x751b6f | 4 |
| 8 | 0x751b70 | 0x751b83 | 5 |
| 9 | 0x751b84 | 0x751bbb | 14 |
| 10 | 0x751bbc | 0x751bef | 13 |
| 11 | 0x751bf0 | 0x751c23 | 13 |
| 12 | 0x751c24 | 0x751c2b | 2 |
| 13 | 0x751c2c | 0x751c33 | 2 |
| 14 | 0x751c34 | 0x751c3b | 2 |
| 15 | 0x751c3c | 0x751c83 | 18 |
| 16 | 0x751c84 | 0x751c97 | 5 |
| 17 | 0x751c98 | 0x751ca7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 4 | 10 |
| 10 | 11 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWaitForPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| call_arg | callee: (ram, 0x32e280, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3206e0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsAlive_callee["IsAlive"]
    ControlSubTask -->|"call"| IsAlive_callee
    CEventDeadPed_callee["CEventDeadPed"]
    ControlSubTask -->|"call"| CEventDeadPed_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    _CEventDeadPed_callee["~CEventDeadPed"]
    ControlSubTask -->|"call"| _CEventDeadPed_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    operator__callee["operator*"]
    ControlSubTask -->|"call"| operator__callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ControlSubTask -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x751ad4` | No | Yes | IsAlive |
| `CEventDeadPed` | `CEventDeadPed` | `0x32e280` | `0x751b20` | No | Yes | CEventDeadPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x751b3c` | No | Yes | Add |
| `~CEventDeadPed` | `CEventDeadPed` | `0x3206e0` | `0x751b44` | No | Yes | ~CEventDeadPed |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x751b7c` | No | Yes | FindTaskByType |
| `operator*` | `—` | `0x3272a0` | `0x751b9c` | No | Yes | operator* |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x751c78` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x751c7c` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883af0` | — | — | INDIRECTION | No | Yes |
| `0x8fec98` | — | — | DATA | No | Yes |
| `0x93ac20` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWaitForPed`

```mermaid
classDiagram
    class CTaskComplexWaitForPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        float m_targetDist
        int32 m_timeout
        bool8 m_lookAtPed
        CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93abb0`
