# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSmartFleePoint::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726520` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x726520` .. `0x726803` |

## Function Metadata

**Comment:**

TaskFlee.cpp:656
DWARF DIE: f7e0e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726520
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: CTask * ControlSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: GetNodeHeadingFromVector @ 0x32d240 | CGeneral
 * CALLEE: SetDir @ 0x32aea0 | CTaskComplexWander
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: ContinueFrom @ 0x324cf0 | CTaskComplexWander
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: float | float
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:656
   DWARF DIE: f7e0e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexSmartFleePoint::ControlSubTask(CTaskComplexSmartFleePoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  uint8 uVar3;
  uint32 uVar4;
  bool8 bVar5;
  uint16 uVar6;
  int iVar7;
  uint uVar8;
  CMatrix *pCVar9;
  CTaskSimpleStandStill *this_00;
  CTaskComplexWander *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_00 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
  iVar7 = (*(this_00->super_CTaskSimple).super_CTask._vptr_CTask[5])(this_00);
  if (iVar7 != 0x390) {
    bVar5 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar5 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    return (this->super_CTaskComplex).m_pSubTask;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
  if (this->m_bScream != false) {
    CPed::Say(pPed,0x15b,0,0.1,'\0','\0','\0');
  }
  pCVar10 = (CTaskComplexWander *)(this->super_CTaskComplex).m_pSubTask;
  pCVar10->m_iMoveState = this->m_iMoveState;
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (this->m_bNewFleePoint == false) {
    if ((this->m_timer).m_bIsActive == '\0') {
LAB_00726688:
                    /* Begin: lexical_block_0_4
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      fVar11 = (pCVar1->m_translate).super_RwV3d.x;
      fVar12 = (pCVar1->m_translate).super_RwV3d.y;
      fVar15 = (pCVar1->m_translate).super_RwV3d.z;
      fVar16 = (this->m_vFleePos).super_RwV3d.y - fVar12;
      fVar13 = (this->m_vFleePos).super_RwV3d.x - fVar11;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar17 = (this->m_vFleePos).super_RwV3d.z - fVar15;
      fVar14 = this->m_fSafeDistance * this->m_fSafeDistance;
      if (fVar16 * fVar16 + fVar13 * fVar13 + fVar17 * fVar17 <= fVar14) goto LAB_00726750;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar12 = (this->m_vStartPos).super_RwV3d.y - fVar12;
      fVar11 = (this->m_vStartPos).super_RwV3d.x - fVar11;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar15 = (this->m_vStartPos).super_RwV3d.z - fVar15;
      if (fVar12 * fVar12 + fVar11 * fVar11 + fVar15 * fVar15 <= fVar14) goto LAB_00726754;
    }
    else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar2 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar4;
        uVar2 = uVar4;
      }
      if (uVar4 < (this->m_timer).m_iDuration + uVar2) goto LAB_00726688;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSmartFleePoint * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: inline void SetDefaultTaskWanderDir(CTaskComplexSmartFleePoint * this,
                       CPed * pPed)
                       Unresolved local var: CTask * pTaskDefault@[???] */
    pCVar10 = (CTaskComplexWander *)(pPed->m_pPedIntelligence->m_taskManager).m_tasks[4];
    if ((pCVar10 != (CTaskComplexWander *)0x0) &&
       (iVar7 = (*(pCVar10->super_CTaskComplex).super_CTask._vptr_CTask[5])(pCVar10), iVar7 == 0x390
       )) {
                    /* Begin: lexical_block_0_5_0_2
                       Unresolved local var: CTaskComplexWander * pTaskDefaultWander@[???]
                       Unresolved local var: CTaskComplexWander * pSubTaskWander@[???] */
      CTaskComplexWander::ContinueFrom
                (pCVar10,(CTaskComplexWander *)(this->super_CTaskComplex).m_pSubTask);
    }
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,false,false,8.0);
  }
  else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: UINT8 iNewFleeDir@[???] */
    uVar3 = (this->m_timer).m_bIsActive;
    this->m_bNewFleePoint = false;
    uVar4 = CTimer::m_snTimeInMilliseconds;
    if (uVar3 != '\0') {
                    /* Begin: inline void AddTime(CTaskTimer * this, int iExtraTime)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar7 = this->m_iFleeTime;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
      (this->m_timer).m_iStartTime = uVar4;
      (this->m_timer).m_iDuration = iVar7;
    }
                    /* Begin: inline UINT8 ComputeFleeDir(CTaskComplexSmartFleePoint * this, CPed *
                       pPed)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    uVar6 = CGeneral::GetNodeHeadingFromVector
                      ((pCVar1->m_translate).super_RwV3d.x - (this->m_vFleePos).super_RwV3d.x,
                       (pCVar1->m_translate).super_RwV3d.y - (this->m_vFleePos).super_RwV3d.y);
    if ((uint)this->m_iFleeDir != (uVar6 & 0xff)) {
      this->m_iFleeDir = (UINT8)uVar6;
      CTaskComplexWander::SetDir(pCVar10,uVar6 & 0xff);
    }
LAB_00726750:
    this_00 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
  }
LAB_00726754:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if (((this->m_iMoveState == 6) &&
      (bVar5 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar5 == '\0')) &&
     (uVar8 = rand(), (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 100.0) < 6)) {
    IKChainManager_c::LookAt
              (&g_ikChainMan,"TaskSmartFleePoint",pPed,(CEntity *)0x0,2000,-1,
               &(this->m_vFleePos).super_RwV3d,'\0',0.25,500,3,'\0');
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726538` | **LOAD** | `(unique, 0x100005f5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x726538` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x726538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x726538` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100005f5, 8)` | Type cast without changing bit representation |
| 4 | `0x726540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 5 | `0x726540` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x726540` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x726540` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x726548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x726548` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x72654c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x72654c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x726550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer inequality comparison (!=) |
| 13 | `0x726554` | **CBRANCH** | `` | `(ram, 0x726608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x726558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x726558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72655c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x72655c` | **CBRANCH** | `` | `(ram, 0x726584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x726580` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15b, 2), (const,...` | Direct function call |
| 19 | `0x726580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x726584` | **LOAD** | `(unique, 0x100005fd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x726584` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x726584` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x726584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x726584` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100005fd, 8)` | Type cast without changing bit representation |
| 25 | `0x726588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x726588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72658c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x72658c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x72658c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72658c` | **COPY** | `(unique, 0x100005c9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 31 | `0x726590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x726590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x726594` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x726594` | **CBRANCH** | `` | `(ram, 0x72663c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x726598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x726598` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x726598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72659c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x72659c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x72659c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72659c` | **COPY** | `(unique, 0x100005cd, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 42 | `0x7265a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x7265a0` | **CBRANCH** | `` | `(ram, 0x7265c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7265ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x7265ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7265b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x7265b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7265b8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7265b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7265bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x100005cd, 4)` | Store value to memory address |
| 51 | `0x7265bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x7265bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7265bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7265bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7265bc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7265bc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7265bc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7265c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x7265c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7265c0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7265c0` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7265c0` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7265c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7265c4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7265c4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7265c4` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7265c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7265c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 69 | `0x7265c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x7265c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7265c8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7265c8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7265c8` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7265c8` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7265c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7265cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7265d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x7265d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7265d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e1, 8), (unique, 0x100005e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7265d4` | **COPY** | `(unique, 0x100005e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x7265d4` | **COPY** | `(unique, 0x100005e9, 8)` | `(unique, 0x1000061d, 8)` | Direct copy/assignment of a value |
| 82 | `0x7265d4` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x7265d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 84 | `0x7265d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 85 | `0x7265d8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7265d8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7265d8` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7265d8` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7265d8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7265d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000400, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7265dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 92 | `0x7265e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 93 | `0x7265e4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 94 | `0x7265e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7265e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x7265e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7265ec` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 98 | `0x7265ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 99 | `0x7265ec` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 100 | `0x7265ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x7265f0` | **CBRANCH** | `` | `(ram, 0x726750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7265f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 103 | `0x7265f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 104 | `0x7265f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x7265f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7265f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x726600` | **CALL** | `` | `(ram, 0x32aea0, 8), (register, 0x40b0, 8), (unique, 0x24300, 4)` | Direct function call |
| 108 | `0x726600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x726604` | **BRANCH** | `` | `(ram, 0x726750, 1)` | Unconditional jump to target address |
| 110 | `0x726614` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100000e8, 8), (register, 0x4008, 8)` | Direct function call |
| 111 | `0x726614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x726614` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x72661c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x72661c` | **CBRANCH** | `` | `(ram, 0x726634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x726630` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x100000f0, 8), (register, 0x4008, 8), (...` | Direct function call |
| 116 | `0x726630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x726630` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x726634` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x726634` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x726634` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x726634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x72663c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x72663c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72663c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x726640` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 126 | `0x726640` | **CBRANCH** | `` | `(ram, 0x726688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x726644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x726644` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x726644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000230, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x726648` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x726648` | **CBRANCH** | `` | `(ram, 0x726668, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x726658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x726658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x726658` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x726658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000240, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x726660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x100005c9, 4)` | Store value to memory address |
| 137 | `0x726660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x726660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x726660` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x726664` | **BRANCH** | `` | `(ram, 0x726678, 1)` | Unconditional jump to target address |
| 141 | `0x726664` | **COPY** | `(unique, 0x100005f1, 4)` | `(unique, 0x100005c9, 4)` | Direct copy/assignment of a value |
| 142 | `0x72666c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 143 | `0x72666c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x72666c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x726678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x726678` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(unique, 0x100005f1, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x726678` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x726678` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x726678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x72667c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000a5, 4)` | Integer addition |
| 151 | `0x726684` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100005c9, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 152 | `0x726684` | **CBRANCH** | `` | `(ram, 0x7266fc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 153 | `0x726688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x726688` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x726688` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x726688` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x726688` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x726688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000538, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72668c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x72668c` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x72668c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x72668c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000548, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x726690` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 164 | `0x726690` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x726690` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x726690` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x726690` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x726690` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x726690` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x726690` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000460, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x726694` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x726694` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x726694` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x726694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000470, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x726698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x72669c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x7266a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7266a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005d1, 8), (unique, 0x100005d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7266a0` | **COPY** | `(unique, 0x100005d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x7266a0` | **COPY** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000605, 8)` | Direct copy/assignment of a value |
| 181 | `0x7266a0` | **CAST** | `(unique, 0x10000605, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x7266a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000568, 8)` | Load value from memory address |
| 183 | `0x7266a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 184 | `0x7266a4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7266a4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7266a4` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7266a4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7266a4` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7266a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000488, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7266a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x7266a8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7266a8` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7266a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000498, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7266ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x7266ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7266b0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 197 | `0x7266b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 198 | `0x7266b8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 199 | `0x7266bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 200 | `0x7266bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x7266c0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 202 | `0x7266c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 203 | `0x7266c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x7266c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 205 | `0x7266d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 206 | `0x7266d0` | **CBRANCH** | `` | `(ram, 0x726750, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7266d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8)` | Load value from memory address |
| 208 | `0x7266d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 209 | `0x7266d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7266d4` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7266d4` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7266d4` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7266d4` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7266d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7266d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x7266d8` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7266d8` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7266d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7266dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 220 | `0x7266e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 221 | `0x7266e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 222 | `0x7266e8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 223 | `0x7266ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 224 | `0x7266ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x7266f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 226 | `0x7266f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x7266f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 228 | `0x7266f8` | **CBRANCH** | `` | `(ram, 0x726754, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7266fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x7266fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7266fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x726700` | **LOAD** | `(unique, 0x1000060d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x726700` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x726700` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x726700` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004d0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x726700` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000060d, 8)` | Type cast without changing bit representation |
| 237 | `0x726704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x726704` | **CBRANCH** | `` | `(ram, 0x72672c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x726708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 240 | `0x726708` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x726708` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x726708` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x726710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x726710` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x726714` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 246 | `0x726714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x726718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 248 | `0x72671c` | **CBRANCH** | `` | `(ram, 0x72672c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x726720` | **LOAD** | `(unique, 0x10000615, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x726720` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x726720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x726720` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000615, 8)` | Type cast without changing bit representation |
| 253 | `0x726728` | **CALL** | `` | `(ram, 0x324cf0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 254 | `0x726728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x72672c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x726730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 257 | `0x726730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x726748` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 259 | `0x726748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x72674c` | **BRANCH** | `` | `(ram, 0x726754, 1)` | Unconditional jump to target address |
| 261 | `0x726750` | **LOAD** | `(unique, 0x10000625, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x726750` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x726750` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x726750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x726750` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000625, 8)` | Type cast without changing bit representation |
| 266 | `0x726754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x726754` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x726754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x726754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x726758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 271 | `0x72675c` | **CBRANCH** | `` | `(ram, 0x7267ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x72676c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100000f8, 8), (register, 0x4008, 8)` | Direct function call |
| 273 | `0x72676c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x72676c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x726774` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 276 | `0x726774` | **CBRANCH** | `` | `(ram, 0x7267ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 277 | `0x726778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 278 | `0x726778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x72678c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 280 | `0x726790` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 281 | `0x726794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 282 | `0x726798` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 283 | `0x72679c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 284 | `0x7267a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 285 | `0x7267a4` | **CBRANCH** | `` | `(ram, 0x7267ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7267b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7267e8` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000100, 8), (unique, 0x100000e0, 8),...` | Direct function call |
| 288 | `0x7267e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7267e8` | **COPY** | `(unique, 0x100000e0, 8)` | `(const, 0x860729, 8)` | Direct copy/assignment of a value |
| 290 | `0x7267e8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7267e8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x7267ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 293 | `0x7267ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7267ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 295 | `0x726800` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000635, 8)` | Return from current function |
| 296 | `0x726800` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 297 | `0x726800` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 298 | `0x726800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 299 | `0x726800` | **CAST** | `(unique, 0x10000635, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5040, 4) | ? | — | 476 | 486 | 10 |
| fVar14 | (register, 0x5040, 4) | ? | — | 495 | 570 | 75 |
| fVar11 | (register, 0x5000, 4) | ? | — | 538 | 553 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 448 | 538 | 90 |
| fVar12 | (register, 0x5020, 4) | ? | — | 533 | 543 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 454 | 533 | 79 |
| fVar17 | (register, 0x5080, 4) | ? | — | 488 | 493 | 5 |
| fVar15 | (register, 0x5060, 4) | ? | — | 548 | 555 | 7 |
| fVar15 | (register, 0x5060, 4) | ? | — | 460 | 548 | 88 |
| fVar16 | (register, 0x5080, 4) | ? | — | 471 | 481 | 10 |
| this | (register, 0x4000, 8) | ? | — | 2382 | 2461 | 79 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 623 | 2119 | 1496 |
| uVar2 | (unique, 0x100000a5, 4) | ? | — | 383 | 2119 | 1736 |
| uVar2 | (unique, 0x100005f1, 4) | ? | — | 2119 | 2546 | 427 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 87 | 93 | 6 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 837 | 2443 | 1606 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 841 | 2411 | 1570 |
| pCVar1 | (unique, 0x100005d1, 8) | ? | — | 837 | 2542 | 1705 |
| pCVar1 | (unique, 0x100005d9, 8) | ? | — | 837 | 2543 | 1706 |
| pCVar1 | (unique, 0x100005e1, 8) | ? | — | 841 | 2544 | 1703 |
| pCVar1 | (unique, 0x100005e9, 8) | ? | — | 841 | 2545 | 1704 |
| uVar6 | (register, 0x4000, 2) | ? | — | 179 | 1090 | 911 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 99 | 113 | 14 |
| iVar7 | (register, 0x4000, 4) | ? | — | 37 | 43 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 585 | 591 | 6 |
| uVar4 | (unique, 0x100005c9, 4) | ? | — | 375 | 2546 | 2171 |
| uVar4 | (unique, 0x100005cd, 4) | ? | — | 111 | 2541 | 2430 |
| bVar5 | (register, 0x4000, 1) | ? | — | 635 | 638 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 228 | 231 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 605 | 1387 | 782 |
| this_00 | (register, 0x40a8, 8) | ? | — | 325 | 1387 | 1062 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1387 | 2553 | 1166 |
| this_00 | (register, 0x40a8, 8) | ? | — | 37 | 2547 | 2510 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 576 | 2550 | 1974 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 204 | 2548 | 2344 |
| uVar8 | (register, 0x4000, 4) | ? | — | 234 | 249 | 15 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 400 | 2439 | 2039 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 115 | 2409 | 2294 |
| pPed | (register, 0x4008, 8) | ? | — | 73 | 2452 | 2379 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSmartFleePoint * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSmartFleePoint * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100000a5, 4) | 0x726678 | INT_ADD@0x72667c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7266a0 | PTRSUB@0x7266a4, PTRSUB@0x7266a4, PTRSUB@0x7266a8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7265d4 | PTRSUB@0x7265d8, PTRSUB@0x7265d8 |
| this_00 | (register, 0x40a8, 8) | 0x726754 | COPY@0x7267ec |

### SSA Def-Use Graph

Nodes: 39 | Edges: 142

## Decompiler AST

Nodes: 633 | Edges: 632

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726520 | — |
| block_1 | BlockNode | B1 | 0x726608 | — |
| block_2 | BlockNode | B2 | 0x726620 | — |
| block_3 | BlockNode | B3 | 0x726634 | — |
| block_4 | BlockNode | B4 | 0x726558 | — |
| block_5 | BlockNode | B5 | 0x726560 | — |
| block_6 | BlockNode | B6 | 0x726584 | — |
| block_7 | BlockNode | B7 | 0x72663c | — |
| block_8 | BlockNode | B8 | 0x726644 | — |
| block_9 | BlockNode | B9 | 0x726668 | — |
| block_10 | BlockNode | B10 | 0x72664c | — |
| block_11 | BlockNode | B11 | 0x726678 | — |
| block_12 | BlockNode | B12 | 0x726688 | — |
| block_13 | BlockNode | B13 | 0x7266a0 | — |
| block_14 | BlockNode | B14 | 0x7266a0 | — |
| block_15 | BlockNode | B15 | 0x7266d4 | — |
| block_16 | BlockNode | B16 | 0x7266fc | — |
| block_17 | BlockNode | B17 | 0x726708 | — |
| block_18 | BlockNode | B18 | 0x726720 | — |
| block_19 | BlockNode | B19 | 0x72672c | — |
| block_20 | BlockNode | B20 | 0x726598 | — |
| block_21 | BlockNode | B21 | 0x7265a4 | — |
| block_22 | BlockNode | B22 | 0x7265c0 | — |
| block_23 | BlockNode | B23 | 0x7265d4 | — |
| block_24 | BlockNode | B24 | 0x7265d4 | — |
| block_25 | BlockNode | B25 | 0x7265f4 | — |
| block_26 | BlockNode | B26 | 0x726750 | — |
| block_27 | BlockNode | B27 | 0x726754 | — |
| block_28 | BlockNode | B28 | 0x726760 | — |
| block_29 | BlockNode | B29 | 0x726778 | — |
| block_30 | BlockNode | B30 | 0x7267a8 | — |
| block_31 | BlockNode | B31 | 0x7267ec | — |
| stmt_0 | StmtNode | load | 0x726538 | 0 |
| expr_1 | ExprNode | (unique, 0x100005f5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x726538 | 1 |
| expr_3 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x726538 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x726538 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x100005f5, 8) | — | — |
| stmt_8 | StmtNode | load | 0x726540 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004f8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x726540 | 5 |
| expr_11 | ExprNode | (unique, 0x10000118, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x726540 | 6 |
| expr_13 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x726540 | 7 |
| expr_15 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x726548 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x726548 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x72654c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72654c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x726550 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x726554 | 13 |
| expr_27 | ExprNode | None (ram, 0x726608, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x726558 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x726558 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72655c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x72655c | 17 |
| expr_35 | ExprNode | None (ram, 0x726584, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x726580 | 18 |
| expr_37 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15b, 2), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x726580 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | load | 0x726584 | 20 |
| expr_41 | ExprNode | (unique, 0x100005fd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x726584 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x726584 | 22 |
| expr_45 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x726584 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x726584 | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (unique, 0x100005fd, 8) | — | — |
| stmt_50 | StmtNode | load | 0x726588 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x726588 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x72658c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x72658c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x72658c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72658c | 30 |
| expr_61 | ExprNode | (unique, 0x100005c9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | load | 0x726590 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x726590 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x726594 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x726594 | 34 |
| expr_69 | ExprNode | None (ram, 0x72663c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x726598 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x726598 | 36 |
| expr_73 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x726598 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x72659c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x72659c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72659c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72659c | 41 |
| expr_83 | ExprNode | (unique, 0x100005cd, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7265a0 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7265a0 | 43 |
| expr_87 | ExprNode | None (ram, 0x7265c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7265ac | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7265ac | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7265b8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7265b8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7265b8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7265b8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7265bc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x100005cd, 4) | — | — |
| stmt_102 | StmtNode | store | 0x7265bc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7265bc | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7265bc | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7265bc | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7265bc | 55 |
| expr_111 | ExprNode | (unique, 0x10000188, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7265bc | 56 |
| expr_113 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7265bc | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7265c0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7265c0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7265c0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7265c0 | 61 |
| expr_123 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7265c0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7265c0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000500, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7265c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7265c4 | 65 |
| expr_131 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7265c4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000510, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7265c4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000510, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7265c8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003e0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7265c8 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7265c8 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7265c8 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7265c8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7265c8 | 73 |
| expr_147 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7265c8 | 74 |
| expr_149 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7265c8 | 75 |
| expr_151 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003e8, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7265cc | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7265d0 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x7265d4 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7265d4 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005e1, 8), (unique, 0x100005e9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7265d4 | 80 |
| expr_161 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7265d4 | 81 |
| expr_163 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x1000061d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7265d4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7265d8 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000528, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7265d8 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7265d8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7265d8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7265d8 | 87 |
| expr_175 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7265d8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7265d8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000528, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7265d8 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000400, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7265dc | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7265e0 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | call | 0x7265e4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 2) (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x7265e4 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_190 | StmtNode | load | 0x7265e8 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7265e8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7265ec | 97 |
| expr_195 | ExprNode | (unique, 0x9400, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7265ec | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7265ec | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7265ec | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x7265f0 | 101 |
| expr_203 | ExprNode | None (ram, 0x726750, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7265f4 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_206 | StmtNode | store | 0x7265f8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7265f8 | 104 |
| expr_209 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7265f8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7265f8 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_214 | StmtNode | call | 0x726600 | 107 |
| expr_215 | ExprNode | None (ram, 0x32aea0, 8), (register, 0x40b0, 8), (unique, 0x24300, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x726600 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x726604 | 109 |
| expr_219 | ExprNode | None (ram, 0x726750, 1) | — | — |
| stmt_220 | StmtNode | call | 0x726614 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x100000e8, 8), (register,... | — | — |
| stmt_222 | StmtNode | assignment | 0x726614 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x726614 | 112 |
| expr_225 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72661c | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x72661c | 114 |
| expr_229 | ExprNode | None (ram, 0x726634, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x726630 | 115 |
| expr_231 | ExprNode | None (ram, 0x331160, 8), (unique, 0x100000f0, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_232 | StmtNode | assignment | 0x726630 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x286, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x726630 | 117 |
| expr_235 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_236 | StmtNode | load | 0x726634 | 118 |
| expr_237 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x726634 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x726634 | 120 |
| expr_241 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x726634 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | load | 0x72663c | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72663c | 123 |
| expr_247 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72663c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x726640 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x726640 | 126 |
| expr_253 | ExprNode | None (ram, 0x726688, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | load | 0x726644 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x726644 | 128 |
| expr_257 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x726644 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000230, 8), (const, 0x9, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x726648 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x726648 | 131 |
| expr_263 | ExprNode | None (ram, 0x726668, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | store | 0x726658 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x726658 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x174, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x726658 | 134 |
| expr_269 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x726658 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000240, 8), (const, 0x9, 8) | — | — |
| stmt_272 | StmtNode | store | 0x726660 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x100005c9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x726660 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x177, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x726660 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x726660 | 139 |
| expr_279 | ExprNode | (unique, 0x10000258, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x726664 | 140 |
| expr_281 | ExprNode | None (ram, 0x726678, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x726664 | 141 |
| expr_283 | ExprNode | (unique, 0x100005f1, 4) (unique, 0x100005c9, 4) | — | — |
| stmt_284 | StmtNode | load | 0x72666c | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x72666c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72666c | 144 |
| expr_289 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x726678 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x726678 | 146 |
| expr_293 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x100005f1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x726678 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x726678 | 148 |
| expr_297 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x726678 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000270, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72667c | 150 |
| expr_301 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100000a5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x726684 | 151 |
| expr_303 | ExprNode | (unique, 0x2000, 1) (unique, 0x100005c9, 4), (unique, 0x23d00, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x726684 | 152 |
| expr_305 | ExprNode | None (ram, 0x7266fc, 1), (unique, 0x2000, 1) | — | — |
| stmt_306 | StmtNode | load | 0x726688 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x726688 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x726688 | 155 |
| expr_311 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x726688 | 156 |
| expr_313 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x726688 | 157 |
| expr_315 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x726688 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000538, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72668c | 159 |
| expr_319 | ExprNode | (unique, 0x10000290, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x72668c | 160 |
| expr_321 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x72668c | 161 |
| expr_323 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000448, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72668c | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000548, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x726690 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_328 | StmtNode | load | 0x726690 | 164 |
| expr_329 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x726690 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x726690 | 166 |
| expr_333 | ExprNode | (unique, 0x100002a8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x726690 | 167 |
| expr_335 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x726690 | 168 |
| expr_337 | ExprNode | (unique, 0x10000458, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x726690 | 169 |
| expr_339 | ExprNode | (unique, 0x10000460, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x726690 | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000460, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x726694 | 171 |
| expr_343 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x726694 | 172 |
| expr_345 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x726694 | 173 |
| expr_347 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x726694 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000470, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x726698 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x72669c | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x7266a0 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7266a0 | 178 |
| expr_357 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005d1, 8), (unique, 0x100005d9, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7266a0 | 179 |
| expr_359 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7266a0 | 180 |
| expr_361 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x10000605, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7266a0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000605, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7266a4 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000568, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7266a4 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7266a4 | 184 |
| expr_369 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7266a4 | 185 |
| expr_371 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7266a4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7266a4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000488, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7266a4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000480, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7266a4 | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000488, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x7266a8 | 190 |
| expr_381 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7266a8 | 191 |
| expr_383 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7266a8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000498, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7266a8 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000498, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7266ac | 194 |
| expr_389 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7266ac | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7266b0 | 196 |
| expr_393 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7266b4 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7266b8 | 198 |
| expr_397 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7266bc | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7266bc | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7266c0 | 201 |
| expr_403 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7266c4 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7266c4 | 203 |
| expr_407 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7266c8 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7266d0 | 205 |
| expr_411 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x7266d0 | 206 |
| expr_413 | ExprNode | None (ram, 0x726750, 1), (unique, 0x2b00, 1) | — | — |
| stmt_414 | StmtNode | load | 0x7266d4 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004a8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x7266d4 | 208 |
| expr_417 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7266d4 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7266d4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000310, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7266d4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7266d4 | 212 |
| expr_425 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7266d4 | 213 |
| expr_427 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7266d4 | 214 |
| expr_429 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004b0, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7266d8 | 215 |
| expr_431 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7266d8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7266d8 | 217 |
| expr_435 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7266d8 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c0, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7266dc | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7266e0 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7266e4 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7266e8 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7266ec | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7266ec | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7266f0 | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7266f0 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7266f8 | 227 |
| expr_455 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x7266f8 | 228 |
| expr_457 | ExprNode | None (ram, 0x726754, 1), (unique, 0x2b00, 1) | — | — |
| stmt_458 | StmtNode | load | 0x7266fc | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7266fc | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7266fc | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_464 | StmtNode | load | 0x726700 | 232 |
| expr_465 | ExprNode | (unique, 0x1000060d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x726700 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726538 | (unique, 0x100005f5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005f5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x726538 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x726538 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x10, 8) | inferred |
| 3 | 0x726538 | (register, 0x40a8, 8) = cast((unique, 0x100005f5, 8)) | (register, 0x40a8, 8) | (unique, 0x100005f5, 8) | inferred |
| 4 | 0x726540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 5 | 0x726540 | (unique, 0x10000118, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x726540 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 7 | 0x726540 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 8 | 0x726548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x726548 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x72654c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 11 | 0x72654c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 12 | 0x726550 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 13 | 0x726554 | if ((register, 0x108, 1)) goto (ram, 0x726608, 1) |  | (ram, 0x726608, 1), (register, 0x108, 1) | inferred |
| 14 | 0x726558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x726558 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x72655c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x72655c | if ((unique, 0x31500, 1)) goto (ram, 0x726584, 1) |  | (ram, 0x726584, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x726580 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x15b, 2), (const, 0x0, 4), (const, 0x3dcccccd, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15b, 2), (cons... | inferred |
| 19 | 0x726580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 20 | 0x726584 | (unique, 0x100005fd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005fd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x726584 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 22 | 0x726584 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x726584 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x10, 8) | inferred |
| 24 | 0x726584 | (register, 0x40b0, 8) = cast((unique, 0x100005fd, 8)) | (register, 0x40b0, 8) | (unique, 0x100005fd, 8) | inferred |
| 25 | 0x726588 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x726588 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 27 | 0x72658c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x72658c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 29 | 0x72658c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 30 | 0x72658c | (unique, 0x100005c9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005c9, 4) | (ram, 0xcdc558, 4) | inferred |
| 31 | 0x726590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x726590 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 33 | 0x726594 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x726594 | if ((unique, 0x31500, 1)) goto (ram, 0x72663c, 1) |  | (ram, 0x72663c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x726598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x726598 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 37 | 0x726598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 38 | 0x72659c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x72659c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 40 | 0x72659c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 41 | 0x72659c | (unique, 0x100005cd, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005cd, 4) | (ram, 0xcdc558, 4) | inferred |
| 42 | 0x7265a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x7265a0 | if ((unique, 0x31500, 1)) goto (ram, 0x7265c0, 1) |  | (ram, 0x7265c0, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x7265ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x7265ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 46 | 0x7265b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 47 | 0x7265b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 48 | 0x7265b8 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 49 | 0x7265b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7265bc | *((unique, 0x10000188, 8)) = (unique, 0x100005cd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x100005cd, 4) | exact |
| 51 | 0x7265bc | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x7265bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 53 | 0x7265bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 54 | 0x7265bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 55 | 0x7265bc | (unique, 0x10000188, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7265bc | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 57 | 0x7265bc | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 58 | 0x7265c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x7265c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x7265c0 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7265c0 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7265c0 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7265c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000500, 8), (const, 0x18, 8) | inferred |
| 64 | 0x7265c4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7265c4 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7265c4 | (unique, 0x10000510, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7265c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 68 | 0x7265c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 69 | 0x7265c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x7265c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 71 | 0x7265c8 | (unique, 0x100001c8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7265c8 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 73 | 0x7265c8 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7265c8 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7265c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003e8, 8), (const, 0x4, 8) | inferred |
| 76 | 0x7265cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 77 | 0x7265d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7265d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x7265d4 | (unique, 0x3b500, 8) = phi((unique, 0x100005e1, 8), (unique, 0x100005e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005e1, 8), (unique, 0x100005e9, 8) | inferred |
| 80 | 0x7265d4 | (unique, 0x100005e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005e1, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x7265d4 | (unique, 0x100005e9, 8) = copy((unique, 0x1000061d, 8)) | (unique, 0x100005e9, 8) | (unique, 0x1000061d, 8) | inferred |
| 82 | 0x7265d4 | (unique, 0x1000061d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061d, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x7265d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 84 | 0x7265d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 85 | 0x7265d8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7265d8 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7265d8 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7265d8 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7265d8 | (unique, 0x10000528, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7265d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000400, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7265dc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x7265e0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x7265e4 | (register, 0x4000, 2) = (ram, 0x32d240, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 2) | (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x7265e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 95 | 0x7265e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x7265e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 97 | 0x7265ec | (unique, 0x9400, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 98 | 0x7265ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9400, 4) | inferred |
| 99 | 0x7265ec | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 100 | 0x7265ec | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x7265f0 | if ((register, 0x108, 1)) goto (ram, 0x726750, 1) |  | (ram, 0x726750, 1), (register, 0x108, 1) | inferred |
| 102 | 0x7265f4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 103 | 0x7265f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 104 | 0x7265f8 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 105 | 0x7265f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 106 | 0x7265f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 107 | 0x726600 | (ram, 0x32aea0, 8)((register, 0x40b0, 8), (unique, 0x24300, 4)) |  | (ram, 0x32aea0, 8), (register, 0x40b0, 8), (unique, 0x24300, 4) | inferred |
| 108 | 0x726600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 109 | 0x726604 | branch((ram, 0x726750, 1)) |  | (ram, 0x726750, 1) | inferred |
| 110 | 0x726614 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100000e8, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100000e8, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x726614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27b, 4) | inferred |
| 112 | 0x726614 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 113 | 0x72661c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 114 | 0x72661c | if ((unique, 0x31500, 1)) goto (ram, 0x726634, 1) |  | (ram, 0x726634, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x726630 | (ram, 0x331160, 8)((unique, 0x100000f0, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x100000f0, 8), (register, 0x4008, 8),... | inferred |
| 116 | 0x726630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x286, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x286, 4) | inferred |
| 117 | 0x726630 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 118 | 0x726634 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x726634 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 120 | 0x726634 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x726634 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x10, 8) | inferred |
| 122 | 0x72663c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x72663c | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 124 | 0x72663c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 125 | 0x726640 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 126 | 0x726640 | if ((unique, 0x31500, 1)) goto (ram, 0x726688, 1) |  | (ram, 0x726688, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x726644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x726644 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 129 | 0x726644 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000230, 8), (const, 0x9, 8) | inferred |
| 130 | 0x726648 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 131 | 0x726648 | if ((unique, 0x31500, 1)) goto (ram, 0x726668, 1) |  | (ram, 0x726668, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x726658 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 133 | 0x726658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 134 | 0x726658 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 135 | 0x726658 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000240, 8), (const, 0x9, 8) | inferred |
| 136 | 0x726660 | *((unique, 0x10000258, 8)) = (unique, 0x100005c9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x100005c9, 4) | exact |
| 137 | 0x726660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 138 | 0x726660 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 139 | 0x726660 | (unique, 0x10000258, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x726664 | branch((ram, 0x726678, 1)) |  | (ram, 0x726678, 1) | inferred |
| 141 | 0x726664 | (unique, 0x100005f1, 4) = copy((unique, 0x100005c9, 4)) | (unique, 0x100005f1, 4) | (unique, 0x100005c9, 4) | inferred |
| 142 | 0x72666c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 143 | 0x72666c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 144 | 0x72666c | (unique, 0x10000268, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x726678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x726678 | (unique, 0x100000a5, 4) = phi((unique, 0x100005f1, 4), (unique, 0x48f00, 4)) | (unique, 0x100000a5, 4) | (unique, 0x100005f1, 4), (unique, 0x48f00, 4) | inferred |
| 147 | 0x726678 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 148 | 0x726678 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 149 | 0x726678 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0x4, 8) | inferred |
| 150 | 0x72667c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000a5, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000a5, 4) | exact |
| 151 | 0x726684 | (unique, 0x2000, 1) = int_less((unique, 0x100005c9, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x100005c9, 4), (unique, 0x23d00, 4) | inferred |
| 152 | 0x726684 | if ((unique, 0x2000, 1)) goto (ram, 0x7266fc, 1) |  | (ram, 0x7266fc, 1), (unique, 0x2000, 1) | inferred |
| 153 | 0x726688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x726688 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 155 | 0x726688 | (unique, 0x10000280, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x726688 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 157 | 0x726688 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 158 | 0x726688 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000538, 8), (const, 0x18, 8) | inferred |
| 159 | 0x72668c | (unique, 0x10000290, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x72668c | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 161 | 0x72668c | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 162 | 0x72668c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000548, 8), (const, 0x8, 8) | inferred |
| 163 | 0x726690 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 164 | 0x726690 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x726690 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 166 | 0x726690 | (unique, 0x100002a8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x726690 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 168 | 0x726690 | (unique, 0x10000458, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 169 | 0x726690 | (unique, 0x10000460, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x726690 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000460, 8), (const, 0x4, 8) | inferred |
| 171 | 0x726694 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x726694 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 173 | 0x726694 | (unique, 0x10000470, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 174 | 0x726694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000470, 8), (const, 0x8, 8) | inferred |
| 175 | 0x726698 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 176 | 0x72669c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7266a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x7266a0 | (unique, 0x3b500, 8) = phi((unique, 0x100005d1, 8), (unique, 0x100005d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005d1, 8), (unique, 0x100005d9, 8) | inferred |
| 179 | 0x7266a0 | (unique, 0x100005d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005d1, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x7266a0 | (unique, 0x100005d9, 8) = copy((unique, 0x10000605, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000605, 8) | inferred |
| 181 | 0x7266a0 | (unique, 0x10000605, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000605, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x7266a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000568, 8) | exact |
| 183 | 0x7266a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 184 | 0x7266a4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7266a4 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7266a4 | (unique, 0x10000480, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7266a4 | (unique, 0x10000488, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7266a4 | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7266a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000488, 8), (const, 0x4, 8) | inferred |
| 190 | 0x7266a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x7266a8 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7266a8 | (unique, 0x10000498, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7266a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000498, 8), (const, 0x8, 8) | inferred |
| 194 | 0x7266ac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x7266ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 196 | 0x7266b0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x7266b4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x7266b8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 199 | 0x7266bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x7266bc | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x7266c0 | (register, 0x5080, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 202 | 0x7266c4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 203 | 0x7266c4 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x7266c8 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 205 | 0x7266d0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x7266d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x726750, 1) |  | (ram, 0x726750, 1), (unique, 0x2b00, 1) | inferred |
| 207 | 0x7266d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004a8, 8) | exact |
| 208 | 0x7266d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 209 | 0x7266d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 210 | 0x7266d4 | (unique, 0x10000310, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7266d4 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 212 | 0x7266d4 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7266d4 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7266d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b0, 8), (const, 0x4, 8) | inferred |
| 215 | 0x7266d8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x7266d8 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 217 | 0x7266d8 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7266d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c0, 8), (const, 0x8, 8) | inferred |
| 219 | 0x7266dc | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x7266e0 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x7266e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x7266e8 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 223 | 0x7266ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x7266ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x7266f0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 226 | 0x7266f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x7266f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 228 | 0x7266f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x726754, 1) |  | (ram, 0x726754, 1), (unique, 0x2b00, 1) | inferred |
| 229 | 0x7266fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x7266fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 231 | 0x7266fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 232 | 0x726700 | (unique, 0x1000060d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000060d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x726700 | (unique, 0x10000340, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000340, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 234 | 0x726700 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 235 | 0x726700 | (unique, 0xc200, 8) = ptradd((unique, 0x100004d0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 236 | 0x726700 | (register, 0x40a8, 8) = cast((unique, 0x1000060d, 8)) | (register, 0x40a8, 8) | (unique, 0x1000060d, 8) | inferred |
| 237 | 0x726704 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 238 | 0x726704 | if ((unique, 0x31600, 1)) goto (ram, 0x72672c, 1) |  | (ram, 0x72672c, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x726708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000598, 8) | exact |
| 240 | 0x726708 | (unique, 0x10000350, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 241 | 0x726708 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 242 | 0x726708 | (unique, 0x10000598, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 243 | 0x726710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x726710 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 245 | 0x726714 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 246 | 0x726714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x249, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x249, 4) | inferred |
| 247 | 0x726718 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 248 | 0x72671c | if ((register, 0x108, 1)) goto (ram, 0x72672c, 1) |  | (ram, 0x72672c, 1), (register, 0x108, 1) | inferred |
| 249 | 0x726720 | (unique, 0x10000615, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000615, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x726720 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x726720 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8), (const, 0x10, 8) | inferred |
| 252 | 0x726720 | (register, 0x4008, 8) = cast((unique, 0x10000615, 8)) | (register, 0x4008, 8) | (unique, 0x10000615, 8) | inferred |
| 253 | 0x726728 | (ram, 0x324cf0, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) |  | (ram, 0x324cf0, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 254 | 0x726728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25a, 4) | inferred |
| 255 | 0x72672c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 256 | 0x726730 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 257 | 0x726730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25d, 4) | inferred |
| 258 | 0x726748 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 259 | 0x726748 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26b, 4) | inferred |
| 260 | 0x72674c | branch((ram, 0x726754, 1)) |  | (ram, 0x726754, 1) | inferred |
| 261 | 0x726750 | (unique, 0x10000625, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000625, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x726750 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 263 | 0x726750 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x726750 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x10, 8) | inferred |
| 265 | 0x726750 | (register, 0x40a8, 8) = cast((unique, 0x10000625, 8)) | (register, 0x40a8, 8) | (unique, 0x10000625, 8) | inferred |
| 266 | 0x726754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x726754 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x726754 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 269 | 0x726754 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 270 | 0x726758 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 271 | 0x72675c | if ((register, 0x108, 1)) goto (ram, 0x7267ec, 1) |  | (ram, 0x7267ec, 1), (register, 0x108, 1) | inferred |
| 272 | 0x72676c | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100000f8, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100000f8, 8), (register, 0x4008, 8) | inferred |
| 273 | 0x72676c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 274 | 0x72676c | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 275 | 0x726774 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 276 | 0x726774 | if ((unique, 0x31300, 1)) goto (ram, 0x7267ec, 1) |  | (ram, 0x7267ec, 1), (unique, 0x31300, 1) | inferred |
| 277 | 0x726778 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 278 | 0x726778 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 279 | 0x72678c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 280 | 0x726790 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 281 | 0x726794 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 282 | 0x726798 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 283 | 0x72679c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 284 | 0x7267a4 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 285 | 0x7267a4 | if ((unique, 0x2800, 1)) goto (ram, 0x7267ec, 1) |  | (ram, 0x7267ec, 1), (unique, 0x2800, 1) | inferred |
| 286 | 0x7267b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 287 | 0x7267e8 | (ram, 0x31ff90, 8)((unique, 0x10000100, 8), (unique, 0x100000e0, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x7d0, 4), (const, 0xffffffff, 4), (unique, 0x1000062d, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000100, 8), (unique, 0x100000e0, 8... | inferred |
| 288 | 0x7267e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 289 | 0x7267e8 | (unique, 0x100000e0, 8) = copy((const, 0x860729, 8)) | (unique, 0x100000e0, 8) | (const, 0x860729, 8) | inferred |
| 290 | 0x7267e8 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 291 | 0x7267e8 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000062d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 292 | 0x7267ec | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 293 | 0x7267ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 294 | 0x7267ec | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 295 | 0x726800 | return (unique, 0x10000635, 8) |  | (const, 0x0, 8), (unique, 0x10000635, 8) | inferred |
| 296 | 0x726800 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 297 | 0x726800 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 298 | 0x726800 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x726800 | (unique, 0x10000635, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000635, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x726520\n0x726554"]
    BB1["Block 1\n0x726608\n0x72661c"]
    BB2["Block 2\n0x726620\n0x726630"]
    BB3["Block 3\n0x726634\n0x726800"]
    BB4["Block 4\n0x726558\n0x72655c"]
    BB5["Block 5\n0x726560\n0x726580"]
    BB6["Block 6\n0x726584\n0x726594"]
    BB7["Block 7\n0x72663c\n0x726640"]
    BB8["Block 8\n0x726644\n0x726648"]
    BB9["Block 9\n0x726668\n0x726674"]
    BB10["Block 10\n0x72664c\n0x726664"]
    BB11["Block 11\n0x726678\n0x726684"]
    BB12["Block 12\n0x726688\n0x7266a0"]
    BB13["Block 13\n0x7266a0\n0x7266a0"]
    BB14["Block 14\n0x7266a0\n0x7266d0"]
    BB15["Block 15\n0x7266d4\n0x7266f8"]
    BB16["Block 16\n0x7266fc\n0x726704"]
    BB17["Block 17\n0x726708\n0x72671c"]
    BB18["Block 18\n0x726720\n0x726728"]
    BB19["Block 19\n0x72672c\n0x72674c"]
    BB20["Block 20\n0x726598\n0x7265a0"]
    BB21["Block 21\n0x7265a4\n0x7265bc"]
    BB22["Block 22\n0x7265c0\n0x7265d4"]
    BB23["Block 23\n0x7265d4\n0x7265d4"]
    BB24["Block 24\n0x7265d4\n0x7265f0"]
    BB25["Block 25\n0x7265f4\n0x726604"]
    BB26["Block 26\n0x726750\n0x726750"]
    BB27["Block 27\n0x726754\n0x72675c"]
    BB28["Block 28\n0x726760\n0x726774"]
    BB29["Block 29\n0x726778\n0x7267a4"]
    BB30["Block 30\n0x7267a8\n0x7267e8"]
    BB31["Block 31\n0x7267ec\n0x726800"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB26
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB27
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726520 | 0x726554 | 0 | 2 |
| 1 | 0x726608 | 0x72661c | 1 | 2 |
| 2 | 0x726620 | 0x726630 | 1 | 1 |
| 3 | 0x726634 | 0x726800 | 2 | 0 |
| 4 | 0x726558 | 0x72655c | 1 | 2 |
| 5 | 0x726560 | 0x726580 | 1 | 1 |
| 6 | 0x726584 | 0x726594 | 2 | 2 |
| 7 | 0x72663c | 0x726640 | 1 | 2 |
| 8 | 0x726644 | 0x726648 | 1 | 2 |
| 9 | 0x726668 | 0x726674 | 1 | 1 |
| 10 | 0x72664c | 0x726664 | 1 | 1 |
| 11 | 0x726678 | 0x726684 | 2 | 2 |
| 12 | 0x726688 | 0x7266a0 | 2 | 2 |
| 13 | 0x7266a0 | 0x7266a0 | 1 | 1 |
| 14 | 0x7266a0 | 0x7266d0 | 2 | 2 |
| 15 | 0x7266d4 | 0x7266f8 | 1 | 2 |
| 16 | 0x7266fc | 0x726704 | 2 | 2 |
| 17 | 0x726708 | 0x72671c | 1 | 2 |
| 18 | 0x726720 | 0x726728 | 1 | 1 |
| 19 | 0x72672c | 0x72674c | 3 | 1 |
| 20 | 0x726598 | 0x7265a0 | 1 | 2 |
| 21 | 0x7265a4 | 0x7265bc | 1 | 1 |
| 22 | 0x7265c0 | 0x7265d4 | 2 | 2 |
| 23 | 0x7265d4 | 0x7265d4 | 1 | 1 |
| 24 | 0x7265d4 | 0x7265f0 | 2 | 2 |
| 25 | 0x7265f4 | 0x726604 | 1 | 1 |
| 26 | 0x726750 | 0x726750 | 3 | 1 |
| 27 | 0x726754 | 0x72675c | 3 | 2 |
| 28 | 0x726760 | 0x726774 | 1 | 2 |
| 29 | 0x726778 | 0x7267a4 | 1 | 2 |
| 30 | 0x7267a8 | 0x7267e8 | 1 | 1 |
| 31 | 0x7267ec | 0x726800 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x726520\n0x726557"]
    BB1["Block 1\n0x726558\n0x72655f"]
    BB2["Block 2\n0x726560\n0x726583"]
    BB3["Block 3\n0x726584\n0x726597"]
    BB4["Block 4\n0x726598\n0x7265a3"]
    BB5["Block 5\n0x7265a4\n0x7265bf"]
    BB6["Block 6\n0x7265c0\n0x7265f3"]
    BB7["Block 7\n0x7265f4\n0x726607"]
    BB8["Block 8\n0x726608\n0x72661f"]
    BB9["Block 9\n0x726620\n0x726633"]
    BB10["Block 10\n0x726634\n0x72663b"]
    BB11["Block 11\n0x72663c\n0x726643"]
    BB12["Block 12\n0x726644\n0x72664b"]
    BB13["Block 13\n0x72664c\n0x726667"]
    BB14["Block 14\n0x726668\n0x726677"]
    BB15["Block 15\n0x726678\n0x726687"]
    BB16["Block 16\n0x726688\n0x7266d3"]
    BB17["Block 17\n0x7266d4\n0x7266fb"]
    BB18["Block 18\n0x7266fc\n0x726707"]
    BB19["Block 19\n0x726708\n0x72671f"]
    BB20["Block 20\n0x726720\n0x72672b"]
    BB21["Block 21\n0x72672c\n0x72674f"]
    BB22["Block 22\n0x726750\n0x726753"]
    BB23["Block 23\n0x726754\n0x72675f"]
    BB24["Block 24\n0x726760\n0x726777"]
    BB25["Block 25\n0x726778\n0x7267a7"]
    BB26["Block 26\n0x7267a8\n0x7267eb"]
    BB27["Block 27\n0x7267ec\n0x726803"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB27
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x726520 | 0x726557 | 14 |
| 1 | 0x726558 | 0x72655f | 2 |
| 2 | 0x726560 | 0x726583 | 9 |
| 3 | 0x726584 | 0x726597 | 5 |
| 4 | 0x726598 | 0x7265a3 | 3 |
| 5 | 0x7265a4 | 0x7265bf | 7 |
| 6 | 0x7265c0 | 0x7265f3 | 13 |
| 7 | 0x7265f4 | 0x726607 | 5 |
| 8 | 0x726608 | 0x72661f | 6 |
| 9 | 0x726620 | 0x726633 | 5 |
| 10 | 0x726634 | 0x72663b | 2 |
| 11 | 0x72663c | 0x726643 | 2 |
| 12 | 0x726644 | 0x72664b | 2 |
| 13 | 0x72664c | 0x726667 | 7 |
| 14 | 0x726668 | 0x726677 | 4 |
| 15 | 0x726678 | 0x726687 | 4 |
| 16 | 0x726688 | 0x7266d3 | 19 |
| 17 | 0x7266d4 | 0x7266fb | 10 |
| 18 | 0x7266fc | 0x726707 | 3 |
| 19 | 0x726708 | 0x72671f | 6 |
| 20 | 0x726720 | 0x72672b | 3 |
| 21 | 0x72672c | 0x72674f | 9 |
| 22 | 0x726750 | 0x726753 | 1 |
| 23 | 0x726754 | 0x72675f | 3 |
| 24 | 0x726760 | 0x726777 | 6 |
| 25 | 0x726778 | 0x7267a7 | 12 |
| 26 | 0x7267a8 | 0x7267eb | 17 |
| 27 | 0x7267ec | 0x726803 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 7 | 12 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 6 | 20 |
| 20 | 21 |
| 20 | 22 |
| 24 | 25 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleePoint * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32d240, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32aea0, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324cf0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000635 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    GetNodeHeadingFromVector_callee["GetNodeHeadingFromVector"]
    ControlSubTask -->|"call"| GetNodeHeadingFromVector_callee
    SetDir_callee["SetDir"]
    ControlSubTask -->|"call"| SetDir_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ControlSubTask -->|"call"| AbortLookAt_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    ContinueFrom_callee["ContinueFrom"]
    ControlSubTask -->|"call"| ContinueFrom_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ControlSubTask -->|"call"| LookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72654c` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x726580` | No | Yes | Say |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x32d240` | `0x7265e4` | No | Yes | GetNodeHeadingFromVector |
| `SetDir` | `CTaskComplexWander` | `0x32aea0` | `0x726600` | No | Yes | SetDir |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x726614` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x726630` | No | Yes | AbortLookAt |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x726714` | Yes | No |  |
| `ContinueFrom` | `CTaskComplexWander` | `0x324cf0` | `0x726728` | No | Yes | ContinueFrom |
| `operator_new` | `CTask` | `0x32c460` | `0x726730` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x726748` | No | Yes | CTaskSimpleStandStill |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x72676c` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x726778` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x7267e8` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821b8` | — | — | INDIRECTION | No | Yes |
| `0x8f8268` | — | — | DATA | No | Yes |
| `0x938600` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
