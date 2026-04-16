# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGotoDoorAndOpen::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ce84` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGotoDoorAndOpen` |
| **Class** | `CTaskComplexGotoDoorAndOpen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 162 |
| **Body Range** | `0x73ce84` .. `0x73d10b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6584
DWARF DIE: fcccea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73ce84
 * Qualified namespace: CTaskComplexGotoDoorAndOpen
 * Class / struct (namespace): CTaskComplexGotoDoorAndOpen
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CEventAreaCodes @ 0x326320 | CEventAreaCodes
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ~CEventAreaCodes @ 0x3210e0 | CEventAreaCodes
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGotoDoorAndOpen * | CTaskComplexGotoDoorAndOpen
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: undefined8 | undefined8
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CObject * | CObject
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6584
   DWARF DIE: fcccea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGotoDoorAndOpen * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGotoDoorAndOpen::CreateFirstSubTask(CTaskComplexGotoDoorAndOpen *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  byte bVar3;
  uint32 uVar4;
  bool bVar5;
  CPad *pCVar6;
  CEventGroup *this_00;
  CAnimBlendAssociation *pCVar7;
  CTask *this_01;
  CObject *pCVar8;
  undefined8 uVar9;
  CMatrix *pCVar10;
  CMatrix *pCVar11;
  float fVar12;
  RwReal RVar13;
  undefined4 uVar14;
  float fVar15;
  RwReal RVar16;
  float fVar17;
  RwReal RVar18;
  float fVar19;
  RwReal RVar20;
  float fVar21;
  RwReal RVar22;
  float fVar23;
  RwReal RVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  CEventAreaCodes CStack_38;
  
                    /* Unresolved local var: CEventAreaCodes event@[???] */
  bVar5 = CPed::IsPlayer(pPed);
  if (bVar5) {
    pCVar6 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsPedCode(CPad * this) */
    pCVar6->DisablePlayerControls = pCVar6->DisablePlayerControls | 8;
    this->field_0x44 = this->field_0x44 | 8;
  }
  CEventAreaCodes::CEventAreaCodes(&CStack_38,pPed);
  this_00 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_00,&CStack_38.super_CEvent,false);
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  pCVar8 = this->m_pDoor;
  (this->m_timer).m_bIsActive = '\x01';
  (this->m_timer).m_iStartTime = uVar4;
  (this->m_timer).m_iDuration = 1000;
  if (pCVar8 == (CObject *)0x0) {
    if ((this->field_0x44 & 1) != 0) {
      this_01 = (CTask *)0x0;
      goto LAB_0073d0f0;
    }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CTask * p@[???] */
    this->field_0x44 = this->field_0x44 | 2;
    this_01 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
    *(undefined4 *)&((CTask *)&this_01[1]._vptr_CTask)->_vptr_CTask = 4;
    uVar14 = 0x3f000000;
    ((CTask *)&this_01->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
    *(RwReal *)((long)&this_01[1].m_pParent + 4) = (this->m_target2).super_RwV3d.z;
    uVar9._0_4_ = (this->m_target2).super_RwV3d.x;
    uVar9._4_4_ = (this->m_target2).super_RwV3d.y;
  }
  else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pSprint@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector right@[???]
                       Unresolved local var: CVector forward@[???]
                       Unresolved local var: bool bGoingIn@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CTask * p@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    pCVar1 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar12 = (pCVar1->m_translate).super_RwV3d.x;
    fVar15 = (pCVar1->m_translate).super_RwV3d.y;
    fVar17 = (pCVar1->m_translate).super_RwV3d.z;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar19 = pCVar10->xy;
    fVar21 = pCVar10->yy;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar27 = fVar12 + pCVar10->xx * 0.75;
    fVar25 = fVar15 + pCVar10->yx * 0.75;
    fVar23 = fVar17 + pCVar10->zx * 0.75;
    fVar26 = pCVar10->zy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (fVar21 * (fVar15 - (pCVar1->m_translate).super_RwV3d.y) +
        (fVar12 - (pCVar1->m_translate).super_RwV3d.x) * fVar19 +
        (fVar17 - (pCVar1->m_translate).super_RwV3d.z) * fVar26 <= 0.0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      RVar13 = fVar27 - fVar19 * -0.5;
      RVar16 = fVar25 - fVar21 * -0.5;
      RVar18 = fVar23 - fVar26 * -0.5;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      RVar20 = fVar27 - fVar19 * 2.0;
      RVar22 = fVar25 - fVar21 * 2.0;
      RVar24 = fVar23 - fVar26 * 2.0;
    }
    else {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      RVar13 = fVar27 + fVar19 * -0.5;
      RVar16 = fVar25 + fVar21 * -0.5;
      RVar18 = fVar23 + fVar26 * -0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      RVar20 = fVar27 + fVar19 * 2.0;
      RVar22 = fVar25 + fVar21 * 2.0;
      RVar24 = fVar23 + fVar26 * 2.0;
    }
    (this->m_target1).super_RwV3d.x = RVar13;
    (this->m_target1).super_RwV3d.y = RVar16;
    (this->m_target1).super_RwV3d.z = RVar18;
    (this->m_target2).super_RwV3d.x = RVar20;
    (this->m_target2).super_RwV3d.y = RVar22;
    (this->m_target2).super_RwV3d.z = RVar24;
    if ((*(byte *)&(pCVar8->super_CPhysical).m_nPhysicalFlags >> 3 & 1) != 0) {
      this->field_0x44 = this->field_0x44 | 4;
      (pCVar8->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(pCVar8->super_CPhysical).m_nPhysicalFlags & 0xfffffff7);
      (this->m_pDoor->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(this->m_pDoor->super_CPhysical).m_nPhysicalFlags & 0xfffffffb);
    }
    pCVar7 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,2);
    if (pCVar7 != (CAnimBlendAssociation *)0x0) {
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                 pPed->m_motionAnimGroup,ANIM_STD_WALK,1000.0);
    }
    this_01 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
    *(undefined4 *)&((CTask *)&this_01[1]._vptr_CTask)->_vptr_CTask = 4;
    ((CTask *)&this_01->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
    uVar14 = 0x3eb33333;
    *(RwReal *)((long)&this_01[1].m_pParent + 4) = (this->m_target1).super_RwV3d.z;
    uVar9._0_4_ = (this->m_target1).super_RwV3d.x;
    uVar9._4_4_ = (this->m_target1).super_RwV3d.y;
  }
  *(undefined8 *)((long)&((CTask *)&this_01[1]._vptr_CTask)->_vptr_CTask + 4) = uVar9;
  *(undefined4 *)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask = uVar14;
  bVar2 = *(byte *)((long)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask + 4);
  bVar3 = *(byte *)((long)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask + 5);
  ((CTask *)&this_01->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
  *(byte *)((long)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask + 4) = bVar2 & 0xc0;
  *(byte *)((long)&((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask + 5) = bVar3 & 0xe0;
LAB_0073d0f0:
  CEventAreaCodes::~CEventAreaCodes(&CStack_38);
  return this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73cea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x73cea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x73cea4` | **CBRANCH** | `` | `(ram, 0x73cec8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x73ceac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x73ceac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x73ceb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x73ceb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73ceb4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 8 | `0x73ceb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 9 | `0x73ceb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x73ceb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73cebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x73cebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73cec0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 14 | `0x73cec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 15 | `0x73cec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x73cec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73cec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x73cec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73ced0` | **CALL** | `` | `(ram, 0x326320, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x73ced0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x73ced4` | **CALL** | `(unique, 0x10000751, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 22 | `0x73ced4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x73ced4` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x73ced8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73cee0` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000759, 8), (...` | Direct function call |
| 26 | `0x73cee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x73cee0` | **COPY** | `(unique, 0x1000072d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 28 | `0x73cee0` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x73cef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x73cef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73cefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x73cefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x73cefc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73cefc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73cf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000072d, 4)` | Store value to memory address |
| 36 | `0x73cf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 37 | `0x73cf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x73cf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x73cf00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73cf00` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73cf00` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73cf00` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000010d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73cf04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x73cf04` | **CBRANCH** | `` | `(ram, 0x73cfb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x73cf08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x73cf08` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73cf08` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73cf08` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73cf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73cf0c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73cf0c` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73cf0c` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73cf0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000060d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73cf18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73cf1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x73cf20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x73cf20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000741, 8), (unique, 0x10000749, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x73cf20` | **COPY** | `(unique, 0x10000741, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x73cf20` | **COPY** | `(unique, 0x10000749, 8)` | `(unique, 0x10000799, 8)` | Direct copy/assignment of a value |
| 60 | `0x73cf20` | **CAST** | `(unique, 0x10000799, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x73cf24` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x73cf24` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73cf24` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73cf24` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73cf24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73cf28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062d, 8)` | Load value from memory address |
| 67 | `0x73cf28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x73cf28` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73cf28` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73cf28` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73cf28` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73cf28` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73cf28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000046d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73cf2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x73cf2c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73cf2c` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73cf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73cf30` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73cf30` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73cf30` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73cf30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000645, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73cf34` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 83 | `0x73cf34` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x73cf34` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73cf34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73cf38` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x73cf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73cf3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x73cf40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73cf44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x73cf44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000731, 8), (unique, 0x10000739, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x73cf44` | **COPY** | `(unique, 0x10000731, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 93 | `0x73cf44` | **COPY** | `(unique, 0x10000739, 8)` | `(unique, 0x100007a1, 8)` | Direct copy/assignment of a value |
| 94 | `0x73cf44` | **CAST** | `(unique, 0x100007a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x73cf48` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000655, 8)` | Load value from memory address |
| 96 | `0x73cf48` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x73cf48` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x73cf48` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73cf48` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73cf48` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73cf48` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73cf48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73cf4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 104 | `0x73cf4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x73cf4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73cf4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73cf50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 108 | `0x73cf50` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x73cf54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 110 | `0x73cf54` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x73cf58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 112 | `0x73cf58` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x73cf5c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x73cf5c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73cf5c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x73cf5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73cf60` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x73cf60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73cf64` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 120 | `0x73cf68` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 121 | `0x73cf6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x73cf70` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 123 | `0x73cf74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 124 | `0x73cf74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x73cf78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 126 | `0x73cf78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x73cf7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 128 | `0x73cf80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 129 | `0x73cf88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 130 | `0x73cf8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 131 | `0x73cf8c` | **CBRANCH** | `` | `(ram, 0x73cffc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x73cf94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point addition |
| 133 | `0x73cf98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 134 | `0x73cf9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 135 | `0x73cfa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 136 | `0x73cfa0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x73cfa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 138 | `0x73cfa4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x73cfa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 140 | `0x73cfa8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x73cfac` | **BRANCH** | `` | `(ram, 0x73d018, 1)` | Unconditional jump to target address |
| 142 | `0x73cfb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x73cfb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x73cfb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000092, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x73cfb4` | **CBRANCH** | `` | `(ram, 0x73d0ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x73cfb4` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 147 | `0x73cfb8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 148 | `0x73cfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 149 | `0x73cfc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x73cfc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x73cfc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 152 | `0x73cfc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x73cfcc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000761, 8)` | Direct function call |
| 154 | `0x73cfcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x73cfcc` | **CAST** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 156 | `0x73cfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x4, 4)` | Store value to memory address |
| 157 | `0x73cfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x73cfdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x73cfdc` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x73cfdc` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x73cfdc` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0x10000769, 8)` | Type cast without changing bit representation |
| 162 | `0x73cfdc` | **CAST** | `(unique, 0x10000771, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 163 | `0x73cfe0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 164 | `0x73cfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x10000781, 8)` | Store value to memory address |
| 165 | `0x73cfe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x73cfe8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73cfe8` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x73cfe8` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x73cfe8` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 170 | `0x73cfe8` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 171 | `0x73cfec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x73cfec` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x73cfec` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x73cfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x73cff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 176 | `0x73cff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x73cff0` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x73cff0` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x73cff0` | **INT_ADD** | `(unique, 0x10000791, 8)` | `(unique, 0x10000789, 8), (const, 0x4, 8)` | Integer addition |
| 180 | `0x73cff0` | **CAST** | `(unique, 0x10000789, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 181 | `0x73cff0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000791, 8)` | Type cast without changing bit representation |
| 182 | `0x73cff4` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x73cff4` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x73cff4` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x73cff4` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x73cff4` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x73cff4` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x100006ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x73cff4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 189 | `0x73cff4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006dd, 8)` | Load value from memory address |
| 190 | `0x73cff4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 191 | `0x73cff8` | **BRANCH** | `` | `(ram, 0x73d0b8, 1)` | Unconditional jump to target address |
| 192 | `0x73d000` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 193 | `0x73d004` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 194 | `0x73d008` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 195 | `0x73d00c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 196 | `0x73d00c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 197 | `0x73d010` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 198 | `0x73d010` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 199 | `0x73d014` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 200 | `0x73d014` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 201 | `0x73d018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 202 | `0x73d018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 203 | `0x73d018` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x73d018` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x73d018` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x73d018` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x73d018` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x73d018` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x73d018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x73d018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x73d018` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x73d018` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x73d018` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x73d018` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x73d018` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x73d018` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x73d01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 218 | `0x73d01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8), (register, 0x5060, 4)` | Store value to memory address |
| 219 | `0x73d01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x73d01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x73d01c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x73d01c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x73d01c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x73d01c` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x73d01c` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x73d01c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000505, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x73d020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 228 | `0x73d020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 229 | `0x73d020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x73d020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x73d020` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x73d020` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x73d020` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x73d020` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x73d020` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000515, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x73d020` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000525, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x73d024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007a9, 8)` | Load value from memory address |
| 238 | `0x73d024` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x73d024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ad, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x73d024` | **CAST** | `(unique, 0x100007a9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 241 | `0x73d028` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x73d028` | **CBRANCH** | `` | `(ram, 0x73d054, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x73d028` | **INT_RIGHT** | `(unique, 0x10000093, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x73d028` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x10000093, 1), (const, 0x1, 1)` | Bitwise AND |
| 245 | `0x73d02c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x73d02c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x73d030` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 248 | `0x73d034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 249 | `0x73d034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x73d034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x73d038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x73d038` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x73d038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cd, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x73d03c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100007b1, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 255 | `0x73d03c` | **CAST** | `(unique, 0x100007b1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 256 | `0x73d040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007b5, 4)` | Store value to memory address |
| 257 | `0x73d040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x73d040` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x73d040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dd, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x73d040` | **CAST** | `(unique, 0x100007b5, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 261 | `0x73d044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x73d044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x73d048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x73d048` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x73d048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x73d04c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100007b9, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 267 | `0x73d04c` | **CAST** | `(unique, 0x100007b9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 268 | `0x73d050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007bd, 4)` | Store value to memory address |
| 269 | `0x73d050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x73d050` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x73d050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000305, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x73d050` | **CAST** | `(unique, 0x100007bd, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 273 | `0x73d054` | **LOAD** | `(unique, 0x100007c1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x73d054` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x73d054` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x73d054` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x73d054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x73d054` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007c1, 8)` | Type cast without changing bit representation |
| 279 | `0x73d05c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 280 | `0x73d05c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x73d060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 282 | `0x73d060` | **CBRANCH** | `` | `(ram, 0x73d07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 283 | `0x73d068` | **LOAD** | `(unique, 0x100007c9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x73d068` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x73d068` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x73d068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x73d068` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007c9, 8)` | Type cast without changing bit representation |
| 288 | `0x73d06c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x73d06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x73d078` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 291 | `0x73d078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x73d07c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x73d080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 294 | `0x73d080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x73d088` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100007d1, 8)` | Direct function call |
| 296 | `0x73d088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x73d088` | **CAST** | `(unique, 0x100007d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 298 | `0x73d098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e1, 8), (const, 0x4, 4)` | Store value to memory address |
| 299 | `0x73d098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x73d098` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x73d098` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x73d098` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x73d098` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x100007d9, 8)` | Type cast without changing bit representation |
| 304 | `0x73d098` | **CAST** | `(unique, 0x100007e1, 8)` | `(unique, 0x1000057d, 8)` | Type cast without changing bit representation |
| 305 | `0x73d0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000585, 8), (unique, 0x100007f1, 8)` | Store value to memory address |
| 306 | `0x73d0a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x73d0a4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x73d0a4` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x73d0a4` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x73d0a4` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x100007e9, 8)` | Type cast without changing bit representation |
| 311 | `0x73d0a4` | **CAST** | `(unique, 0x100007f1, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 312 | `0x73d0a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x73d0a8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x73d0a8` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x73d0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x73d0ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 317 | `0x73d0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 318 | `0x73d0b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x73d0b0` | **PTRADD** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x73d0b0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x73d0b0` | **INT_ADD** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x4, 8)` | Integer addition |
| 322 | `0x73d0b0` | **CAST** | `(unique, 0x100007f9, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 323 | `0x73d0b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000801, 8)` | Type cast without changing bit representation |
| 324 | `0x73d0b4` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x73d0b4` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x73d0b4` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x73d0b4` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x73d0b4` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x73d0b4` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x1000071d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x73d0b4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 331 | `0x73d0b4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8)` | Load value from memory address |
| 332 | `0x73d0b4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000725, 8)` | Load value from memory address |
| 333 | `0x73d0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 334 | `0x73d0b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x73d0b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x73d0b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x73d0b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x73d0b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x73d0b8` | **PTRADD** | `(unique, 0x1000038d, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x73d0b8` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x73d0b8` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x73d0b8` | **INT_ADD** | `(unique, 0x10000819, 8)` | `(unique, 0x10000811, 8), (const, 0x4, 8)` | Integer addition |
| 343 | `0x73d0b8` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x10000809, 8)` | Type cast without changing bit representation |
| 344 | `0x73d0b8` | **CAST** | `(unique, 0x10000811, 8)` | `(unique, 0x1000059d, 8)` | Type cast without changing bit representation |
| 345 | `0x73d0b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000819, 8)` | Type cast without changing bit representation |
| 346 | `0x73d0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000829, 8), (register, 0x5000, 4)` | Store value to memory address |
| 347 | `0x73d0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x73d0bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x73d0bc` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x73d0bc` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x73d0bc` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000821, 8)` | Type cast without changing bit representation |
| 352 | `0x73d0bc` | **CAST** | `(unique, 0x10000829, 8)` | `(unique, 0x100005ad, 8)` | Type cast without changing bit representation |
| 353 | `0x73d0c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 354 | `0x73d0c4` | **PTRADD** | `(unique, 0x100003b5, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x73d0c4` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x73d0c4` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x73d0c4` | **INT_ADD** | `(unique, 0x10000841, 8)` | `(unique, 0x10000839, 8), (const, 0x4, 8)` | Integer addition |
| 358 | `0x73d0c4` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000831, 8)` | Type cast without changing bit representation |
| 359 | `0x73d0c4` | **CAST** | `(unique, 0x10000839, 8)` | `(unique, 0x100005b5, 8)` | Type cast without changing bit representation |
| 360 | `0x73d0c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000841, 8)` | Type cast without changing bit representation |
| 361 | `0x73d0cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x73d0cc` | **PTRADD** | `(unique, 0x100003cd, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x73d0cc` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x73d0cc` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x73d0cc` | **INT_ADD** | `(unique, 0x10000859, 8)` | `(unique, 0x10000851, 8), (const, 0x5, 8)` | Integer addition |
| 366 | `0x73d0cc` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 367 | `0x73d0cc` | **CAST** | `(unique, 0x10000851, 8)` | `(unique, 0x100005c5, 8)` | Type cast without changing bit representation |
| 368 | `0x73d0cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000859, 8)` | Type cast without changing bit representation |
| 369 | `0x73d0d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 370 | `0x73d0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8), (unique, 0x10000869, 8)` | Store value to memory address |
| 371 | `0x73d0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x73d0d8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x73d0d8` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x73d0d8` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x73d0d8` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000861, 8)` | Type cast without changing bit representation |
| 376 | `0x73d0d8` | **CAST** | `(unique, 0x10000869, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 377 | `0x73d0dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 378 | `0x73d0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 379 | `0x73d0e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x73d0e0` | **PTRADD** | `(unique, 0x100003ed, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x73d0e0` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x73d0e0` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x73d0e0` | **INT_ADD** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (const, 0x4, 8)` | Integer addition |
| 384 | `0x73d0e0` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0x10000871, 8)` | Type cast without changing bit representation |
| 385 | `0x73d0e0` | **CAST** | `(unique, 0x10000879, 8)` | `(unique, 0x100005dd, 8)` | Type cast without changing bit representation |
| 386 | `0x73d0e0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000881, 8)` | Type cast without changing bit representation |
| 387 | `0x73d0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 388 | `0x73d0e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x73d0e4` | **PTRADD** | `(unique, 0x10000405, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x73d0e4` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x73d0e4` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x73d0e4` | **INT_ADD** | `(unique, 0x10000899, 8)` | `(unique, 0x10000891, 8), (const, 0x5, 8)` | Integer addition |
| 393 | `0x73d0e4` | **CAST** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000889, 8)` | Type cast without changing bit representation |
| 394 | `0x73d0e4` | **CAST** | `(unique, 0x10000891, 8)` | `(unique, 0x100005ed, 8)` | Type cast without changing bit representation |
| 395 | `0x73d0e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000899, 8)` | Type cast without changing bit representation |
| 396 | `0x73d0e8` | **BRANCH** | `` | `(ram, 0x73d0f0, 1)` | Unconditional jump to target address |
| 397 | `0x73d0ec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 398 | `0x73d0f0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x73d0f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x73d0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x73d0f4` | **CALL** | `` | `(ram, 0x3210e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 402 | `0x73d0f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x73d0f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 404 | `0x73d108` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 405 | `0x73d108` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar16 | (register, 0x5020, 4) | ? | — | 327 | 1088 | 761 |
| RVar16 | (register, 0x5020, 4) | ? | — | 307 | 1088 | 781 |
| RVar16 | (register, 0x5020, 4) | ? | — | 503 | 1088 | 585 |
| fVar15 | (register, 0x5020, 4) | ? | — | 143 | 242 | 99 |
| RVar18 | (register, 0x5040, 4) | ? | — | 329 | 1173 | 844 |
| RVar18 | (register, 0x5040, 4) | ? | — | 312 | 1173 | 861 |
| RVar18 | (register, 0x5040, 4) | ? | — | 508 | 1173 | 665 |
| fVar17 | (register, 0x5040, 4) | ? | — | 149 | 257 | 108 |
| RVar20 | (register, 0x5060, 4) | ? | — | 331 | 1258 | 927 |
| RVar20 | (register, 0x5060, 4) | ? | — | 318 | 1258 | 940 |
| RVar20 | (register, 0x5060, 4) | ? | — | 514 | 1258 | 744 |
| fVar19 | (register, 0x5060, 4) | ? | — | 213 | 513 | 300 |
| RVar22 | (register, 0x5080, 4) | ? | — | 333 | 1339 | 1006 |
| RVar22 | (register, 0x5080, 4) | ? | — | 320 | 1339 | 1019 |
| RVar22 | (register, 0x5080, 4) | ? | — | 516 | 1339 | 823 |
| fVar21 | (register, 0x5080, 4) | ? | — | 219 | 515 | 296 |
| RVar24 | (register, 0x50a0, 4) | ? | — | 335 | 1420 | 1085 |
| RVar24 | (register, 0x50a0, 4) | ? | — | 322 | 1420 | 1098 |
| RVar24 | (register, 0x50a0, 4) | ? | — | 518 | 1420 | 902 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 229 | 518 | 289 |
| fVar26 | (register, 0x50e0, 4) | ? | — | 237 | 517 | 280 |
| fVar25 | (register, 0x50c0, 4) | ? | — | 227 | 516 | 289 |
| fVar27 | (register, 0x5200, 4) | ? | — | 225 | 514 | 289 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 2252 | 2228 |
| this | (register, 0x4000, 8) | ? | — | 2174 | 2379 | 205 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 435 | 2038 | 1603 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 654 | 2195 | 1541 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 652 | 2208 | 1556 |
| pCVar1 | (unique, 0x10000731, 8) | ? | — | 652 | 2386 | 1734 |
| pCVar1 | (unique, 0x10000739, 8) | ? | — | 652 | 2387 | 1735 |
| pCVar1 | (unique, 0x10000741, 8) | ? | — | 654 | 2388 | 1734 |
| pCVar1 | (unique, 0x10000749, 8) | ? | — | 654 | 2389 | 1735 |
| uVar4 | (unique, 0x1000072d, 4) | ? | — | 89 | 2385 | 2296 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 440 | 2044 | 1604 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 33 | 2173 | 2140 |
| bVar5 | (register, 0x4000, 1) | ? | — | 24 | 29 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 372 | 373 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 72 | 2390 | 2318 |
| uVar9 | (register, 0x4040, 8) | ? | — | 430 | 915 | 485 |
| uVar9 | (register, 0x4040, 8) | ? | — | 915 | 2382 | 1467 |
| uVar9 | (register, 0x4040, 8) | ? | — | 915 | 2373 | 1458 |
| this_01 | (register, 0x4000, 8) | ? | — | 395 | 2408 | 2013 |
| this_01 | (register, 0x4000, 8) | ? | — | 536 | 2392 | 1856 |
| this_01 | (register, 0x40a0, 8) | ? | — | 471 | 984 | 513 |
| this_01 | (register, 0x40a0, 8) | ? | — | 983 | 2278 | 1295 |
| this_01 | (register, 0x40a0, 8) | ? | — | 568 | 984 | 416 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 95 | 2210 | 2115 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 82 | 2241 | 2159 |
| fVar12 | (register, 0x5000, 4) | ? | — | 137 | 247 | 110 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 135 | 2202 | 2067 |
| uVar14 | (register, 0x5000, 4) | ? | — | 432 | 1001 | 569 |
| uVar14 | (register, 0x5000, 4) | ? | — | 419 | 1001 | 582 |
| uVar14 | (register, 0x5000, 4) | ? | — | 546 | 1001 | 455 |
| RVar13 | (register, 0x5000, 4) | ? | — | 325 | 1003 | 678 |
| RVar13 | (register, 0x5000, 4) | ? | — | 302 | 1003 | 701 |
| RVar13 | (register, 0x5000, 4) | ? | — | 498 | 1003 | 505 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGotoDoorAndOpen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGotoDoorAndOpen * | (register, 0x4000, 8) |
| pCVar6 | CPad * | (register, 0x4000, 8) |
| pCVar7 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| this_00 | CEventGroup * | (register, 0x4000, 8) |
| this_01 | CTask * | (register, 0x4000, 8) |
| this_01 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar16 | (register, 0x5020, 4) | 0x73d018 | STORE@0x73d018 |
| RVar18 | (register, 0x5040, 4) | 0x73d018 | STORE@0x73d01c |
| RVar20 | (register, 0x5060, 4) | 0x73d018 | STORE@0x73d01c |
| RVar22 | (register, 0x5080, 4) | 0x73d018 | STORE@0x73d020 |
| RVar24 | (register, 0x50a0, 4) | 0x73d018 | STORE@0x73d020 |
| pCVar1 | (unique, 0x3b500, 8) | 0x73cf20 | PTRSUB@0x73cf28, PTRSUB@0x73cf28, PTRSUB@0x73cf2c |
| pCVar1 | (unique, 0x3b500, 8) | 0x73cf44 | PTRSUB@0x73cf48, PTRSUB@0x73cf48, PTRSUB@0x73cf5c |
| uVar9 | (register, 0x4040, 8) | 0x73d0b8 | STORE@0x73d0b8 |
| this_01 | (register, 0x40a0, 8) | 0x73d0f0 | COPY@0x73d0f8 |
| this_01 | (register, 0x40a0, 8) | 0x73d0b8 | PTRADD@0x73d0b8, PTRADD@0x73d0bc, PTRADD@0x73d0c4, PTRADD@0x73d0cc, PTRSUB@0x73d0d8, PT... |
| uVar14 | (register, 0x5000, 4) | 0x73d0b8 | STORE@0x73d0bc |
| RVar13 | (register, 0x5000, 4) | 0x73d018 | STORE@0x73d018 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 192

## Decompiler AST

Nodes: 833 | Edges: 832

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73ce84 | — |
| block_1 | BlockNode | B1 | 0x73cea8 | — |
| block_2 | BlockNode | B2 | 0x73cec8 | — |
| block_3 | BlockNode | B3 | 0x73cfb0 | — |
| block_4 | BlockNode | B4 | 0x73d0ec | — |
| block_5 | BlockNode | B5 | 0x73cfb8 | — |
| block_6 | BlockNode | B6 | 0x73cf08 | — |
| block_7 | BlockNode | B7 | 0x73cf20 | — |
| block_8 | BlockNode | B8 | 0x73cf20 | — |
| block_9 | BlockNode | B9 | 0x73cf44 | — |
| block_10 | BlockNode | B10 | 0x73cf44 | — |
| block_11 | BlockNode | B11 | 0x73cffc | — |
| block_12 | BlockNode | B12 | 0x73cf90 | — |
| block_13 | BlockNode | B13 | 0x73d018 | — |
| block_14 | BlockNode | B14 | 0x73d02c | — |
| block_15 | BlockNode | B15 | 0x73d054 | — |
| block_16 | BlockNode | B16 | 0x73d064 | — |
| block_17 | BlockNode | B17 | 0x73d07c | — |
| block_18 | BlockNode | B18 | 0x73d0b8 | — |
| block_19 | BlockNode | B19 | 0x73d0f0 | — |
| stmt_0 | StmtNode | call | 0x73cea0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73cea0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x73cea4 | 2 |
| expr_5 | ExprNode | None (ram, 0x73cec8, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | call | 0x73ceac | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x73ceac | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | load | 0x73ceb0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73ceb0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73ceb4 | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_16 | StmtNode | store | 0x73ceb8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x73ceb8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x73ceb8 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_22 | StmtNode | load | 0x73cebc | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73cebc | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73cec0 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_28 | StmtNode | store | 0x73cec4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x73cec4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73cec4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73cec8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73cec8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x73ced0 | 19 |
| expr_39 | ExprNode | None (ram, 0x326320, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73ced0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | call | 0x73ced4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000751, 8) (ram, 0x325430, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73ced4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x73ced4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000751, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73ced8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x73cee0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000759, 8), (con... | — | — |
| stmt_52 | StmtNode | assignment | 0x73cee0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73cee0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000072d, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x73cee0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000759, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x73cef8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73cef8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x73cefc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x73cefc | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73cefc | 33 |
| expr_67 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73cefc | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x73cf00 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000072d, 4) | — | — |
| stmt_72 | StmtNode | store | 0x73cf00 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3e8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x73cf00 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x73cf00 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x73cf00 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73cf00 | 40 |
| expr_81 | ExprNode | (unique, 0x10000105, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73cf00 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73cf00 | 42 |
| expr_85 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000010d, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73cf04 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x73cf04 | 44 |
| expr_89 | ExprNode | None (ram, 0x73cfb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x73cf08 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73cf08 | 46 |
| expr_93 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73cf08 | 47 |
| expr_95 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73cf08 | 48 |
| expr_97 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73cf08 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005fd, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73cf0c | 50 |
| expr_101 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73cf0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73cf0c | 52 |
| expr_105 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73cf0c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000060d, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73cf18 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73cf1c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x73cf20 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x73cf20 | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000741, 8), (unique, 0x10000749, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73cf20 | 58 |
| expr_117 | ExprNode | (unique, 0x10000741, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73cf20 | 59 |
| expr_119 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000799, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73cf20 | 60 |
| expr_121 | ExprNode | (unique, 0x10000799, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x73cf24 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73cf24 | 62 |
| expr_125 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73cf24 | 63 |
| expr_127 | ExprNode | (unique, 0x10000455, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73cf24 | 64 |
| expr_129 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x10000455, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73cf24 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000061d, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x73cf28 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000062d, 8) | — | — |
| stmt_134 | StmtNode | load | 0x73cf28 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73cf28 | 68 |
| expr_137 | ExprNode | (unique, 0x10000155, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73cf28 | 69 |
| expr_139 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73cf28 | 70 |
| expr_141 | ExprNode | (unique, 0x10000465, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73cf28 | 71 |
| expr_143 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73cf28 | 72 |
| expr_145 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x10000465, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73cf28 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000046d, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x73cf2c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73cf2c | 75 |
| expr_151 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73cf2c | 76 |
| expr_153 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73cf2c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047d, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73cf30 | 78 |
| expr_157 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73cf30 | 79 |
| expr_159 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73cf30 | 80 |
| expr_161 | ExprNode | (unique, 0x10000645, 8) (unique, 0x1000048d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73cf30 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000645, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x73cf34 | 82 |
| expr_165 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_166 | StmtNode | load | 0x73cf34 | 83 |
| expr_167 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73cf34 | 84 |
| expr_169 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73cf34 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x73cf38 | 86 |
| expr_173 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73cf38 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73cf3c | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73cf40 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x73cf44 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x73cf44 | 91 |
| expr_183 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000731, 8), (unique, 0x10000739, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73cf44 | 92 |
| expr_185 | ExprNode | (unique, 0x10000731, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73cf44 | 93 |
| expr_187 | ExprNode | (unique, 0x10000739, 8) (unique, 0x100007a1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73cf44 | 94 |
| expr_189 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | load | 0x73cf48 | 95 |
| expr_191 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x10000655, 8) | — | — |
| stmt_192 | StmtNode | load | 0x73cf48 | 96 |
| expr_193 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73cf48 | 97 |
| expr_195 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73cf48 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73cf48 | 99 |
| expr_199 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73cf48 | 100 |
| expr_201 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73cf48 | 101 |
| expr_203 | ExprNode | (unique, 0x10000655, 8) (unique, 0x1000049d, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73cf48 | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a5, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x73cf4c | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_208 | StmtNode | load | 0x73cf4c | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73cf4c | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73cf4c | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73cf50 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3f400000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73cf50 | 108 |
| expr_217 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x73cf54 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f400000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x73cf54 | 110 |
| expr_221 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73cf58 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (const, 0x3f400000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73cf58 | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | load | 0x73cf5c | 113 |
| expr_227 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73cf5c | 114 |
| expr_229 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73cf5c | 115 |
| expr_231 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73cf5c | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b5, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x73cf60 | 117 |
| expr_235 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73cf60 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73cf64 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x73cf68 | 120 |
| expr_241 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x5260, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73cf6c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x73cf70 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x73cf74 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x73cf74 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x73cf78 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x73cf78 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x73cf7c | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0xbf000000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x73cf80 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0xbf000000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x73cf88 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73cf8c | 130 |
| expr_261 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x73cf8c | 131 |
| expr_263 | ExprNode | None (ram, 0x73cffc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x73cf94 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x73cf98 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x73cf9c | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x73cfa0 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x40000000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x73cfa0 | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x73cfa4 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x40000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73cfa4 | 138 |
| expr_277 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x73cfa8 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x40000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x73cfa8 | 140 |
| expr_281 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x73cfac | 141 |
| expr_283 | ExprNode | None (ram, 0x73d018, 1) | — | — |
| stmt_284 | StmtNode | load | 0x73cfb0 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73cfb0 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x73cfb4 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000092, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x73cfb4 | 145 |
| expr_291 | ExprNode | None (ram, 0x73d0ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x73cfb4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000092, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x73cfb8 | 147 |
| expr_295 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_296 | StmtNode | store | 0x73cfc0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x73cfc0 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x216, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x73cfc0 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_302 | StmtNode | call | 0x73cfc4 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73cfc4 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x218, 4) | — | — |
| stmt_306 | StmtNode | call | 0x73cfcc | 153 |
| expr_307 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000761, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x73cfcc | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x73cfcc | 155 |
| expr_311 | ExprNode | (unique, 0x10000761, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | store | 0x73cfdc | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x73cfdc | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x221, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x73cfdc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x73cfdc | 159 |
| expr_319 | ExprNode | (unique, 0x10000769, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x73cfdc | 160 |
| expr_321 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x73cfdc | 161 |
| expr_323 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000769, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73cfdc | 162 |
| expr_325 | ExprNode | (unique, 0x10000771, 8) (unique, 0x100004c5, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x73cfe0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_328 | StmtNode | store | 0x73cfe8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x10000781, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73cfe8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x73cfe8 | 166 |
| expr_333 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73cfe8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000779, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73cfe8 | 168 |
| expr_337 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73cfe8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000779, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73cfe8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000781, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_342 | StmtNode | load | 0x73cfec | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73cfec | 172 |
| expr_345 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73cfec | 173 |
| expr_347 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73cfec | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d5, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | store | 0x73cff0 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x73cff0 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x234, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x73cff0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73cff0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x73cff0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000791, 8) (unique, 0x10000789, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x73cff0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000789, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73cff0 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000791, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x73cff4 | 182 |
| expr_365 | ExprNode | (unique, 0x100006cd, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73cff4 | 183 |
| expr_367 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x100006cd, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x73cff4 | 184 |
| expr_369 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x100006d5, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x73cff4 | 185 |
| expr_371 | ExprNode | (unique, 0x100006e5, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x73cff4 | 186 |
| expr_373 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x100006e5, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73cff4 | 187 |
| expr_375 | ExprNode | (unique, 0x100006f5, 8) (unique, 0x100006ed, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73cff4 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_378 | StmtNode | load | 0x73cff4 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100006dd, 8) | — | — |
| stmt_380 | StmtNode | load | 0x73cff4 | 190 |
| expr_381 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100006f5, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x73cff8 | 191 |
| expr_383 | ExprNode | None (ram, 0x73d0b8, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x73d000 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x73d004 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x73d008 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x73d00c | 195 |
| expr_391 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x40000000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x73d00c | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (unique, 0x190f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x73d010 | 197 |
| expr_395 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (const, 0x40000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x73d010 | 198 |
| expr_397 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x73d014 | 199 |
| expr_399 | ExprNode | (unique, 0x190f00, 4) (register, 0x50e0, 4), (const, 0x40000000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x73d014 | 200 |
| expr_401 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_402 | StmtNode | store | 0x73d018 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e5, 8), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | store | 0x73d018 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x73d018 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x73d018 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x73d018 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x73d018 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x73d018 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x73d018 | 208 |
| expr_417 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x73d018 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x73d018 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x147, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x73d018 | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x73d018 | 212 |
| expr_425 | ExprNode | (unique, 0x10000255, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x73d018 | 213 |
| expr_427 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x73d018 | 214 |
| expr_429 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x73d018 | 215 |
| expr_431 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73d018 | 216 |
| expr_433 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004ed, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | store | 0x73d01c | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_436 | StmtNode | store | 0x73d01c | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fd, 8), (register, 0x5060, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x73d01c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x73d01c | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x73d01c | 221 |
| expr_443 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x73d01c | 222 |
| expr_445 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x73d01c | 223 |
| expr_447 | ExprNode | (unique, 0x10000285, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x73d01c | 224 |
| expr_449 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x73d01c | 225 |
| expr_451 | ExprNode | (unique, 0x10000505, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x73d01c | 226 |
| expr_453 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000505, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | store | 0x73d020 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_456 | StmtNode | store | 0x73d020 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x73d020 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x73d020 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x73d020 | 231 |
| expr_463 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x73d020 | 232 |
| expr_465 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x73d020 | 233 |
| expr_467 | ExprNode | (unique, 0x10000515, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x73d020 | 234 |
| expr_469 | ExprNode | (unique, 0x10000525, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x73d020 | 235 |
| expr_471 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000515, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x73d020 | 236 |
| expr_473 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000525, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | load | 0x73d024 | 237 |
| expr_475 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100007a9, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x73d024 | 238 |
| expr_477 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x73d024 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73cea0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x73cea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 2 | 0x73cea4 | if ((register, 0x4000, 1)) goto (ram, 0x73cec8, 1) |  | (ram, 0x73cec8, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x73ceac | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 4 | 0x73ceac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 5 | 0x73ceb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x73ceb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 7 | 0x73ceb4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 8 | 0x73ceb8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 9 | 0x73ceb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 10 | 0x73ceb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 11 | 0x73cebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x73cebc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 13 | 0x73cec0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 14 | 0x73cec4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 15 | 0x73cec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 16 | 0x73cec4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 17 | 0x73cec8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x73cec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 19 | 0x73ced0 | (ram, 0x326320, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x326320, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x73ced0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 21 | 0x73ced4 | (unique, 0x10000751, 8) = (ram, 0x325430, 8)() | (unique, 0x10000751, 8) | (ram, 0x325430, 8) | inferred |
| 22 | 0x73ced4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x73ced4 | (register, 0x4000, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000751, 8), (const, 0x0, 4) | inferred |
| 24 | 0x73ced8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 25 | 0x73cee0 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x10000759, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000759, 8),... | inferred |
| 26 | 0x73cee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 27 | 0x73cee0 | (unique, 0x1000072d, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000072d, 4) | (ram, 0xcdc558, 4) | inferred |
| 28 | 0x73cee0 | (unique, 0x10000759, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000759, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x73cef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x73cef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x73cefc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 32 | 0x73cefc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 33 | 0x73cefc | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x73cefc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 35 | 0x73cf00 | *((unique, 0x10000105, 8)) = (unique, 0x1000072d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000072d, 4) | exact |
| 36 | 0x73cf00 | *((unique, 0x73e00, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3e8, 4) | exact |
| 37 | 0x73cf00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 38 | 0x73cf00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 39 | 0x73cf00 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 40 | 0x73cf00 | (unique, 0x10000105, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73cf00 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x73cf00 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000010d, 8), (const, 0x4, 8) | inferred |
| 43 | 0x73cf04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73cf04 | if ((unique, 0x31600, 1)) goto (ram, 0x73cfb0, 1) |  | (ram, 0x73cfb0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x73cf08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x73cf08 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73cf08 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73cf08 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73cf08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fd, 8), (const, 0x18, 8) | inferred |
| 50 | 0x73cf0c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73cf0c | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73cf0c | (unique, 0x1000060d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73cf0c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000060d, 8), (const, 0x8, 8) | inferred |
| 54 | 0x73cf18 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 55 | 0x73cf1c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73cf20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x73cf20 | (unique, 0x3b500, 8) = phi((unique, 0x10000741, 8), (unique, 0x10000749, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000741, 8), (unique, 0x10000749, 8) | inferred |
| 58 | 0x73cf20 | (unique, 0x10000741, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000741, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x73cf20 | (unique, 0x10000749, 8) = copy((unique, 0x10000799, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000799, 8) | inferred |
| 60 | 0x73cf20 | (unique, 0x10000799, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000799, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x73cf24 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x73cf24 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73cf24 | (unique, 0x10000455, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73cf24 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73cf24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061d, 8), (const, 0x18, 8) | inferred |
| 66 | 0x73cf28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000062d, 8) | exact |
| 67 | 0x73cf28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x73cf28 | (unique, 0x10000155, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73cf28 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73cf28 | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73cf28 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73cf28 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73cf28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000046d, 8), (const, 0x4, 8) | inferred |
| 74 | 0x73cf2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x73cf2c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73cf2c | (unique, 0x1000047d, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73cf2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047d, 8), (const, 0x8, 8) | inferred |
| 78 | 0x73cf30 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73cf30 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x73cf30 | (unique, 0x10000645, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73cf30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000645, 8), (const, 0x8, 8) | inferred |
| 82 | 0x73cf34 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 83 | 0x73cf34 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x73cf34 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x73cf34 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 86 | 0x73cf38 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x73cf38 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 88 | 0x73cf3c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73cf40 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 90 | 0x73cf44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x73cf44 | (unique, 0x3b500, 8) = phi((unique, 0x10000731, 8), (unique, 0x10000739, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000731, 8), (unique, 0x10000739, 8) | inferred |
| 92 | 0x73cf44 | (unique, 0x10000731, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000731, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x73cf44 | (unique, 0x10000739, 8) = copy((unique, 0x100007a1, 8)) | (unique, 0x10000739, 8) | (unique, 0x100007a1, 8) | inferred |
| 94 | 0x73cf44 | (unique, 0x100007a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a1, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x73cf48 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000655, 8) | exact |
| 96 | 0x73cf48 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x73cf48 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x73cf48 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x73cf48 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 100 | 0x73cf48 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 101 | 0x73cf48 | (unique, 0x10000655, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 102 | 0x73cf48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a5, 8), (const, 0x4, 8) | inferred |
| 103 | 0x73cf4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 104 | 0x73cf4c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x73cf4c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 106 | 0x73cf4c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 107 | 0x73cf50 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f400000, 4) | inferred |
| 108 | 0x73cf50 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x73cf54 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f400000, 4) | inferred |
| 110 | 0x73cf54 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x73cf58 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (const, 0x3f400000, 4) | inferred |
| 112 | 0x73cf58 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x73cf5c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x73cf5c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x73cf5c | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 116 | 0x73cf5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b5, 8), (const, 0x8, 8) | inferred |
| 117 | 0x73cf60 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x73cf60 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 119 | 0x73cf64 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5280, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 120 | 0x73cf68 | (register, 0x5260, 4) = float_sub((register, 0x5000, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x5260, 4) | inferred |
| 121 | 0x73cf6c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x73cf70 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 123 | 0x73cf74 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x73cf74 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x73cf78 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 126 | 0x73cf78 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x73cf7c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xbf000000, 4) | inferred |
| 128 | 0x73cf80 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0xbf000000, 4) | inferred |
| 129 | 0x73cf88 | (register, 0x5040, 4) = float_mult((register, 0x50e0, 4), (const, 0xbf000000, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (const, 0xbf000000, 4) | inferred |
| 130 | 0x73cf8c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 131 | 0x73cf8c | if ((unique, 0x2b00, 1)) goto (ram, 0x73cffc, 1) |  | (ram, 0x73cffc, 1), (unique, 0x2b00, 1) | inferred |
| 132 | 0x73cf94 | (register, 0x5000, 4) = float_add((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x73cf98 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x73cf9c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x73cfa0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40000000, 4) | inferred |
| 136 | 0x73cfa0 | (register, 0x5060, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x73cfa4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 138 | 0x73cfa4 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x73cfa8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x40000000, 4) | inferred |
| 140 | 0x73cfa8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x73cfac | branch((ram, 0x73d018, 1)) |  | (ram, 0x73d018, 1) | inferred |
| 142 | 0x73cfb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x73cfb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 144 | 0x73cfb4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000092, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000092, 1), (const, 0x0, 1) | inferred |
| 145 | 0x73cfb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d0ec, 1) |  | (ram, 0x73d0ec, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x73cfb4 | (unique, 0x10000092, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000092, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 147 | 0x73cfb8 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 148 | 0x73cfc0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 149 | 0x73cfc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x216, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x216, 4) | inferred |
| 150 | 0x73cfc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 151 | 0x73cfc4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 152 | 0x73cfc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x218, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x218, 4) | inferred |
| 153 | 0x73cfcc | (ram, 0x32b7f0, 8)((unique, 0x10000761, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000761, 8) | inferred |
| 154 | 0x73cfcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 155 | 0x73cfcc | (unique, 0x10000761, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000761, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x73cfdc | *((unique, 0x10000771, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x4, 4) | exact |
| 157 | 0x73cfdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x221, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x221, 4) | inferred |
| 158 | 0x73cfdc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 159 | 0x73cfdc | (unique, 0x10000769, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x73cfdc | (unique, 0x100004c5, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 161 | 0x73cfdc | (unique, 0x10000205, 8) = cast((unique, 0x10000769, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000769, 8) | inferred |
| 162 | 0x73cfdc | (unique, 0x10000771, 8) = cast((unique, 0x100004c5, 8)) | (unique, 0x10000771, 8) | (unique, 0x100004c5, 8) | inferred |
| 163 | 0x73cfe0 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 164 | 0x73cfe8 | *((unique, 0x100004cd, 8)) = (unique, 0x10000781, 8) |  | (const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x10000781, 8) | exact |
| 165 | 0x73cfe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22f, 4) | inferred |
| 166 | 0x73cfe8 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 167 | 0x73cfe8 | (unique, 0x10000779, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x73cfe8 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 169 | 0x73cfe8 | (unique, 0x1000020d, 8) = cast((unique, 0x10000779, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000779, 8) | inferred |
| 170 | 0x73cfe8 | (unique, 0x10000781, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x10000781, 8) | (unique, 0x1000009d, 8) | inferred |
| 171 | 0x73cfec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x73cfec | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 173 | 0x73cfec | (unique, 0x100004d5, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 174 | 0x73cfec | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d5, 8), (const, 0x8, 8) | inferred |
| 175 | 0x73cff0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 176 | 0x73cff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x234, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x234, 4) | inferred |
| 177 | 0x73cff0 | (unique, 0x10000225, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 178 | 0x73cff0 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 179 | 0x73cff0 | (unique, 0x10000791, 8) = (unique, 0x10000789, 8) + (const, 0x4, 8) | (unique, 0x10000791, 8) | (unique, 0x10000789, 8), (const, 0x4, 8) | exact |
| 180 | 0x73cff0 | (unique, 0x10000789, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x10000789, 8) | (unique, 0x1000022d, 8) | inferred |
| 181 | 0x73cff0 | (unique, 0xc000, 8) = cast((unique, 0x10000791, 8)) | (unique, 0xc000, 8) | (unique, 0x10000791, 8) | inferred |
| 182 | 0x73cff4 | (unique, 0x100006cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100006cd, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 183 | 0x73cff4 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x100006cd, 8), (const, 0x0, 8) | inferred |
| 184 | 0x73cff4 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 185 | 0x73cff4 | (unique, 0x100006e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100006e5, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 186 | 0x73cff4 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 187 | 0x73cff4 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x4, 8)) | (unique, 0x100006f5, 8) | (unique, 0x100006ed, 8), (const, 0x4, 8) | inferred |
| 188 | 0x73cff4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 189 | 0x73cff4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100006dd, 8) | exact |
| 190 | 0x73cff4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100006f5, 8) | exact |
| 191 | 0x73cff8 | branch((ram, 0x73d0b8, 1)) |  | (ram, 0x73d0b8, 1) | inferred |
| 192 | 0x73d000 | (register, 0x5000, 4) = float_sub((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x73d004 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x73d008 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 195 | 0x73d00c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x40000000, 4) | inferred |
| 196 | 0x73d00c | (register, 0x5060, 4) = float_sub((register, 0x5200, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (unique, 0x190f00, 4) | inferred |
| 197 | 0x73d010 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 198 | 0x73d010 | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 199 | 0x73d014 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (const, 0x40000000, 4) | inferred |
| 200 | 0x73d014 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 201 | 0x73d018 | *((unique, 0x100004e5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e5, 8), (register, 0x5000, 4) | exact |
| 202 | 0x73d018 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 203 | 0x73d018 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x73d018 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x73d018 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x73d018 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 207 | 0x73d018 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 208 | 0x73d018 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 209 | 0x73d018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 210 | 0x73d018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 211 | 0x73d018 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 212 | 0x73d018 | (unique, 0x10000255, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 213 | 0x73d018 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 214 | 0x73d018 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 215 | 0x73d018 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 216 | 0x73d018 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004ed, 8), (const, 0x4, 8) | inferred |
| 217 | 0x73d01c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 218 | 0x73d01c | *((unique, 0x100004fd, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fd, 8), (register, 0x5060, 4) | exact |
| 219 | 0x73d01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 220 | 0x73d01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 221 | 0x73d01c | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 222 | 0x73d01c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 223 | 0x73d01c | (unique, 0x10000285, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x73d01c | (unique, 0x100004fd, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 225 | 0x73d01c | (unique, 0x10000505, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 226 | 0x73d01c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000505, 8), (const, 0x8, 8) | inferred |
| 227 | 0x73d020 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 228 | 0x73d020 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 229 | 0x73d020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 230 | 0x73d020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 231 | 0x73d020 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 232 | 0x73d020 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 233 | 0x73d020 | (unique, 0x10000515, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 234 | 0x73d020 | (unique, 0x10000525, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 235 | 0x73d020 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000515, 8), (const, 0x4, 8) | inferred |
| 236 | 0x73d020 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000525, 8), (const, 0x8, 8) | inferred |
| 237 | 0x73d024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007a9, 8) | exact |
| 238 | 0x73d024 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x73d024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ad, 8), (const, 0x64, 8) | inferred |
| 240 | 0x73d024 | (unique, 0x100007a9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100007a9, 8) | (unique, 0xbc00, 8) | inferred |
| 241 | 0x73d028 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000094, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 1), (const, 0x0, 1) | inferred |
| 242 | 0x73d028 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d054, 1) |  | (ram, 0x73d054, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x73d028 | (unique, 0x10000093, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000093, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 244 | 0x73d028 | (unique, 0x10000094, 1) = int_and((unique, 0x10000093, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (unique, 0x10000093, 1), (const, 0x1, 1) | inferred |
| 245 | 0x73d02c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x73d02c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 247 | 0x73d030 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 248 | 0x73d034 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 249 | 0x73d034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 250 | 0x73d034 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 251 | 0x73d038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x73d038 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x73d038 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cd, 8), (const, 0x64, 8) | inferred |
| 254 | 0x73d03c | (unique, 0x24300, 4) = int_and((unique, 0x100007b1, 4), (const, 0xfffffff7, 4)) | (unique, 0x24300, 4) | (unique, 0x100007b1, 4), (const, 0xfffffff7, 4) | inferred |
| 255 | 0x73d03c | (unique, 0x100007b1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007b1, 4) | (unique, 0x48f00, 4) | inferred |
| 256 | 0x73d040 | *((unique, 0xc000, 8)) = (unique, 0x100007b5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007b5, 4) | exact |
| 257 | 0x73d040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 258 | 0x73d040 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 259 | 0x73d040 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dd, 8), (const, 0x64, 8) | inferred |
| 260 | 0x73d040 | (unique, 0x100007b5, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100007b5, 4) | (unique, 0x24300, 4) | inferred |
| 261 | 0x73d044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x73d044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 263 | 0x73d048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x73d048 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 265 | 0x73d048 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8), (const, 0x64, 8) | inferred |
| 266 | 0x73d04c | (unique, 0x24300, 4) = int_and((unique, 0x100007b9, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x100007b9, 4), (const, 0xfffffffb, 4) | inferred |
| 267 | 0x73d04c | (unique, 0x100007b9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007b9, 4) | (unique, 0x48f00, 4) | inferred |
| 268 | 0x73d050 | *((unique, 0xc000, 8)) = (unique, 0x100007bd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007bd, 4) | exact |
| 269 | 0x73d050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 270 | 0x73d050 | (unique, 0x10000305, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x73d050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000305, 8), (const, 0x64, 8) | inferred |
| 272 | 0x73d050 | (unique, 0x100007bd, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100007bd, 4) | (unique, 0x24300, 4) | inferred |
| 273 | 0x73d054 | (unique, 0x100007c1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007c1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x73d054 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 275 | 0x73d054 | (unique, 0x10000315, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 276 | 0x73d054 | (unique, 0x1000055d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 277 | 0x73d054 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055d, 8), (const, 0x20, 8) | inferred |
| 278 | 0x73d054 | (register, 0x4000, 8) = cast((unique, 0x100007c1, 8)) | (register, 0x4000, 8) | (unique, 0x100007c1, 8) | inferred |
| 279 | 0x73d05c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 280 | 0x73d05c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 281 | 0x73d060 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x73d060 | if ((unique, 0x31600, 1)) goto (ram, 0x73d07c, 1) |  | (ram, 0x73d07c, 1), (unique, 0x31600, 1) | inferred |
| 283 | 0x73d068 | (unique, 0x100007c9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007c9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x73d068 | (unique, 0x10000325, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 285 | 0x73d068 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 286 | 0x73d068 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056d, 8), (const, 0x20, 8) | inferred |
| 287 | 0x73d068 | (register, 0x4000, 8) = cast((unique, 0x100007c9, 8)) | (register, 0x4000, 8) | (unique, 0x100007c9, 8) | inferred |
| 288 | 0x73d06c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x73d06c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 290 | 0x73d078 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 291 | 0x73d078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 292 | 0x73d07c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 293 | 0x73d080 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 294 | 0x73d080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 295 | 0x73d088 | (ram, 0x32b7f0, 8)((unique, 0x100007d1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100007d1, 8) | inferred |
| 296 | 0x73d088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18e, 4) | inferred |
| 297 | 0x73d088 | (unique, 0x100007d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007d1, 8) | (register, 0x4000, 8) | inferred |
| 298 | 0x73d098 | *((unique, 0x100007e1, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e1, 8), (const, 0x4, 4) | exact |
| 299 | 0x73d098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 300 | 0x73d098 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 301 | 0x73d098 | (unique, 0x100007d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x73d098 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 303 | 0x73d098 | (unique, 0x10000345, 8) = cast((unique, 0x100007d9, 8)) | (unique, 0x10000345, 8) | (unique, 0x100007d9, 8) | inferred |
| 304 | 0x73d098 | (unique, 0x100007e1, 8) = cast((unique, 0x1000057d, 8)) | (unique, 0x100007e1, 8) | (unique, 0x1000057d, 8) | inferred |
| 305 | 0x73d0a4 | *((unique, 0x10000585, 8)) = (unique, 0x100007f1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000585, 8), (unique, 0x100007f1, 8) | exact |
| 306 | 0x73d0a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 307 | 0x73d0a4 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 308 | 0x73d0a4 | (unique, 0x100007e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x73d0a4 | (unique, 0x10000585, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 310 | 0x73d0a4 | (unique, 0x1000034d, 8) = cast((unique, 0x100007e9, 8)) | (unique, 0x1000034d, 8) | (unique, 0x100007e9, 8) | inferred |
| 311 | 0x73d0a4 | (unique, 0x100007f1, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x100007f1, 8) | (unique, 0x100000a5, 8) | inferred |
| 312 | 0x73d0a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x73d0a8 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 314 | 0x73d0a8 | (unique, 0x1000058d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 315 | 0x73d0a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058d, 8), (const, 0x8, 8) | inferred |
| 316 | 0x73d0ac | (register, 0x5000, 4) = copy((const, 0x3eb33333, 4)) | (register, 0x5000, 4) | (const, 0x3eb33333, 4) | inferred |
| 317 | 0x73d0b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 318 | 0x73d0b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 319 | 0x73d0b0 | (unique, 0x10000365, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 320 | 0x73d0b0 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x8, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x8, 8) | inferred |
| 321 | 0x73d0b0 | (unique, 0x10000801, 8) = (unique, 0x100007f9, 8) + (const, 0x4, 8) | (unique, 0x10000801, 8) | (unique, 0x100007f9, 8), (const, 0x4, 8) | exact |
| 322 | 0x73d0b0 | (unique, 0x100007f9, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0x100007f9, 8) | (unique, 0x1000036d, 8) | inferred |
| 323 | 0x73d0b0 | (unique, 0xc000, 8) = cast((unique, 0x10000801, 8)) | (unique, 0xc000, 8) | (unique, 0x10000801, 8) | inferred |
| 324 | 0x73d0b4 | (unique, 0x100006fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006fd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 325 | 0x73d0b4 | (unique, 0x10000705, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 326 | 0x73d0b4 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 327 | 0x73d0b4 | (unique, 0x10000715, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000715, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 328 | 0x73d0b4 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 329 | 0x73d0b4 | (unique, 0x10000725, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x4, 8)) | (unique, 0x10000725, 8) | (unique, 0x1000071d, 8), (const, 0x4, 8) | inferred |
| 330 | 0x73d0b4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 331 | 0x73d0b4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000070d, 8) | exact |
| 332 | 0x73d0b4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000725, 8) | exact |
| 333 | 0x73d0b8 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 334 | 0x73d0b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 335 | 0x73d0b8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 336 | 0x73d0b8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 337 | 0x73d0b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 338 | 0x73d0b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 339 | 0x73d0b8 | (unique, 0x1000038d, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000038d, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 340 | 0x73d0b8 | (unique, 0x10000809, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000809, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 341 | 0x73d0b8 | (unique, 0x1000059d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 342 | 0x73d0b8 | (unique, 0x10000819, 8) = (unique, 0x10000811, 8) + (const, 0x4, 8) | (unique, 0x10000819, 8) | (unique, 0x10000811, 8), (const, 0x4, 8) | exact |
| 343 | 0x73d0b8 | (unique, 0x10000395, 8) = cast((unique, 0x10000809, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000809, 8) | inferred |
| 344 | 0x73d0b8 | (unique, 0x10000811, 8) = cast((unique, 0x1000059d, 8)) | (unique, 0x10000811, 8) | (unique, 0x1000059d, 8) | inferred |
| 345 | 0x73d0b8 | (unique, 0xcb00, 8) = cast((unique, 0x10000819, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000819, 8) | inferred |
| 346 | 0x73d0bc | *((unique, 0x10000829, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000829, 8), (register, 0x5000, 4) | exact |
| 347 | 0x73d0bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b0, 4) | inferred |
| 348 | 0x73d0bc | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 349 | 0x73d0bc | (unique, 0x10000821, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x73d0bc | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 351 | 0x73d0bc | (unique, 0x100003ad, 8) = cast((unique, 0x10000821, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000821, 8) | inferred |
| 352 | 0x73d0bc | (unique, 0x10000829, 8) = cast((unique, 0x100005ad, 8)) | (unique, 0x10000829, 8) | (unique, 0x100005ad, 8) | inferred |
| 353 | 0x73d0c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 354 | 0x73d0c4 | (unique, 0x100003b5, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003b5, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 355 | 0x73d0c4 | (unique, 0x10000831, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 356 | 0x73d0c4 | (unique, 0x100005b5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 357 | 0x73d0c4 | (unique, 0x10000841, 8) = (unique, 0x10000839, 8) + (const, 0x4, 8) | (unique, 0x10000841, 8) | (unique, 0x10000839, 8), (const, 0x4, 8) | exact |
| 358 | 0x73d0c4 | (unique, 0x100003bd, 8) = cast((unique, 0x10000831, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000831, 8) | inferred |
| 359 | 0x73d0c4 | (unique, 0x10000839, 8) = cast((unique, 0x100005b5, 8)) | (unique, 0x10000839, 8) | (unique, 0x100005b5, 8) | inferred |
| 360 | 0x73d0c4 | (unique, 0xbc00, 8) = cast((unique, 0x10000841, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000841, 8) | inferred |
| 361 | 0x73d0cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x73d0cc | (unique, 0x100003cd, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003cd, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 363 | 0x73d0cc | (unique, 0x10000849, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 364 | 0x73d0cc | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 365 | 0x73d0cc | (unique, 0x10000859, 8) = (unique, 0x10000851, 8) + (const, 0x5, 8) | (unique, 0x10000859, 8) | (unique, 0x10000851, 8), (const, 0x5, 8) | exact |
| 366 | 0x73d0cc | (unique, 0x100003d5, 8) = cast((unique, 0x10000849, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000849, 8) | inferred |
| 367 | 0x73d0cc | (unique, 0x10000851, 8) = cast((unique, 0x100005c5, 8)) | (unique, 0x10000851, 8) | (unique, 0x100005c5, 8) | inferred |
| 368 | 0x73d0cc | (unique, 0xbc00, 8) = cast((unique, 0x10000859, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000859, 8) | inferred |
| 369 | 0x73d0d0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 370 | 0x73d0d8 | *((unique, 0x100005d5, 8)) = (unique, 0x10000869, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d5, 8), (unique, 0x10000869, 8) | exact |
| 371 | 0x73d0d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 372 | 0x73d0d8 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 373 | 0x73d0d8 | (unique, 0x10000861, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000861, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 374 | 0x73d0d8 | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 375 | 0x73d0d8 | (unique, 0x100003e5, 8) = cast((unique, 0x10000861, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000861, 8) | inferred |
| 376 | 0x73d0d8 | (unique, 0x10000869, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x10000869, 8) | (unique, 0x100000ad, 8) | inferred |
| 377 | 0x73d0dc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 378 | 0x73d0e0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 379 | 0x73d0e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 380 | 0x73d0e0 | (unique, 0x100003ed, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003ed, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 381 | 0x73d0e0 | (unique, 0x10000871, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x10000871, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 382 | 0x73d0e0 | (unique, 0x100005dd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 383 | 0x73d0e0 | (unique, 0x10000881, 8) = (unique, 0x10000879, 8) + (const, 0x4, 8) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (const, 0x4, 8) | exact |
| 384 | 0x73d0e0 | (unique, 0x100003f5, 8) = cast((unique, 0x10000871, 8)) | (unique, 0x100003f5, 8) | (unique, 0x10000871, 8) | inferred |
| 385 | 0x73d0e0 | (unique, 0x10000879, 8) = cast((unique, 0x100005dd, 8)) | (unique, 0x10000879, 8) | (unique, 0x100005dd, 8) | inferred |
| 386 | 0x73d0e0 | (unique, 0xbc00, 8) = cast((unique, 0x10000881, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000881, 8) | inferred |
| 387 | 0x73d0e4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 388 | 0x73d0e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 389 | 0x73d0e4 | (unique, 0x10000405, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000405, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 390 | 0x73d0e4 | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 391 | 0x73d0e4 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 392 | 0x73d0e4 | (unique, 0x10000899, 8) = (unique, 0x10000891, 8) + (const, 0x5, 8) | (unique, 0x10000899, 8) | (unique, 0x10000891, 8), (const, 0x5, 8) | exact |
| 393 | 0x73d0e4 | (unique, 0x1000040d, 8) = cast((unique, 0x10000889, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000889, 8) | inferred |
| 394 | 0x73d0e4 | (unique, 0x10000891, 8) = cast((unique, 0x100005ed, 8)) | (unique, 0x10000891, 8) | (unique, 0x100005ed, 8) | inferred |
| 395 | 0x73d0e4 | (unique, 0xbc00, 8) = cast((unique, 0x10000899, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000899, 8) | inferred |
| 396 | 0x73d0e8 | branch((ram, 0x73d0f0, 1)) |  | (ram, 0x73d0f0, 1) | inferred |
| 397 | 0x73d0ec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 398 | 0x73d0f0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 399 | 0x73d0f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 400 | 0x73d0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 401 | 0x73d0f4 | (ram, 0x3210e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3210e0, 8), (unique, 0x23700, 8) | inferred |
| 402 | 0x73d0f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d6, 4) | inferred |
| 403 | 0x73d0f8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 404 | 0x73d108 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 405 | 0x73d108 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x73ce84\n0x73cea4"]
    BB1["Block 1\n0x73cea8\n0x73cec4"]
    BB2["Block 2\n0x73cec8\n0x73cf04"]
    BB3["Block 3\n0x73cfb0\n0x73cfb4"]
    BB4["Block 4\n0x73d0ec\n0x73d0ec"]
    BB5["Block 5\n0x73cfb8\n0x73cff8"]
    BB6["Block 6\n0x73cf08\n0x73cf20"]
    BB7["Block 7\n0x73cf20\n0x73cf20"]
    BB8["Block 8\n0x73cf20\n0x73cf44"]
    BB9["Block 9\n0x73cf44\n0x73cf44"]
    BB10["Block 10\n0x73cf44\n0x73cf8c"]
    BB11["Block 11\n0x73cffc\n0x73d014"]
    BB12["Block 12\n0x73cf90\n0x73cfac"]
    BB13["Block 13\n0x73d018\n0x73d028"]
    BB14["Block 14\n0x73d02c\n0x73d050"]
    BB15["Block 15\n0x73d054\n0x73d060"]
    BB16["Block 16\n0x73d064\n0x73d078"]
    BB17["Block 17\n0x73d07c\n0x73d0b4"]
    BB18["Block 18\n0x73d0b8\n0x73d0e8"]
    BB19["Block 19\n0x73d0f0\n0x73d108"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ce84 | 0x73cea4 | 0 | 2 |
| 1 | 0x73cea8 | 0x73cec4 | 1 | 1 |
| 2 | 0x73cec8 | 0x73cf04 | 2 | 2 |
| 3 | 0x73cfb0 | 0x73cfb4 | 1 | 2 |
| 4 | 0x73d0ec | 0x73d0ec | 1 | 1 |
| 5 | 0x73cfb8 | 0x73cff8 | 1 | 1 |
| 6 | 0x73cf08 | 0x73cf20 | 1 | 2 |
| 7 | 0x73cf20 | 0x73cf20 | 1 | 1 |
| 8 | 0x73cf20 | 0x73cf44 | 2 | 2 |
| 9 | 0x73cf44 | 0x73cf44 | 1 | 1 |
| 10 | 0x73cf44 | 0x73cf8c | 2 | 2 |
| 11 | 0x73cffc | 0x73d014 | 1 | 1 |
| 12 | 0x73cf90 | 0x73cfac | 1 | 1 |
| 13 | 0x73d018 | 0x73d028 | 2 | 2 |
| 14 | 0x73d02c | 0x73d050 | 1 | 1 |
| 15 | 0x73d054 | 0x73d060 | 2 | 2 |
| 16 | 0x73d064 | 0x73d078 | 1 | 1 |
| 17 | 0x73d07c | 0x73d0b4 | 2 | 1 |
| 18 | 0x73d0b8 | 0x73d0e8 | 2 | 1 |
| 19 | 0x73d0f0 | 0x73d108 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x73ce84\n0x73cea7"]
    BB1["Block 1\n0x73cea8\n0x73cec7"]
    BB2["Block 2\n0x73cec8\n0x73cf07"]
    BB3["Block 3\n0x73cf08\n0x73cf8f"]
    BB4["Block 4\n0x73cf90\n0x73cfaf"]
    BB5["Block 5\n0x73cfb0\n0x73cfb7"]
    BB6["Block 6\n0x73cfb8\n0x73cffb"]
    BB7["Block 7\n0x73cffc\n0x73d017"]
    BB8["Block 8\n0x73d018\n0x73d02b"]
    BB9["Block 9\n0x73d02c\n0x73d053"]
    BB10["Block 10\n0x73d054\n0x73d063"]
    BB11["Block 11\n0x73d064\n0x73d07b"]
    BB12["Block 12\n0x73d07c\n0x73d0b7"]
    BB13["Block 13\n0x73d0b8\n0x73d0eb"]
    BB14["Block 14\n0x73d0ec\n0x73d0ef"]
    BB15["Block 15\n0x73d0f0\n0x73d10b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73ce84 | 0x73cea7 | 9 |
| 1 | 0x73cea8 | 0x73cec7 | 8 |
| 2 | 0x73cec8 | 0x73cf07 | 16 |
| 3 | 0x73cf08 | 0x73cf8f | 34 |
| 4 | 0x73cf90 | 0x73cfaf | 8 |
| 5 | 0x73cfb0 | 0x73cfb7 | 2 |
| 6 | 0x73cfb8 | 0x73cffb | 17 |
| 7 | 0x73cffc | 0x73d017 | 7 |
| 8 | 0x73d018 | 0x73d02b | 5 |
| 9 | 0x73d02c | 0x73d053 | 10 |
| 10 | 0x73d054 | 0x73d063 | 4 |
| 11 | 0x73d064 | 0x73d07b | 6 |
| 12 | 0x73d07c | 0x73d0b7 | 15 |
| 13 | 0x73d0b8 | 0x73d0eb | 13 |
| 14 | 0x73d0ec | 0x73d0ef | 1 |
| 15 | 0x73d0f0 | 0x73d10b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGotoDoorAndOpen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326320, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000771, 8) |
| global_write | addr: (unique, 0x100004cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004e5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100004fd, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100007e1, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    CreateFirstSubTask -->|"call"| GetPad_callee
    CEventAreaCodes_callee["CEventAreaCodes"]
    CreateFirstSubTask -->|"call"| CEventAreaCodes_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    CreateFirstSubTask -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    CreateFirstSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    CreateFirstSubTask -->|"call"| BlendAnimation_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    _CEventAreaCodes_callee["~CEventAreaCodes"]
    CreateFirstSubTask -->|"call"| _CEventAreaCodes_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x73cea0` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x73ceac` | No | Yes | GetPad |
| `CEventAreaCodes` | `CEventAreaCodes` | `0x326320` | `0x73ced0` | No | Yes | CEventAreaCodes |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x73ced4` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x73cee0` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x73cfc4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73cfcc` | No | Yes | CTaskSimple |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x73d05c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x73d078` | No | Yes | BlendAnimation |
| `operator_new` | `CTask` | `0x32c460` | `0x73d080` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73d088` | No | Yes | CTaskSimple |
| `~CEventAreaCodes` | `CEventAreaCodes` | `0x3210e0` | `0x73d0f4` | No | Yes | ~CEventAreaCodes |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882dd0` | — | — | INDIRECTION | No | Yes |
| `0x8fb5c8` | — | — | DATA | No | Yes |
| `0x939778` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGotoDoorAndOpen`

```mermaid
classDiagram
    class CTaskComplexGotoDoorAndOpen {
        CTaskComplex super_CTaskComplex
        CObject * m_pDoor
        CVector m_target1
        CVector m_target2
        CTaskTimer m_timer
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        virtual ~CTaskComplexGotoDoorAndOpen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939710`
