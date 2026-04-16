# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootStealth::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4790` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootStealth` |
| **Class** | `CTaskComplexKillPedOnFootStealth` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 255 |
| **Body Range** | `0x6e4790` .. `0x6e4b8b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6112
DWARF DIE: eb1441
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e4790
 * Qualified namespace: CTaskComplexKillPedOnFootStealth
 * Class / struct (namespace): CTaskComplexKillPedOnFootStealth
 * Signature: CTask * ControlSubTask(CTaskComplexKillPedOnFootStealth * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedTargetPed @ 0x329cc0 | CPedGeometryAnalyser
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CanSeeEntityWithLights @ 0x3228b0 | CPedIntelligence
 * CALLEE: ControlSubTask @ 0x6e3c38 | CTaskComplexKillPedOnFoot
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexInvestigateDisturbance @ 0x31f810 | CTaskComplexInvestigateDisturbance
 * CALLEE: CreateFirstSubTask @ 0x6e38c8 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: undefined4 | undefined4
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAttack.cpp:6112
   DWARF DIE: eb1441
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillPedOnFootStealth * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootStealth::ControlSubTask(CTaskComplexKillPedOnFootStealth *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  CTaskComplexInvestigateDisturbance *this_00;
  CTask *pCVar10;
  CTaskComplexSequence *this_01;
  CTaskSimpleStandStill *this_02;
  CTaskSimpleRunAnim *pCVar11;
  uint32 uVar12;
  CPed *pCVar13;
  CMatrix *pCVar14;
  CMatrix *pCVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  CVector local_60;
  
                    /* Unresolved local var: int iTimeLapsed@[???]
                       Unresolved local var: bool bLineOfSight@[???] */
  pCVar13 = (this->super_CTaskComplexKillPedOnFoot).m_pTargetPed;
  if (pCVar13 == (CPed *)0x0) {
    pCVar10 = CTaskComplexKillPedOnFoot::ControlSubTask(&this->super_CTaskComplexKillPedOnFoot,pPed)
    ;
    return pCVar10;
  }
  bVar7 = CPedGeometryAnalyser::CanPedTargetPed(pPed,pCVar13,true);
  uVar3 = CTimer::m_snTimeInMilliseconds;
  uVar12 = this->m_iCantSeePedStartTime;
  if (uVar12 == 0xffffffff) {
    if (!bVar7) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_iCantSeePedStartTime = CTimer::m_snTimeInMilliseconds;
      uVar12 = uVar3;
joined_r0x006e4944:
      if (uVar12 != 0xffffffff) goto LAB_006e4948;
      goto LAB_006e4a00;
    }
    pCVar13 = (this->super_CTaskComplexKillPedOnFoot).m_pTargetPed;
    this->m_iCantSeePedStartTime = -1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    *(RwReal *)&this->field_0x54 = (pCVar2->m_translate).super_RwV3d.z;
    *(undefined8 *)&(this->super_CTaskComplexKillPedOnFoot).field_0x4c =
         *(undefined8 *)&(pCVar2->m_translate).super_RwV3d;
    pCVar10 = (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask;
  }
  else {
    if (!bVar7) {
LAB_006e4948:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (5000 < (int)(CTimer::m_snTimeInMilliseconds - uVar12)) {
        CPed::Say(pPed,0xce,0,1.0,'\0','\0','\0');
        fVar16 = *(float *)&this->field_0x54;
        if (-9999.9 < fVar16) {
          pCVar10 = (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask;
          if (((pCVar10 != (CTask *)0x0) && (iVar8 = (*pCVar10->_vptr_CTask[5])(), iVar8 != 0x3a7))
             && (pCVar10 = (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask,
                uVar9 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0), (uVar9 & 1) != 0)) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CTaskComplexInvestigateDisturbance * p@[???] */
            this_00 = CTask::operator_new(0x30);
            CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance
                      (this_00,(CVector *)&(this->super_CTaskComplexKillPedOnFoot).field_0x4c,
                       (CEntity *)(this->super_CTaskComplexKillPedOnFoot).m_pTargetPed);
            return (CTask *)this_00;
          }
          fVar16 = *(float *)&this->field_0x54;
        }
        if (((fVar16 <= -9999.9) &&
            (pCVar10 = (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask,
            pCVar10 != (CTask *)0x0)) &&
           ((iVar8 = (*pCVar10->_vptr_CTask[5])(), iVar8 != 0xf4 &&
            (pCVar10 = (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask,
            uVar9 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0), (uVar9 & 1) != 0)))) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CTaskComplexSequence * p@[???] */
          this_01 = CTask::operator_new(0x70);
          CTaskComplexSequence::CTaskComplexSequence(this_01);
          this_02 = CTask::operator_new(0x28);
          CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,1000,false,false,8.0);
          CTaskComplexSequence::AddTask(this_01,(CTask *)this_02);
          pCVar11 = CTask::operator_new(0x30);
          CTaskSimpleRunAnim::CTaskSimpleRunAnim
                    (pCVar11,pPed->m_motionAnimGroup,ANIM_STD_ROADCROSS,4.0,false);
          CTaskComplexSequence::AddTask(this_01,(CTask *)pCVar11);
          pCVar11 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
          CTaskSimpleRunAnim::CTaskSimpleRunAnim
                    (pCVar11,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
          (pCVar11->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
               (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
          CTaskComplexSequence::AddTask(this_01,(CTask *)pCVar11);
          return (CTask *)this_01;
        }
      }
      goto LAB_006e4b68;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: float fDot@[???]
                       Unresolved local var: CVector * vForward@[???] */
    pCVar13 = (this->super_CTaskComplexKillPedOnFoot).m_pTargetPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    local_60.super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    local_60.super_RwV3d.y =
         (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    local_60.super_RwV3d.z =
         (pCVar2->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    CVector::Normalise(&local_60);
    RVar6 = local_60.super_RwV3d.z;
    RVar5 = local_60.super_RwV3d.y;
    RVar4 = local_60.super_RwV3d.x;
    pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar17 = pCVar14->xy;
    uVar18 = pCVar14->yy;
    uVar19 = pCVar14->zy;
    fVar16 = CPedIntelligence::CanSeeEntityWithLights
                       (pPed->m_pPedIntelligence,
                        (CEntity *)(this->super_CTaskComplexKillPedOnFoot).m_pTargetPed,true);
    if ((fVar16 <= 0.0) ||
       ((float)uVar18 * RVar5 + RVar4 * fVar17 + (float)uVar19 * RVar6 <=
        CPedAcquaintanceScanner::ms_fThresholdDotProduct)) {
      uVar12 = this->m_iCantSeePedStartTime;
      goto joined_r0x006e4944;
    }
    pCVar13 = (this->super_CTaskComplexKillPedOnFoot).m_pTargetPed;
    this->m_iCantSeePedStartTime = -1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    *(RwReal *)&this->field_0x54 = (pCVar2->m_translate).super_RwV3d.z;
    *(undefined8 *)&(this->super_CTaskComplexKillPedOnFoot).field_0x4c =
         *(undefined8 *)&(pCVar2->m_translate).super_RwV3d;
LAB_006e4a00:
    pCVar10 = (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask;
  }
  if (((pCVar10 != (CTask *)0x0) &&
      ((iVar8 = (*pCVar10->_vptr_CTask[5])(), iVar8 == 0x3a7 ||
       (iVar8 = (*((this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask)->
                  _vptr_CTask[5])(), iVar8 == 0xf4)))) &&
     (pCVar10 = (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask,
     uVar9 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0), (uVar9 & 1) != 0)) {
    pCVar10 = CTaskComplexKillPedOnFoot::CreateFirstSubTask
                        (&this->super_CTaskComplexKillPedOnFoot,pPed);
    return pCVar10;
  }
LAB_006e4b68:
  return (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4790` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e47b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6e47b0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e47b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e47b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6e47b8` | **CBRANCH** | `` | `(ram, 0x6e48cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e47c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329cc0, 8), (register, 0x4008, 8), (register, 0x4040, 8), (co...` | Direct function call |
| 7 | `0x6e47c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6e47c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6e47c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6e47c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6e47c8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e47c8` | **COPY** | `(unique, 0x1000085e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 13 | `0x6e47cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6e47cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e47d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 16 | `0x6e47d4` | **CBRANCH** | `` | `(ram, 0x6e48f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e47d8` | **CBRANCH** | `` | `(ram, 0x6e4948, 1), (unique, 0x1000082a, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e47d8` | **BOOL_NEGATE** | `(unique, 0x1000082a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 19 | `0x6e47dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e47dc` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e47dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e47e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6e47e0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e47e0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e47e0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e47e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e47e4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e47e4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e47e4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e47e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e47ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6e47ec` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e47ec` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e47ec` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e47ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e47f0` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e47f0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e47f0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e47f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e47f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6e47f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e47fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6e47fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000089e, 8), (unique, 0x100008a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6e47fc` | **COPY** | `(unique, 0x1000089e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x6e47fc` | **COPY** | `(unique, 0x100008a6, 8)` | `(unique, 0x100008da, 8)` | Direct copy/assignment of a value |
| 46 | `0x6e47fc` | **CAST** | `(unique, 0x100008da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x6e4800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e4804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x6e4808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6e4808` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000087e, 8), (unique, 0x10000886, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6e4808` | **COPY** | `(unique, 0x1000087e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x6e4808` | **COPY** | `(unique, 0x10000886, 8)` | `(unique, 0x100008e2, 8)` | Direct copy/assignment of a value |
| 53 | `0x6e4808` | **CAST** | `(unique, 0x100008e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x6e480c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8)` | Load value from memory address |
| 55 | `0x6e480c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e480c` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e480c` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e4810` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000834, 8)` | Load value from memory address |
| 59 | `0x6e4810` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e4810` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e4810` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e4814` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 63 | `0x6e481c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6e481c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e481c` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e481c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e4820` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6e4820` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e4820` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e4820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e4824` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 72 | `0x6e482c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6e482c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e482c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e482c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e4830` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x6e4830` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e4830` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e4830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e4834` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 81 | `0x6e483c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 82 | `0x6e483c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6e483c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6e483c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6e483c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6e483c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6e483c` | **COPY** | `(unique, 0x10000862, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 88 | `0x6e483c` | **COPY** | `(unique, 0x10000866, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 89 | `0x6e483c` | **COPY** | `(unique, 0x1000086a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 90 | `0x6e4840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6e4840` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e4840` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e4840` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e4840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e4844` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6e4844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e4848` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6e4848` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e4848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e4854` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x6e4854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e4858` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e4858` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e4858` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084e, 8)` | Load value from memory address |
| 105 | `0x6e4858` | **LOAD** | `(register, 0x5164, 4)` | `(const, 0x1b1, 4), (unique, 0x10000856, 8)` | Load value from memory address |
| 106 | `0x6e4860` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3228b0, 8), (register, 0x4000, 8), (unique, 0x100008ea, 8), (...` | Direct function call |
| 107 | `0x6e4860` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6e4860` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6e4860` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6e4860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6e4860` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6e4860` | **CAST** | `(unique, 0x100008ea, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 113 | `0x6e4868` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 114 | `0x6e4868` | **CBRANCH** | `` | `(ram, 0x6e49f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6e4874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100008f2, 4), (unique, 0x10000866, 4)` | Floating-point multiplication |
| 116 | `0x6e4874` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x100008f6, 4), (unique, 0x1000086a, 4)` | Floating-point multiplication |
| 117 | `0x6e4874` | **CAST** | `(unique, 0x100008f2, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 118 | `0x6e4874` | **CAST** | `(unique, 0x100008f6, 4)` | `(register, 0x5164, 4)` | Type cast without changing bit representation |
| 119 | `0x6e4878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000862, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 120 | `0x6e4878` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x6e4884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 122 | `0x6e488c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (ram, 0xd8c178, 4)` | Floating-point less-than-or-equal |
| 123 | `0x6e488c` | **CBRANCH** | `` | `(ram, 0x6e49f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6e4890` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6e4890` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e4890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e4898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 128 | `0x6e4898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6e4898` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6e4898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e489c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6e489c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e489c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e489c` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e489c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e48a0` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e48a0` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e48a0` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e48a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e48a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e48a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x6e48ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6e48ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000086e, 8), (unique, 0x10000876, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6e48ac` | **COPY** | `(unique, 0x1000086e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x6e48ac` | **COPY** | `(unique, 0x10000876, 8)` | `(unique, 0x1000094e, 8)` | Direct copy/assignment of a value |
| 146 | `0x6e48ac` | **CAST** | `(unique, 0x1000094e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x6e48b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x6e48b0` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e48b0` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e48b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e48b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000956, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 152 | `0x6e48b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6e48b4` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6e48b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e48b4` | **CAST** | `(unique, 0x10000956, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 156 | `0x6e48b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000095e, 8)` | Load value from memory address |
| 157 | `0x6e48b8` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e48b8` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e48b8` | **CAST** | `(unique, 0x1000095e, 8)` | `(unique, 0x100007da, 8)` | Type cast without changing bit representation |
| 160 | `0x6e48bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000966, 8), (register, 0x4048, 8)` | Store value to memory address |
| 161 | `0x6e48bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6e48bc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6e48bc` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6e48bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004ad, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e48bc` | **CAST** | `(unique, 0x10000966, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 166 | `0x6e48c8` | **BRANCH** | `` | `(ram, 0x6e4a00, 1)` | Unconditional jump to target address |
| 167 | `0x6e48ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e3c38, 8), (unique, 0x100008b2, 8), (register, 0x4008, 8)` | Direct function call |
| 168 | `0x6e48ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 169 | `0x6e48ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6e48ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 171 | `0x6e48ec` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6e48ec` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 173 | `0x6e48ec` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e48f0` | **CBRANCH** | `` | `(ram, 0x6e4930, 1), (unique, 0x1000084c, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6e48f0` | **BOOL_NEGATE** | `(unique, 0x1000084c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 176 | `0x6e48f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6e48f4` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e48f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6e48fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 180 | `0x6e48fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6e48fc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6e48fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e4900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x6e4900` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6e4900` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e4900` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e4900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000505, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e4904` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e4904` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6e4904` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x1000052d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e4904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000053d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e4908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e490c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x6e4910` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6e4910` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000088e, 8), (unique, 0x10000896, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6e4910` | **COPY** | `(unique, 0x1000088e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 197 | `0x6e4910` | **COPY** | `(unique, 0x10000896, 8)` | `(unique, 0x100008ba, 8)` | Direct copy/assignment of a value |
| 198 | `0x6e4910` | **CAST** | `(unique, 0x100008ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x6e4914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x6e4914` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e4914` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e4914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e4918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 204 | `0x6e4918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6e4918` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6e4918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e4918` | **CAST** | `(unique, 0x100008c2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 208 | `0x6e491c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8)` | Load value from memory address |
| 209 | `0x6e491c` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6e491c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6e491c` | **CAST** | `(unique, 0x100008ca, 8)` | `(unique, 0x100007e2, 8)` | Type cast without changing bit representation |
| 212 | `0x6e4920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x4040, 8)` | Store value to memory address |
| 213 | `0x6e4920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6e4920` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6e4920` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6e4920` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000595, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e4920` | **CAST** | `(unique, 0x100008d2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 218 | `0x6e4924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x6e4924` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6e4924` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6e4924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6e4928` | **INT_NOTEQUAL** | `(unique, 0x100007b5, 1)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x6e4928` | **CBRANCH** | `` | `(ram, 0x6e4a08, 1), (unique, 0x100007b5, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6e4928` | **MULTIEQUAL** | `(unique, 0x100007ad, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6e4928` | **MULTIEQUAL** | `(unique, 0x100007b6, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6e4928` | **MULTIEQUAL** | `(unique, 0x100007ba, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6e4928` | **MULTIEQUAL** | `(unique, 0x100007be, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6e4928` | **MULTIEQUAL** | `(unique, 0x100007c2, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6e4928` | **MULTIEQUAL** | `(unique, 0x100007c6, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6e493c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 231 | `0x6e493c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6e493c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6e493c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6e4940` | **INT_NOTEQUAL** | `(unique, 0x1000016a, 1)` | `(unique, 0x10000177, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 235 | `0x6e4944` | **CBRANCH** | `` | `(ram, 0x6e4a00, 1), (unique, 0x1000016a, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6e4944` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6e4944` | **MULTIEQUAL** | `(unique, 0x1000016f, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6e4944` | **MULTIEQUAL** | `(unique, 0x10000173, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6e4944` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(unique, 0x100008ae, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6e4944` | **MULTIEQUAL** | `(unique, 0x1000017b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6e4944` | **MULTIEQUAL** | `(unique, 0x1000017f, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6e4944` | **COPY** | `(unique, 0x100008ae, 4)` | `(unique, 0x1000085e, 4)` | Direct copy/assignment of a value |
| 243 | `0x6e4948` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000016b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6e4948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000017b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6e4948` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (unique, 0x1000017f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6e4954` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4040, 4)` | Integer subtraction |
| 250 | `0x6e4960` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1388, 4), (unique, 0x100008fa, 4)` | Signed integer less-than (<) |
| 251 | `0x6e4960` | **CBRANCH** | `` | `(ram, 0x6e4b68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6e4960` | **CAST** | `(unique, 0x100008fa, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 253 | `0x6e4980` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xce, 2), (const, ...` | Direct function call |
| 254 | `0x6e4980` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6e4980` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6e4980` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6e4980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6e4980` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6e4988` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fe, 8)` | Load value from memory address |
| 260 | `0x6e4988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6e4988` | **CAST** | `(unique, 0x100008fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 262 | `0x6e4994` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc61c3f9a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 263 | `0x6e4994` | **CBRANCH** | `` | `(ram, 0x6e4a6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6e4998` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x6e4998` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6e4998` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6e4998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6e499c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x6e499c` | **CBRANCH** | `` | `(ram, 0x6e4a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6e49a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8)` | Load value from memory address |
| 271 | `0x6e49a0` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6e49a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x6e49a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x6e49a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 275 | `0x6e49a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6e49a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6e49a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6e49a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6e49a8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6e49ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a7, 4)` | Integer inequality comparison (!=) |
| 281 | `0x6e49b0` | **CBRANCH** | `` | `(ram, 0x6e4a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x6e49b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x6e49b4` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6e49b4` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6e49b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6e49c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8)` | Load value from memory address |
| 287 | `0x6e49c4` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6e49c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x6e49c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6e49cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 291 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6e49cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6e49cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6e49cc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6e49d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 297 | `0x6e49d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 298 | `0x6e49d0` | **CBRANCH** | `` | `(ram, 0x6e4a68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x6e49d8` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6e49d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000645, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6e49dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 302 | `0x6e49dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6e49dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6e49dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6e49dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6e49dc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6e49e0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x6e49e0` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6e49e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6e49ec` | **CALL** | `` | `(ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x10000906, 8), (...` | Direct function call |
| 311 | `0x6e49ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6e49ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6e49ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6e49ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6e49ec` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6e49ec` | **CAST** | `(unique, 0x10000906, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 317 | `0x6e49ec` | **CAST** | `(unique, 0x1000090e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 318 | `0x6e49f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x6e49f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6e4a00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x6e4a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000016b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6e4a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6e4a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6e4a00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000017b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6e4a00` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (unique, 0x1000017f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6e4a00` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6e4a00` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6e4a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6e4a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a5, 8)` | Load value from memory address |
| 330 | `0x6e4a08` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6e4a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x6e4a0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x6e4a10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 334 | `0x6e4a10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100007b6, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6e4a10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100007ba, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6e4a10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100007be, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6e4a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100007c2, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6e4a10` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(unique, 0x100007c6, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6e4a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a7, 4)` | Integer equality comparison (==) |
| 340 | `0x6e4a18` | **CBRANCH** | `` | `(ram, 0x6e4a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x6e4a1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x6e4a1c` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6e4a1c` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6e4a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6e4a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8)` | Load value from memory address |
| 346 | `0x6e4a20` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6e4a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x6e4a24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x6e4a28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 350 | `0x6e4a28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6e4a28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6e4a28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6e4a28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6e4a28` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6e4a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 356 | `0x6e4a30` | **CBRANCH** | `` | `(ram, 0x6e4b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x6e4a34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x6e4a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6e4a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6e4a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6e4a34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6e4a34` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6e4a34` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6e4a34` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6e4a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6e4a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000705, 8)` | Load value from memory address |
| 367 | `0x6e4a44` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6e4a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x6e4a48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x6e4a4c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 371 | `0x6e4a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6e4a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6e4a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6e4a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6e4a4c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6e4a50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 377 | `0x6e4a50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 378 | `0x6e4a50` | **CBRANCH** | `` | `(ram, 0x6e4b68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 379 | `0x6e4a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e38c8, 8), (unique, 0x1000096e, 8), (register, 0x4008, 8)` | Direct function call |
| 380 | `0x6e4a5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6e4a5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6e4a5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6e4a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6e4a5c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6e4a5c` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 386 | `0x6e4a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000091e, 8)` | Load value from memory address |
| 387 | `0x6e4a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6e4a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6e4a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6e4a68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6e4a68` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6e4a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6e4a68` | **CAST** | `(unique, 0x1000091e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 394 | `0x6e4a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6e4a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6e4a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6e4a6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6e4a6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6e4a6c` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6e4a70` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc61c3f9a, 4)` | Floating-point less-than-or-equal |
| 401 | `0x6e4a70` | **CBRANCH** | `` | `(ram, 0x6e4b68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6e4a74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x6e4a74` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6e4a74` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6e4a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000725, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6e4a78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 407 | `0x6e4a78` | **CBRANCH** | `` | `(ram, 0x6e4b68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6e4a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8)` | Load value from memory address |
| 409 | `0x6e4a7c` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6e4a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x6e4a80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x6e4a84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 413 | `0x6e4a84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6e4a84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6e4a84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6e4a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6e4a84` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6e4a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer inequality comparison (!=) |
| 419 | `0x6e4a8c` | **CBRANCH** | `` | `(ram, 0x6e4b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6e4a90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x6e4a90` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6e4a90` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6e4a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000755, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6e4aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8)` | Load value from memory address |
| 425 | `0x6e4aa0` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6e4aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x6e4aa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x6e4aa8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 429 | `0x6e4aa8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6e4aa8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6e4aa8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6e4aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6e4aa8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6e4aac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 435 | `0x6e4aac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 436 | `0x6e4aac` | **CBRANCH** | `` | `(ram, 0x6e4b68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x6e4ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 438 | `0x6e4ab4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6e4ab4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6e4ab4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6e4ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6e4ab4` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6e4abc` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 444 | `0x6e4abc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6e4abc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6e4abc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6e4abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6e4abc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6e4ac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 450 | `0x6e4ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6e4ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6e4ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6e4ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6e4ac4` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6e4adc` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const,...` | Direct function call |
| 456 | `0x6e4adc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6e4adc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6e4adc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6e4adc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6e4adc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6e4ae8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000926, 8)` | Direct function call |
| 462 | `0x6e4ae8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6e4ae8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6e4ae8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6e4ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6e4ae8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6e4ae8` | **CAST** | `(unique, 0x10000926, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 468 | `0x6e4af0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 469 | `0x6e4af0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6e4af0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6e4af0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6e4af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6e4af0` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6e4af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x6e4af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6e4b0c` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 477 | `0x6e4b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6e4b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6e4b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6e4b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6e4b0c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6e4b18` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000092e, 8)` | Direct function call |
| 483 | `0x6e4b18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6e4b18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6e4b18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6e4b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6e4b18` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6e4b18` | **CAST** | `(unique, 0x1000092e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 489 | `0x6e4b20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 490 | `0x6e4b20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6e4b20` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6e4b20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6e4b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6e4b20` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6e4b44` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 496 | `0x6e4b44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6e4b44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6e4b44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6e4b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6e4b44` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6e4b44` | **COPY** | `(unique, 0x10000185, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 502 | `0x6e4b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000844, 8), (unique, 0x10000936, 8)` | Store value to memory address |
| 503 | `0x6e4b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6e4b5c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6e4b5c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6e4b5c` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6e4b5c` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6e4b5c` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000822, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6e4b5c` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x1000083c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6e4b5c` | **CAST** | `(unique, 0x10000936, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 511 | `0x6e4b60` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000093e, 8)` | Direct function call |
| 512 | `0x6e4b60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6e4b60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6e4b60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6e4b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6e4b60` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6e4b60` | **CAST** | `(unique, 0x1000093e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 518 | `0x6e4b68` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x6e4b68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100007c2, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6e4b68` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(unique, 0x100007c6, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6e4b68` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6e4b68` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6e4b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000795, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6e4b6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 525 | `0x6e4b6c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 526 | `0x6e4b6c` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 527 | `0x6e4b6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 528 | `0x6e4b6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 529 | `0x6e4b6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 530 | `0x6e4b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 531 | `0x6e4b88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 532 | `0x6e4b88` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 533 | `0x6e4b88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 534 | `0x6e4b88` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 535 | `0x6e4b88` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000946, 8)` | Return from current function |
| 536 | `0x6e4b88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 537 | `0x6e4b88` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 538 | `0x6e4b88` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000916, 8)` | Return from current function |
| 539 | `0x6e4b88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 540 | `0x6e4b88` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 541 | `0x6e4b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 542 | `0x6e4b88` | **CAST** | `(unique, 0x10000916, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 543 | `0x6e4b88` | **CAST** | `(unique, 0x10000946, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3424 | 3709 | 285 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 183 | 3667 | 3484 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 746 | 3543 | 2797 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 73 | 3459 | 3386 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 276 | 3514 | 3238 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 32 | 40 | 8 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 741 | 3536 | 2795 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 61 | 3452 | 3391 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 271 | 3507 | 3236 |
| pPed | (register, 0x4008, 8) | ? | — | 40 | 3611 | 3571 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 42 | 2772 | 2730 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 721 | 3416 | 2695 |
| uVar12 | (unique, 0x10000177, 4) | ? | — | 803 | 3416 | 2613 |
| uVar12 | (unique, 0x100008ae, 4) | ? | — | 3416 | 3683 | 267 |
| uVar12 | (register, 0x4040, 4) | ? | — | 446 | 2772 | 2326 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 656 | 3701 | 3045 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 682 | 3703 | 3021 |
| uVar18 | (register, 0x5160, 4) | ? | — | 3669 | 3692 | 23 |
| fVar17 | (register, 0x5120, 4) | ? | — | 200 | 237 | 37 |
| fVar16 | (register, 0x5000, 4) | ? | — | 212 | 227 | 15 |
| fVar16 | (register, 0x5000, 4) | ? | — | 583 | 3302 | 2719 |
| fVar16 | (register, 0x5000, 4) | ? | — | 479 | 3302 | 2823 |
| fVar16 | (register, 0x5000, 4) | ? | — | 564 | 3302 | 2738 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 63 | 3460 | 3397 |
| local_60 | (unique, 0x1000016b, 4) | ? | — | 2909 | 3413 | 504 |
| local_60 | (unique, 0x100007b6, 4) | ? | — | 2901 | 3620 | 719 |
| local_60 | (register, 0x5000, 4) | ? | — | 135 | 2881 | 2746 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2880 | 2880 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2880 | 3620 | 740 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2881 | 3672 | 791 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2882 | 3413 | 531 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2883 | 2910 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2883 | 2908 | 25 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2884 | 2907 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2885 | 2907 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2899 | 2900 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2900 | 2900 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2909 | 3620 | 711 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2901 | 2911 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2902 | 2911 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2903 | 2911 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2903 | 2904 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2904 | 2904 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2907 | 2908 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2886 | 2908 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2886 | 2887 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2887 | 2888 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2888 | 2889 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2889 | 2890 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2890 | 2891 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2891 | 2892 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2892 | 2893 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2893 | 2894 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2894 | 2895 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2895 | 2896 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2896 | 2897 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2897 | 2898 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2898 | 2898 | 0 |
| uVar19 | (register, 0x5164, 4) | ? | — | 3670 | 3693 | 23 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1081 | 3478 | 2397 |
| pCVar1 | (unique, 0x1000087e, 8) | ? | — | 1081 | 3677 | 2596 |
| pCVar1 | (unique, 0x10000886, 8) | ? | — | 1081 | 3678 | 2597 |
| RVar5 | (unique, 0x10000866, 4) | ? | — | 232 | 3673 | 3441 |
| RVar4 | (unique, 0x10000862, 4) | ? | — | 237 | 3672 | 3435 |
| uVar3 | (unique, 0x1000085e, 4) | ? | — | 3671 | 3683 | 12 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1082 | 3550 | 2468 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1085 | 3473 | 2388 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1078 | 3521 | 2443 |
| pCVar2 | (unique, 0x1000086e, 8) | ? | — | 1078 | 3675 | 2597 |
| pCVar2 | (unique, 0x10000876, 8) | ? | — | 1078 | 3676 | 2598 |
| pCVar2 | (unique, 0x1000088e, 8) | ? | — | 1082 | 3679 | 2597 |
| pCVar2 | (unique, 0x10000896, 8) | ? | — | 1082 | 3680 | 2598 |
| pCVar2 | (unique, 0x1000089e, 8) | ? | — | 1085 | 3681 | 2596 |
| pCVar2 | (unique, 0x100008a6, 8) | ? | — | 1085 | 3682 | 2597 |
| uVar9 | (register, 0x4000, 4) | ? | — | 538 | 540 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 618 | 620 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 382 | 384 | 2 |
| iVar8 | (register, 0x4000, 4) | ? | — | 515 | 521 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 595 | 601 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 338 | 344 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 358 | 364 | 6 |
| bVar7 | (register, 0x4000, 1) | ? | — | 40 | 3664 | 3624 |
| RVar6 | (unique, 0x1000086a, 4) | ? | — | 233 | 3674 | 3441 |
| this_02 | (register, 0x4000, 8) | ? | — | 634 | 3700 | 3066 |
| this_01 | (register, 0x4000, 8) | ? | — | 628 | 3646 | 3018 |
| pCVar10 | (unique, 0x100007ad, 8) | ? | — | 787 | 3618 | 2831 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 852 | 853 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 786 | 3618 | 2832 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 329 | 3618 | 3289 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 506 | 3566 | 3060 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 528 | 3572 | 3044 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 586 | 3604 | 3018 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 608 | 3610 | 3002 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 372 | 3597 | 3225 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 391 | 3660 | 3269 |
| this_00 | (register, 0x4000, 8) | ? | — | 555 | 3653 | 3098 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootStealth * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootStealth * | (register, 0x4000, 8) |
| pCVar11 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar11 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_01 | CTaskComplexSequence * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexInvestigateDisturbance * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar12 | (unique, 0x10000177, 4) | 0x6e4944 | INT_NOTEQUAL@0x6e4940, MULTIEQUAL@0x6e4948 |
| uVar12 | (register, 0x4040, 4) | 0x6e4948 | INT_SUB@0x6e4954 |
| fVar16 | (register, 0x5000, 4) | 0x6e4a6c | FLOAT_LESSEQUAL@0x6e4a70 |
| local_60 | (unique, 0x1000016b, 4) | 0x6e4944 | MULTIEQUAL@0x6e4948, MULTIEQUAL@0x6e4a00 |
| local_60 | (unique, 0x100007b6, 4) | 0x6e4928 | INDIRECT@0x6e4a10 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e4948 | INDIRECT@0x6e4980 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e4a00 | MULTIEQUAL@0x6e4928 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e4a34 | INDIRECT@0x6e4a4c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e4a68 | MULTIEQUAL@0x6e4a6c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6e4a6c | INDIRECT@0x6e4a84 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e4808 | PTRSUB@0x6e4810, PTRSUB@0x6e4820, PTRSUB@0x6e4830 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e4910 | PTRSUB@0x6e4914, PTRSUB@0x6e491c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e47fc | PTRSUB@0x6e480c, PTRSUB@0x6e481c, PTRSUB@0x6e482c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e48ac | PTRSUB@0x6e48b0, PTRSUB@0x6e48b8 |
| pCVar10 | (unique, 0x100007ad, 8) | 0x6e4928 | INT_NOTEQUAL@0x6e4928, PTRSUB@0x6e4a08 |

### SSA Def-Use Graph

Nodes: 96 | Edges: 270

## Decompiler AST

Nodes: 1128 | Edges: 1127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e4790 | — |
| block_1 | BlockNode | B1 | 0x6e48cc | — |
| block_2 | BlockNode | B2 | 0x6e47bc | — |
| block_3 | BlockNode | B3 | 0x6e48f0 | — |
| block_4 | BlockNode | B4 | 0x6e48f4 | — |
| block_5 | BlockNode | B5 | 0x6e4910 | — |
| block_6 | BlockNode | B6 | 0x6e4910 | — |
| block_7 | BlockNode | B7 | 0x6e4930 | — |
| block_8 | BlockNode | B8 | 0x6e47d8 | — |
| block_9 | BlockNode | B9 | 0x6e47dc | — |
| block_10 | BlockNode | B10 | 0x6e47fc | — |
| block_11 | BlockNode | B11 | 0x6e47fc | — |
| block_12 | BlockNode | B12 | 0x6e4808 | — |
| block_13 | BlockNode | B13 | 0x6e4808 | — |
| block_14 | BlockNode | B14 | 0x6e486c | — |
| block_15 | BlockNode | B15 | 0x6e49f4 | — |
| block_16 | BlockNode | B16 | 0x6e4944 | — |
| block_17 | BlockNode | B17 | 0x6e4948 | — |
| block_18 | BlockNode | B18 | 0x6e4964 | — |
| block_19 | BlockNode | B19 | 0x6e4998 | — |
| block_20 | BlockNode | B20 | 0x6e49a0 | — |
| block_21 | BlockNode | B21 | 0x6e49b4 | — |
| block_22 | BlockNode | B22 | 0x6e49d4 | — |
| block_23 | BlockNode | B23 | 0x6e4a68 | — |
| block_24 | BlockNode | B24 | 0x6e4a6c | — |
| block_25 | BlockNode | B25 | 0x6e4a74 | — |
| block_26 | BlockNode | B26 | 0x6e4a7c | — |
| block_27 | BlockNode | B27 | 0x6e4a90 | — |
| block_28 | BlockNode | B28 | 0x6e4ab0 | — |
| block_29 | BlockNode | B29 | 0x6e4890 | — |
| block_30 | BlockNode | B30 | 0x6e48ac | — |
| block_31 | BlockNode | B31 | 0x6e48ac | — |
| block_32 | BlockNode | B32 | 0x6e4a00 | — |
| block_33 | BlockNode | B33 | 0x6e4928 | — |
| block_34 | BlockNode | B34 | 0x6e4a08 | — |
| block_35 | BlockNode | B35 | 0x6e4a1c | — |
| block_36 | BlockNode | B36 | 0x6e4a34 | — |
| block_37 | BlockNode | B37 | 0x6e4a54 | — |
| block_38 | BlockNode | B38 | 0x6e4b68 | — |
| stmt_0 | StmtNode | assignment | 0x6e4790 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6e47b0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e47b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e47b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e47b8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6e47b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e48cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6e47c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x329cc0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x6e47c8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e47c8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e47c8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e47c8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e47c8 | 11 |
| expr_23 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e47c8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000085e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6e47cc | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e47cc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e47d0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6e47d4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6e48f0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6e47d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6e4948, 1), (unique, 0x1000082a, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e47d8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000082a, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6e47dc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e47dc | 20 |
| expr_41 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e47dc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6e47e0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e47e0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e47e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e47e0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e47e0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e47e4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e47e4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e47e4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e47e4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6e47ec | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e47ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000245, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e47ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e47ec | 34 |
| expr_69 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e47ec | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e47f0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e47f0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e47f0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e47f0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029d, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e47f4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e47f8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6e47fc | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e47fc | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000089e, 8), (unique, 0x100008a6, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e47fc | 44 |
| expr_89 | ExprNode | (unique, 0x1000089e, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e47fc | 45 |
| expr_91 | ExprNode | (unique, 0x100008a6, 8) (unique, 0x100008da, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e47fc | 46 |
| expr_93 | ExprNode | (unique, 0x100008da, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e4800 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e4804 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6e4808 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e4808 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000087e, 8), (unique, 0x10000886, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e4808 | 51 |
| expr_103 | ExprNode | (unique, 0x1000087e, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e4808 | 52 |
| expr_105 | ExprNode | (unique, 0x10000886, 8) (unique, 0x100008e2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e4808 | 53 |
| expr_107 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6e480c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000082c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e480c | 55 |
| expr_111 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e480c | 56 |
| expr_113 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e480c | 57 |
| expr_115 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x100007ca, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6e4810 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000834, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e4810 | 59 |
| expr_119 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e4810 | 60 |
| expr_121 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e4810 | 61 |
| expr_123 | ExprNode | (unique, 0x10000834, 8) (unique, 0x100007d2, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e4814 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6e481c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e481c | 64 |
| expr_129 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e481c | 65 |
| expr_131 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e481c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e5, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6e4820 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e4820 | 68 |
| expr_137 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e4820 | 69 |
| expr_139 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e4820 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030d, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e4824 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | load | 0x6e482c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e482c | 73 |
| expr_147 | ExprNode | (unique, 0x10000325, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e482c | 74 |
| expr_149 | ExprNode | (unique, 0x10000335, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e482c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000335, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6e4830 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e4830 | 77 |
| expr_155 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e4830 | 78 |
| expr_157 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e4830 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035d, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e4834 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6e483c | 81 |
| expr_163 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e483c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xb5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e483c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0xb5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e483c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0xb5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e483c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e483c | 86 |
| expr_173 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0xb5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e483c | 87 |
| expr_175 | ExprNode | (unique, 0x10000862, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e483c | 88 |
| expr_177 | ExprNode | (unique, 0x10000866, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e483c | 89 |
| expr_179 | ExprNode | (unique, 0x1000086a, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_180 | StmtNode | load | 0x6e4840 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e4840 | 91 |
| expr_183 | ExprNode | (unique, 0x10000375, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e4840 | 92 |
| expr_185 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e4840 | 93 |
| expr_187 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e4840 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000395, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6e4844 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e4844 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6e4848 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e4848 | 98 |
| expr_197 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e4848 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b5, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6e4854 | 100 |
| expr_201 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e4854 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e4858 | 102 |
| expr_205 | ExprNode | (unique, 0x1000084e, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e4858 | 103 |
| expr_207 | ExprNode | (unique, 0x10000856, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6e4858 | 104 |
| expr_209 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1000084e, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6e4858 | 105 |
| expr_211 | ExprNode | (register, 0x5164, 4) (const, 0x1b1, 4), (unique, 0x10000856, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6e4860 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (ram, 0x3228b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x6e4860 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e4860 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e4860 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e4860 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e4860 | 111 |
| expr_223 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0xd4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e4860 | 112 |
| expr_225 | ExprNode | (unique, 0x100008ea, 8) (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e4868 | 113 |
| expr_227 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6e4868 | 114 |
| expr_229 | ExprNode | None (ram, 0x6e49f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e4874 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (unique, 0x100008f2, 4), (unique, 0x10000866, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e4874 | 116 |
| expr_233 | ExprNode | (register, 0x5004, 4) (unique, 0x100008f6, 4), (unique, 0x1000086a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e4874 | 117 |
| expr_235 | ExprNode | (unique, 0x100008f2, 4) (register, 0x5160, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e4874 | 118 |
| expr_237 | ExprNode | (unique, 0x100008f6, 4) (register, 0x5164, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e4878 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000862, 4), (register, 0x5120, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e4878 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e4884 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5004, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e488c | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6e488c | 123 |
| expr_247 | ExprNode | None (ram, 0x6e49f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x6e4890 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e4890 | 125 |
| expr_251 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e4890 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dd, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6e4898 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e4898 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e4898 | 129 |
| expr_259 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x112, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e4898 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6e489c | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e489c | 132 |
| expr_265 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e489c | 133 |
| expr_267 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e489c | 134 |
| expr_269 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e489c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041d, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e48a0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000435, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e48a0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000445, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e48a0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000455, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e48a0 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000455, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e48a4 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e48a8 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6e48ac | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e48ac | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000086e, 8), (unique, 0x10000876, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e48ac | 144 |
| expr_289 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e48ac | 145 |
| expr_291 | ExprNode | (unique, 0x10000876, 8) (unique, 0x1000094e, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e48ac | 146 |
| expr_293 | ExprNode | (unique, 0x1000094e, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6e48b0 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e48b0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000475, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e48b0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000485, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e48b0 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000485, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | store | 0x6e48b4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000956, 8), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e48b4 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e48b4 | 153 |
| expr_307 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x135, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e48b4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e48b4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000956, 8) (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6e48b8 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000095e, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e48b8 | 157 |
| expr_315 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e48b8 | 158 |
| expr_317 | ExprNode | (unique, 0x100007da, 8) (unique, 0x100004a5, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e48b8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000095e, 8) (unique, 0x100007da, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6e48bc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000966, 8), (register, 0x4048, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e48bc | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e48bc | 162 |
| expr_325 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x13a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e48bc | 163 |
| expr_327 | ExprNode | (unique, 0x100004ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e48bc | 164 |
| expr_329 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004ad, 8), (const, 0x4c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e48bc | 165 |
| expr_331 | ExprNode | (unique, 0x10000966, 8) (unique, 0xcb00, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6e48c8 | 166 |
| expr_333 | ExprNode | None (ram, 0x6e4a00, 1) | — | — |
| stmt_334 | StmtNode | call | 0x6e48ec | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x6e3c38, 8), (unique, 0x100008b2, 8), (register,... | — | — |
| stmt_336 | StmtNode | return | 0x6e48ec | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e48ec | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x354, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e48ec | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e48ec | 171 |
| expr_343 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x354, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e48ec | 172 |
| expr_345 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e48ec | 173 |
| expr_347 | ExprNode | (unique, 0x100008b2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x6e48f0 | 174 |
| expr_349 | ExprNode | None (ram, 0x6e4930, 1), (unique, 0x1000084c, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e48f0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000084c, 1) (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6e48f4 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e48f4 | 177 |
| expr_355 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e48f4 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c5, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | store | 0x6e48fc | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e48fc | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e48fc | 181 |
| expr_363 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x2e8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e48fc | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6e4900 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e4900 | 184 |
| expr_369 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e4900 | 185 |
| expr_371 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x100004e5, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e4900 | 186 |
| expr_373 | ExprNode | (unique, 0x10000505, 8) (unique, 0x100004f5, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e4900 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000505, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e4904 | 188 |
| expr_377 | ExprNode | (unique, 0x1000051d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e4904 | 189 |
| expr_379 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x1000051d, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e4904 | 190 |
| expr_381 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x1000052d, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e4904 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053d, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e4908 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e490c | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x6e4910 | 194 |
| expr_389 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e4910 | 195 |
| expr_391 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000088e, 8), (unique, 0x10000896, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e4910 | 196 |
| expr_393 | ExprNode | (unique, 0x1000088e, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e4910 | 197 |
| expr_395 | ExprNode | (unique, 0x10000896, 8) (unique, 0x100008ba, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e4910 | 198 |
| expr_397 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | load | 0x6e4914 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e4914 | 200 |
| expr_401 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e4914 | 201 |
| expr_403 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x1000055d, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e4914 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056d, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | store | 0x6e4918 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e4918 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e4918 | 205 |
| expr_411 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x30b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e4918 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e4918 | 207 |
| expr_415 | ExprNode | (unique, 0x100008c2, 8) (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | load | 0x6e491c | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100008ca, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e491c | 209 |
| expr_419 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e491c | 210 |
| expr_421 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x1000058d, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e491c | 211 |
| expr_423 | ExprNode | (unique, 0x100008ca, 8) (unique, 0x100007e2, 8) | — | — |
| stmt_424 | StmtNode | store | 0x6e4920 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x4040, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6e4920 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x310, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e4920 | 214 |
| expr_429 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x310, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e4920 | 215 |
| expr_431 | ExprNode | (unique, 0x10000595, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e4920 | 216 |
| expr_433 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000595, 8), (const, 0x4c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e4920 | 217 |
| expr_435 | ExprNode | (unique, 0x100008d2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_436 | StmtNode | load | 0x6e4924 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e4924 | 219 |
| expr_439 | ExprNode | (unique, 0x100005ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e4924 | 220 |
| expr_441 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100005ad, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e4924 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005bd, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e4928 | 222 |
| expr_445 | ExprNode | (unique, 0x100007b5, 1) (unique, 0x100007ad, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x6e4928 | 223 |
| expr_447 | ExprNode | None (ram, 0x6e4a08, 1), (unique, 0x100007b5, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e4928 | 224 |
| expr_449 | ExprNode | (unique, 0x100007ad, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e4928 | 225 |
| expr_451 | ExprNode | (unique, 0x100007b6, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x6e4928 | 226 |
| expr_453 | ExprNode | (unique, 0x100007ba, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x6e4928 | 227 |
| expr_455 | ExprNode | (unique, 0x100007be, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x6e4928 | 228 |
| expr_457 | ExprNode | (unique, 0x100007c2, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6e4928 | 229 |
| expr_459 | ExprNode | (unique, 0x100007c6, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e4790 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6e47b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6e47b0 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e47b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6e47b8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e47b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e48cc, 1) |  | (ram, 0x6e48cc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6e47c8 | (register, 0x4000, 1) = (ram, 0x329cc0, 8)((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x329cc0, 8), (register, 0x4008, 8), (register, 0x4040, 8), (... | inferred |
| 7 | 0x6e47c8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x28, 4) | inferred |
| 8 | 0x6e47c8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x28, 4) | inferred |
| 9 | 0x6e47c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x28, 4) | inferred |
| 10 | 0x6e47c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 11 | 0x6e47c8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x28, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x28, 4) | inferred |
| 12 | 0x6e47c8 | (unique, 0x1000085e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000085e, 4) | (ram, 0xcdc558, 4) | inferred |
| 13 | 0x6e47cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6e47cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 15 | 0x6e47d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 16 | 0x6e47d4 | if ((register, 0x108, 1)) goto (ram, 0x6e48f0, 1) |  | (ram, 0x6e48f0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6e47d8 | if ((unique, 0x1000082a, 1)) goto (ram, 0x6e4948, 1) |  | (ram, 0x6e4948, 1), (unique, 0x1000082a, 1) | inferred |
| 18 | 0x6e47d8 | (unique, 0x1000082a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000082a, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x6e47dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e47dc | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6e47dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6e47e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6e47e0 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6e47e0 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e47e0 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6e47e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6e47e4 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6e47e4 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e47e4 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6e47e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6e47ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6e47ec | (unique, 0x10000245, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e47ec | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e47ec | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e47ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6e47f0 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e47f0 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e47f0 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e47f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029d, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6e47f4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6e47f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 42 | 0x6e47fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6e47fc | (unique, 0x3b500, 8) = phi((unique, 0x1000089e, 8), (unique, 0x100008a6, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000089e, 8), (unique, 0x100008a6, 8) | inferred |
| 44 | 0x6e47fc | (unique, 0x1000089e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000089e, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6e47fc | (unique, 0x100008a6, 8) = copy((unique, 0x100008da, 8)) | (unique, 0x100008a6, 8) | (unique, 0x100008da, 8) | inferred |
| 46 | 0x6e47fc | (unique, 0x100008da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008da, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6e4800 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 48 | 0x6e4804 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6e4808 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6e4808 | (unique, 0x3b500, 8) = phi((unique, 0x1000087e, 8), (unique, 0x10000886, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000087e, 8), (unique, 0x10000886, 8) | inferred |
| 51 | 0x6e4808 | (unique, 0x1000087e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000087e, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x6e4808 | (unique, 0x10000886, 8) = copy((unique, 0x100008e2, 8)) | (unique, 0x10000886, 8) | (unique, 0x100008e2, 8) | inferred |
| 53 | 0x6e4808 | (unique, 0x100008e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008e2, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x6e480c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000082c, 8) | exact |
| 55 | 0x6e480c | (unique, 0x100002c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6e480c | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e480c | (unique, 0x1000082c, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (unique, 0x100007ca, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6e4810 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000834, 8) | exact |
| 59 | 0x6e4810 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e4810 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e4810 | (unique, 0x10000834, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 8)) | (unique, 0x10000834, 8) | (unique, 0x100007d2, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e4814 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x6e481c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6e481c | (unique, 0x100002d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e481c | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6e481c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e5, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6e4820 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6e4820 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e4820 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6e4820 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | inferred |
| 71 | 0x6e4824 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x6e482c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6e482c | (unique, 0x10000325, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e482c | (unique, 0x10000335, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e482c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6e4830 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x6e4830 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e4830 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e4830 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6e4834 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x6e483c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 82 | 0x6e483c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xb5, 4) | inferred |
| 83 | 0x6e483c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0xb5, 4) | inferred |
| 84 | 0x6e483c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0xb5, 4) | inferred |
| 85 | 0x6e483c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 86 | 0x6e483c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0xb5, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0xb5, 4) | inferred |
| 87 | 0x6e483c | (unique, 0x10000862, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000862, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 88 | 0x6e483c | (unique, 0x10000866, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000866, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 89 | 0x6e483c | (unique, 0x1000086a, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000086a, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 90 | 0x6e4840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6e4840 | (unique, 0x10000375, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6e4840 | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6e4840 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6e4840 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x18, 8) | inferred |
| 95 | 0x6e4844 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6e4844 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 97 | 0x6e4848 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6e4848 | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6e4848 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b5, 8), (const, 0x20, 8) | inferred |
| 100 | 0x6e4854 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x6e4854 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6e4858 | (unique, 0x1000084e, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000084e, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 103 | 0x6e4858 | (unique, 0x10000856, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000856, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 104 | 0x6e4858 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1000084e, 8) | exact |
| 105 | 0x6e4858 | (register, 0x5164, 4) = *((const, 0x1b1, 4)) | (register, 0x5164, 4) | (const, 0x1b1, 4), (unique, 0x10000856, 8) | exact |
| 106 | 0x6e4860 | (register, 0x5000, 4) = (ram, 0x3228b0, 8)((register, 0x4000, 8), (unique, 0x100008ea, 8), (const, 0x1, 1)) | (register, 0x5000, 4) | (ram, 0x3228b0, 8), (register, 0x4000, 8), (unique, 0x100008ea, 8),... | inferred |
| 107 | 0x6e4860 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4) | inferred |
| 108 | 0x6e4860 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4) | inferred |
| 109 | 0x6e4860 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4) | inferred |
| 110 | 0x6e4860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 111 | 0x6e4860 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0xd4, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0xd4, 4) | inferred |
| 112 | 0x6e4860 | (unique, 0x100008ea, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008ea, 8) | (register, 0x4008, 8) | inferred |
| 113 | 0x6e4868 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x6e4868 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e49f4, 1) |  | (ram, 0x6e49f4, 1), (unique, 0x2b00, 1) | inferred |
| 115 | 0x6e4874 | (register, 0x5000, 4) = float_mult((unique, 0x100008f2, 4), (unique, 0x10000866, 4)) | (register, 0x5000, 4) | (unique, 0x100008f2, 4), (unique, 0x10000866, 4) | inferred |
| 116 | 0x6e4874 | (register, 0x5004, 4) = float_mult((unique, 0x100008f6, 4), (unique, 0x1000086a, 4)) | (register, 0x5004, 4) | (unique, 0x100008f6, 4), (unique, 0x1000086a, 4) | inferred |
| 117 | 0x6e4874 | (unique, 0x100008f2, 4) = cast((register, 0x5160, 4)) | (unique, 0x100008f2, 4) | (register, 0x5160, 4) | inferred |
| 118 | 0x6e4874 | (unique, 0x100008f6, 4) = cast((register, 0x5164, 4)) | (unique, 0x100008f6, 4) | (register, 0x5164, 4) | inferred |
| 119 | 0x6e4878 | (unique, 0x176400, 4) = float_mult((unique, 0x10000862, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (unique, 0x10000862, 4), (register, 0x5120, 4) | inferred |
| 120 | 0x6e4878 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x6e4884 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5004, 4) | inferred |
| 122 | 0x6e488c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (ram, 0xd8c178, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (ram, 0xd8c178, 4) | inferred |
| 123 | 0x6e488c | if ((unique, 0x2b00, 1)) goto (ram, 0x6e49f4, 1) |  | (ram, 0x6e49f4, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x6e4890 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6e4890 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6e4890 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dd, 8), (const, 0x20, 8) | inferred |
| 127 | 0x6e4898 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 128 | 0x6e4898 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 129 | 0x6e4898 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x112, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x112, 4) | inferred |
| 130 | 0x6e4898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 131 | 0x6e489c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6e489c | (unique, 0x100003fd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6e489c | (unique, 0x1000040d, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6e489c | (unique, 0x1000041d, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6e489c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041d, 8), (const, 0x18, 8) | inferred |
| 136 | 0x6e48a0 | (unique, 0x10000435, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6e48a0 | (unique, 0x10000445, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6e48a0 | (unique, 0x10000455, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6e48a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000455, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6e48a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 141 | 0x6e48a8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6e48ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x6e48ac | (unique, 0x3b500, 8) = phi((unique, 0x1000086e, 8), (unique, 0x10000876, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000086e, 8), (unique, 0x10000876, 8) | inferred |
| 144 | 0x6e48ac | (unique, 0x1000086e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000086e, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x6e48ac | (unique, 0x10000876, 8) = copy((unique, 0x1000094e, 8)) | (unique, 0x10000876, 8) | (unique, 0x1000094e, 8) | inferred |
| 146 | 0x6e48ac | (unique, 0x1000094e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000094e, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x6e48b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x6e48b0 | (unique, 0x10000475, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6e48b0 | (unique, 0x10000485, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6e48b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000485, 8), (const, 0x8, 8) | inferred |
| 151 | 0x6e48b4 | *((unique, 0x10000956, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000956, 8), (unique, 0x48f00, 4) | exact |
| 152 | 0x6e48b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 153 | 0x6e48b4 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x135, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x135, 4) | inferred |
| 154 | 0x6e48b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 155 | 0x6e48b4 | (unique, 0x10000956, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000956, 8) | (unique, 0xc000, 8) | inferred |
| 156 | 0x6e48b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000095e, 8) | exact |
| 157 | 0x6e48b8 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6e48b8 | (unique, 0x100007da, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6e48b8 | (unique, 0x1000095e, 8) = cast((unique, 0x100007da, 8)) | (unique, 0x1000095e, 8) | (unique, 0x100007da, 8) | inferred |
| 160 | 0x6e48bc | *((unique, 0x10000966, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000966, 8), (register, 0x4048, 8) | exact |
| 161 | 0x6e48bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 162 | 0x6e48bc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x13a, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x13a, 4) | inferred |
| 163 | 0x6e48bc | (unique, 0x100004ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6e48bc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x4c, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004ad, 8), (const, 0x4c, 8) | inferred |
| 165 | 0x6e48bc | (unique, 0x10000966, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000966, 8) | (unique, 0xcb00, 8) | inferred |
| 166 | 0x6e48c8 | branch((ram, 0x6e4a00, 1)) |  | (ram, 0x6e4a00, 1) | inferred |
| 167 | 0x6e48ec | (register, 0x4000, 8) = (ram, 0x6e3c38, 8)((unique, 0x100008b2, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6e3c38, 8), (unique, 0x100008b2, 8), (register, 0x4008, 8) | inferred |
| 168 | 0x6e48ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x6e48ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x354, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x354, 4) | inferred |
| 170 | 0x6e48ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 171 | 0x6e48ec | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x354, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x354, 4) | inferred |
| 172 | 0x6e48ec | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 173 | 0x6e48ec | (unique, 0x100008b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008b2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 174 | 0x6e48f0 | if ((unique, 0x1000084c, 1)) goto (ram, 0x6e4930, 1) |  | (ram, 0x6e4930, 1), (unique, 0x1000084c, 1) | inferred |
| 175 | 0x6e48f0 | (unique, 0x1000084c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000084c, 1) | (register, 0x4000, 1) | inferred |
| 176 | 0x6e48f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6e48f4 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6e48f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c5, 8), (const, 0x20, 8) | inferred |
| 179 | 0x6e48fc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 180 | 0x6e48fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e8, 4) | inferred |
| 181 | 0x6e48fc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2e8, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2e8, 4) | inferred |
| 182 | 0x6e48fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 183 | 0x6e4900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x6e4900 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6e4900 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6e4900 | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6e4900 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000505, 8), (const, 0x18, 8) | inferred |
| 188 | 0x6e4904 | (unique, 0x1000051d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6e4904 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x1000051d, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6e4904 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x1000052d, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6e4904 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053d, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6e4908 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 193 | 0x6e490c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6e4910 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 195 | 0x6e4910 | (unique, 0x3b500, 8) = phi((unique, 0x1000088e, 8), (unique, 0x10000896, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000088e, 8), (unique, 0x10000896, 8) | inferred |
| 196 | 0x6e4910 | (unique, 0x1000088e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000088e, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x6e4910 | (unique, 0x10000896, 8) = copy((unique, 0x100008ba, 8)) | (unique, 0x10000896, 8) | (unique, 0x100008ba, 8) | inferred |
| 198 | 0x6e4910 | (unique, 0x100008ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ba, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x6e4914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x6e4914 | (unique, 0x1000055d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6e4914 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x1000055d, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6e4914 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056d, 8), (const, 0x8, 8) | inferred |
| 203 | 0x6e4918 | *((unique, 0x100008c2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008c2, 8), (unique, 0x48f00, 4) | exact |
| 204 | 0x6e4918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30b, 4) | inferred |
| 205 | 0x6e4918 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x30b, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x30b, 4) | inferred |
| 206 | 0x6e4918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 207 | 0x6e4918 | (unique, 0x100008c2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008c2, 8) | (unique, 0xc000, 8) | inferred |
| 208 | 0x6e491c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008ca, 8) | exact |
| 209 | 0x6e491c | (unique, 0x1000058d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6e491c | (unique, 0x100007e2, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x1000058d, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6e491c | (unique, 0x100008ca, 8) = cast((unique, 0x100007e2, 8)) | (unique, 0x100008ca, 8) | (unique, 0x100007e2, 8) | inferred |
| 212 | 0x6e4920 | *((unique, 0x100008d2, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x4040, 8) | exact |
| 213 | 0x6e4920 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x310, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x310, 4) | inferred |
| 214 | 0x6e4920 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x310, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x310, 4) | inferred |
| 215 | 0x6e4920 | (unique, 0x10000595, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6e4920 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x4c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000595, 8), (const, 0x4c, 8) | inferred |
| 217 | 0x6e4920 | (unique, 0x100008d2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008d2, 8) | (unique, 0xcb00, 8) | inferred |
| 218 | 0x6e4924 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x6e4924 | (unique, 0x100005ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6e4924 | (unique, 0x100005bd, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100005ad, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6e4924 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005bd, 8), (const, 0x10, 8) | inferred |
| 222 | 0x6e4928 | (unique, 0x100007b5, 1) = int_notequal((unique, 0x100007ad, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 1) | (unique, 0x100007ad, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6e4928 | if ((unique, 0x100007b5, 1)) goto (ram, 0x6e4a08, 1) |  | (ram, 0x6e4a08, 1), (unique, 0x100007b5, 1) | inferred |
| 224 | 0x6e4928 | (unique, 0x100007ad, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100007ad, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x6e4928 | (unique, 0x100007b6, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x100007b6, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 226 | 0x6e4928 | (unique, 0x100007ba, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x100007ba, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 227 | 0x6e4928 | (unique, 0x100007be, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x100007be, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 228 | 0x6e4928 | (unique, 0x100007c2, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100007c2, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 229 | 0x6e4928 | (unique, 0x100007c6, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (unique, 0x100007c6, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 230 | 0x6e493c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 231 | 0x6e493c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31d, 4) | inferred |
| 232 | 0x6e493c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x31d, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x31d, 4) | inferred |
| 233 | 0x6e493c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 234 | 0x6e4940 | (unique, 0x1000016a, 1) = int_notequal((unique, 0x10000177, 4), (const, 0xffffffff, 4)) | (unique, 0x1000016a, 1) | (unique, 0x10000177, 4), (const, 0xffffffff, 4) | inferred |
| 235 | 0x6e4944 | if ((unique, 0x1000016a, 1)) goto (ram, 0x6e4a00, 1) |  | (ram, 0x6e4a00, 1), (unique, 0x1000016a, 1) | inferred |
| 236 | 0x6e4944 | (unique, 0x1000016b, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x1000016b, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 237 | 0x6e4944 | (unique, 0x1000016f, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x1000016f, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 238 | 0x6e4944 | (unique, 0x10000173, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000173, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 239 | 0x6e4944 | (unique, 0x10000177, 4) = phi((unique, 0x100008ae, 4), (unique, 0x48f00, 4)) | (unique, 0x10000177, 4) | (unique, 0x100008ae, 4), (unique, 0x48f00, 4) | inferred |
| 240 | 0x6e4944 | (unique, 0x1000017b, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000017b, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 241 | 0x6e4944 | (unique, 0x1000017f, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (unique, 0x1000017f, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 242 | 0x6e4944 | (unique, 0x100008ae, 4) = copy((unique, 0x1000085e, 4)) | (unique, 0x100008ae, 4) | (unique, 0x1000085e, 4) | inferred |
| 243 | 0x6e4948 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000177, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x10000177, 4) | inferred |
| 244 | 0x6e4948 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (unique, 0x1000016b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (unique, 0x1000016b, 4) | inferred |
| 245 | 0x6e4948 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (unique, 0x1000016f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (unique, 0x1000016f, 4) | inferred |
| 246 | 0x6e4948 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (unique, 0x10000173, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x10000173, 4) | inferred |
| 247 | 0x6e4948 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x1000017b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x1000017b, 4) | inferred |
| 248 | 0x6e4948 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (unique, 0x1000017f, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (unique, 0x1000017f, 4) | inferred |
| 249 | 0x6e4954 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (register, 0x4040, 4) | exact |
| 250 | 0x6e4960 | (unique, 0x2400, 1) = int_sless((const, 0x1388, 4), (unique, 0x100008fa, 4)) | (unique, 0x2400, 1) | (const, 0x1388, 4), (unique, 0x100008fa, 4) | inferred |
| 251 | 0x6e4960 | if ((unique, 0x2400, 1)) goto (ram, 0x6e4b68, 1) |  | (ram, 0x6e4b68, 1), (unique, 0x2400, 1) | inferred |
| 252 | 0x6e4960 | (unique, 0x100008fa, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100008fa, 4) | (unique, 0x79a00, 4) | inferred |
| 253 | 0x6e4980 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xce, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xce, 2), (const... | inferred |
| 254 | 0x6e4980 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1dc, 4) | inferred |
| 255 | 0x6e4980 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1dc, 4) | inferred |
| 256 | 0x6e4980 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4) | inferred |
| 257 | 0x6e4980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 258 | 0x6e4980 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x1dc, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x1dc, 4) | inferred |
| 259 | 0x6e4988 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008fe, 8) | exact |
| 260 | 0x6e4988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 261 | 0x6e4988 | (unique, 0x100008fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008fe, 8) | (unique, 0xc000, 8) | inferred |
| 262 | 0x6e4994 | (unique, 0x2b00, 1) = float_less((const, 0xc61c3f9a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc61c3f9a, 4), (register, 0x5000, 4) | inferred |
| 263 | 0x6e4994 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e4a6c, 1) |  | (ram, 0x6e4a6c, 1), (unique, 0x2b00, 1) | inferred |
| 264 | 0x6e4998 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x6e4998 | (unique, 0x100005e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6e4998 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6e4998 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f5, 8), (const, 0x10, 8) | inferred |
| 268 | 0x6e499c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6e499c | if ((unique, 0x31600, 1)) goto (ram, 0x6e4a68, 1) |  | (ram, 0x6e4a68, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x6e49a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000060d, 8) | exact |
| 271 | 0x6e49a0 | (unique, 0x1000060d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6e49a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x6e49a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 274 | 0x6e49a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 275 | 0x6e49a8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x203, 4) | inferred |
| 276 | 0x6e49a8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x203, 4) | inferred |
| 277 | 0x6e49a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x203, 4) | inferred |
| 278 | 0x6e49a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 279 | 0x6e49a8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x203, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x203, 4) | inferred |
| 280 | 0x6e49ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3a7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a7, 4) | inferred |
| 281 | 0x6e49b0 | if ((register, 0x108, 1)) goto (ram, 0x6e4a68, 1) |  | (ram, 0x6e4a68, 1), (register, 0x108, 1) | inferred |
| 282 | 0x6e49b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x6e49b4 | (unique, 0x10000615, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6e49b4 | (unique, 0x10000625, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000615, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6e49b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000625, 8), (const, 0x10, 8) | inferred |
| 286 | 0x6e49c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000063d, 8) | exact |
| 287 | 0x6e49c4 | (unique, 0x1000063d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6e49c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x6e49c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 290 | 0x6e49cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 291 | 0x6e49cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x21a, 4) | inferred |
| 292 | 0x6e49cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21a, 4) | inferred |
| 293 | 0x6e49cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4) | inferred |
| 294 | 0x6e49cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21a, 4) | inferred |
| 295 | 0x6e49cc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x21a, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x21a, 4) | inferred |
| 296 | 0x6e49d0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 297 | 0x6e49d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 298 | 0x6e49d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4a68, 1) |  | (ram, 0x6e4a68, 1), (unique, 0x30c00, 1) | inferred |
| 299 | 0x6e49d8 | (unique, 0x10000645, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6e49d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000645, 8), (const, 0x4c, 8) | inferred |
| 301 | 0x6e49dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 302 | 0x6e49dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x22b, 4) | inferred |
| 303 | 0x6e49dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x22b, 4) | inferred |
| 304 | 0x6e49dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x22b, 4) | inferred |
| 305 | 0x6e49dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 306 | 0x6e49dc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x22b, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x22b, 4) | inferred |
| 307 | 0x6e49e0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x6e49e0 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6e49e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065d, 8), (const, 0x20, 8) | inferred |
| 310 | 0x6e49ec | (ram, 0x31f810, 8)((register, 0x4000, 8), (unique, 0x10000906, 8), (unique, 0x1000090e, 8)) |  | (ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x10000906, 8),... | inferred |
| 311 | 0x6e49ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x231, 4) | inferred |
| 312 | 0x6e49ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x231, 4) | inferred |
| 313 | 0x6e49ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x231, 4) | inferred |
| 314 | 0x6e49ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x231, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x231, 4) | inferred |
| 315 | 0x6e49ec | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x231, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x231, 4) | inferred |
| 316 | 0x6e49ec | (unique, 0x10000906, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000906, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x6e49ec | (unique, 0x1000090e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000090e, 8) | (register, 0x4010, 8) | inferred |
| 318 | 0x6e49f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x6e49f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 320 | 0x6e4a00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x6e4a00 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (unique, 0x1000016b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (unique, 0x1000016b, 4) | inferred |
| 322 | 0x6e4a00 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (unique, 0x1000016f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (unique, 0x1000016f, 4) | inferred |
| 323 | 0x6e4a00 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (unique, 0x10000173, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x10000173, 4) | inferred |
| 324 | 0x6e4a00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x1000017b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x1000017b, 4) | inferred |
| 325 | 0x6e4a00 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (unique, 0x1000017f, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (unique, 0x1000017f, 4) | inferred |
| 326 | 0x6e4a00 | (unique, 0x1000067d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6e4a00 | (unique, 0x1000068d, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (unique, 0x1000067d, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6e4a00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068d, 8), (const, 0x10, 8) | inferred |
| 329 | 0x6e4a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006a5, 8) | exact |
| 330 | 0x6e4a08 | (unique, 0x100006a5, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x0, 8)) | (unique, 0x100006a5, 8) | (unique, 0x100007ad, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6e4a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x6e4a0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 333 | 0x6e4a10 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 334 | 0x6e4a10 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x100007b6, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100007b6, 4), (const, 0x152, 4) | inferred |
| 335 | 0x6e4a10 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100007ba, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100007ba, 4), (const, 0x152, 4) | inferred |
| 336 | 0x6e4a10 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100007be, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100007be, 4), (const, 0x152, 4) | inferred |
| 337 | 0x6e4a10 | (ram, 0xcdc558, 4) = indirect((unique, 0x100007c2, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100007c2, 4), (const, 0x152, 4) | inferred |
| 338 | 0x6e4a10 | (ram, 0xd8c178, 4) = indirect((unique, 0x100007c6, 4), (const, 0x152, 4)) | (ram, 0xd8c178, 4) | (unique, 0x100007c6, 4), (const, 0x152, 4) | inferred |
| 339 | 0x6e4a14 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3a7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a7, 4) | inferred |
| 340 | 0x6e4a18 | if ((register, 0x108, 1)) goto (ram, 0x6e4a34, 1) |  | (ram, 0x6e4a34, 1), (register, 0x108, 1) | inferred |
| 341 | 0x6e4a1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x6e4a1c | (unique, 0x100006ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6e4a1c | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100006ad, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6e4a1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100006bd, 8), (const, 0x10, 8) | inferred |
| 345 | 0x6e4a20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006d5, 8) | exact |
| 346 | 0x6e4a20 | (unique, 0x100006d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6e4a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x6e4a24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 349 | 0x6e4a28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 350 | 0x6e4a28 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x166, 4) | inferred |
| 351 | 0x6e4a28 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x166, 4) | inferred |
| 352 | 0x6e4a28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x166, 4) | inferred |
| 353 | 0x6e4a28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 354 | 0x6e4a28 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x166, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x166, 4) | inferred |
| 355 | 0x6e4a2c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 356 | 0x6e4a30 | if ((register, 0x108, 1)) goto (ram, 0x6e4b68, 1) |  | (ram, 0x6e4b68, 1), (register, 0x108, 1) | inferred |
| 357 | 0x6e4a34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x6e4a34 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 359 | 0x6e4a34 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 360 | 0x6e4a34 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 361 | 0x6e4a34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 362 | 0x6e4a34 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 363 | 0x6e4a34 | (unique, 0x100006dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6e4a34 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100006dd, 8), (const, 0x0, 8) | inferred |
| 365 | 0x6e4a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ed, 8), (const, 0x10, 8) | inferred |
| 366 | 0x6e4a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000705, 8) | exact |
| 367 | 0x6e4a44 | (unique, 0x10000705, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6e4a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x6e4a48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 370 | 0x6e4a4c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 371 | 0x6e4a4c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17e, 4) | inferred |
| 372 | 0x6e4a4c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x17e, 4) | inferred |
| 373 | 0x6e4a4c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17e, 4) | inferred |
| 374 | 0x6e4a4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 375 | 0x6e4a4c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x17e, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x17e, 4) | inferred |
| 376 | 0x6e4a50 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 377 | 0x6e4a50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 378 | 0x6e4a50 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4b68, 1) |  | (ram, 0x6e4b68, 1), (unique, 0x30c00, 1) | inferred |
| 379 | 0x6e4a5c | (register, 0x4000, 8) = (ram, 0x6e38c8, 8)((unique, 0x1000096e, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6e38c8, 8), (unique, 0x1000096e, 8), (register, 0x4008, 8) | inferred |
| 380 | 0x6e4a5c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x187, 4) | inferred |
| 381 | 0x6e4a5c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x187, 4) | inferred |
| 382 | 0x6e4a5c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x187, 4) | inferred |
| 383 | 0x6e4a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x187, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x187, 4) | inferred |
| 384 | 0x6e4a5c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x187, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x187, 4) | inferred |
| 385 | 0x6e4a5c | (unique, 0x1000096e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000096e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 386 | 0x6e4a68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000091e, 8) | exact |
| 387 | 0x6e4a68 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 388 | 0x6e4a68 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 389 | 0x6e4a68 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 390 | 0x6e4a68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 391 | 0x6e4a68 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 392 | 0x6e4a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 393 | 0x6e4a68 | (unique, 0x1000091e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000091e, 8) | (unique, 0xc000, 8) | inferred |
| 394 | 0x6e4a6c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 395 | 0x6e4a6c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 396 | 0x6e4a6c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 397 | 0x6e4a6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 398 | 0x6e4a6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 399 | 0x6e4a6c | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 400 | 0x6e4a70 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc61c3f9a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc61c3f9a, 4) | inferred |
| 401 | 0x6e4a70 | if ((unique, 0x2800, 1)) goto (ram, 0x6e4b68, 1) |  | (ram, 0x6e4b68, 1), (unique, 0x2800, 1) | inferred |
| 402 | 0x6e4a74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x6e4a74 | (unique, 0x10000715, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6e4a74 | (unique, 0x10000725, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6e4a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000725, 8), (const, 0x10, 8) | inferred |
| 406 | 0x6e4a78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6e4a78 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4b68, 1) |  | (ram, 0x6e4b68, 1), (unique, 0x31600, 1) | inferred |
| 408 | 0x6e4a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000073d, 8) | exact |
| 409 | 0x6e4a7c | (unique, 0x1000073d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6e4a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x6e4a80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 412 | 0x6e4a84 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 413 | 0x6e4a84 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x253, 4) | inferred |
| 414 | 0x6e4a84 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x253, 4) | inferred |
| 415 | 0x6e4a84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x253, 4) | inferred |
| 416 | 0x6e4a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x253, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x253, 4) | inferred |
| 417 | 0x6e4a84 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x253, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x253, 4) | inferred |
| 418 | 0x6e4a88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 419 | 0x6e4a8c | if ((register, 0x108, 1)) goto (ram, 0x6e4b68, 1) |  | (ram, 0x6e4b68, 1), (register, 0x108, 1) | inferred |
| 420 | 0x6e4a90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x6e4a90 | (unique, 0x10000745, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x6e4a90 | (unique, 0x10000755, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0x10000745, 8), (const, 0x0, 8) | inferred |
| 423 | 0x6e4a90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000755, 8), (const, 0x10, 8) | inferred |
| 424 | 0x6e4aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000076d, 8) | exact |
| 425 | 0x6e4aa0 | (unique, 0x1000076d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x6e4aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x6e4aa4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 428 | 0x6e4aa8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 429 | 0x6e4aa8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x26a, 4) | inferred |
| 430 | 0x6e4aa8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x26a, 4) | inferred |
| 431 | 0x6e4aa8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x26a, 4) | inferred |
| 432 | 0x6e4aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26a, 4) | inferred |
| 433 | 0x6e4aa8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x26a, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x26a, 4) | inferred |
| 434 | 0x6e4aac | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 435 | 0x6e4aac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 436 | 0x6e4aac | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4b68, 1) |  | (ram, 0x6e4b68, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x6e4ab4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 438 | 0x6e4ab4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x274, 4) | inferred |
| 439 | 0x6e4ab4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x274, 4) | inferred |
| 440 | 0x6e4ab4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x274, 4) | inferred |
| 441 | 0x6e4ab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x274, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x274, 4) | inferred |
| 442 | 0x6e4ab4 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x274, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x274, 4) | inferred |
| 443 | 0x6e4abc | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 444 | 0x6e4abc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x277, 4) | inferred |
| 445 | 0x6e4abc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x277, 4) | inferred |
| 446 | 0x6e4abc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x277, 4) | inferred |
| 447 | 0x6e4abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x277, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x277, 4) | inferred |
| 448 | 0x6e4abc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x277, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x277, 4) | inferred |
| 449 | 0x6e4ac4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 450 | 0x6e4ac4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x27a, 4) | inferred |
| 451 | 0x6e4ac4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x27a, 4) | inferred |
| 452 | 0x6e4ac4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x27a, 4) | inferred |
| 453 | 0x6e4ac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27a, 4) | inferred |
| 454 | 0x6e4ac4 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x27a, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x27a, 4) | inferred |
| 455 | 0x6e4adc | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (cons... | inferred |
| 456 | 0x6e4adc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x287, 4) | inferred |
| 457 | 0x6e4adc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x287, 4) | inferred |
| 458 | 0x6e4adc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x287, 4) | inferred |
| 459 | 0x6e4adc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x287, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x287, 4) | inferred |
| 460 | 0x6e4adc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x287, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x287, 4) | inferred |
| 461 | 0x6e4ae8 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000926, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000926, 8) | inferred |
| 462 | 0x6e4ae8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x28b, 4) | inferred |
| 463 | 0x6e4ae8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x28b, 4) | inferred |
| 464 | 0x6e4ae8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x28b, 4) | inferred |
| 465 | 0x6e4ae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28b, 4) | inferred |
| 466 | 0x6e4ae8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x28b, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x28b, 4) | inferred |
| 467 | 0x6e4ae8 | (unique, 0x10000926, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000926, 8) | (register, 0x4000, 8) | inferred |
| 468 | 0x6e4af0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 469 | 0x6e4af0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x290, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x290, 4) | inferred |
| 470 | 0x6e4af0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x290, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x290, 4) | inferred |
| 471 | 0x6e4af0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x290, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x290, 4) | inferred |
| 472 | 0x6e4af0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x290, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x290, 4) | inferred |
| 473 | 0x6e4af0 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x290, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x290, 4) | inferred |
| 474 | 0x6e4af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x6e4af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 476 | 0x6e4b0c | (ram, 0x32ee80, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x4, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 477 | 0x6e4b0c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2a1, 4) | inferred |
| 478 | 0x6e4b0c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2a1, 4) | inferred |
| 479 | 0x6e4b0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2a1, 4) | inferred |
| 480 | 0x6e4b0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a1, 4) | inferred |
| 481 | 0x6e4b0c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2a1, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2a1, 4) | inferred |
| 482 | 0x6e4b18 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000092e, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000092e, 8) | inferred |
| 483 | 0x6e4b18 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2a5, 4) | inferred |
| 484 | 0x6e4b18 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2a5, 4) | inferred |
| 485 | 0x6e4b18 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4) | inferred |
| 486 | 0x6e4b18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a5, 4) | inferred |
| 487 | 0x6e4b18 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2a5, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2a5, 4) | inferred |
| 488 | 0x6e4b18 | (unique, 0x1000092e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000092e, 8) | (register, 0x4000, 8) | inferred |
| 489 | 0x6e4b20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 490 | 0x6e4b20 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2aa, 4) | inferred |
| 491 | 0x6e4b20 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2aa, 4) | inferred |
| 492 | 0x6e4b20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2aa, 4) | inferred |
| 493 | 0x6e4b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2aa, 4) | inferred |
| 494 | 0x6e4b20 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2aa, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2aa, 4) | inferred |
| 495 | 0x6e4b44 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x10000185, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 496 | 0x6e4b44 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2be, 4) | inferred |
| 497 | 0x6e4b44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2be, 4) | inferred |
| 498 | 0x6e4b44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2be, 4) | inferred |
| 499 | 0x6e4b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2be, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4790\n0x6e47b8"]
    BB1["Block 1\n0x6e48cc\n0x6e48ec"]
    BB2["Block 2\n0x6e47bc\n0x6e47d4"]
    BB3["Block 3\n0x6e48f0\n0x6e48f0"]
    BB4["Block 4\n0x6e48f4\n0x6e4910"]
    BB5["Block 5\n0x6e4910\n0x6e4910"]
    BB6["Block 6\n0x6e4910\n0x6e4928"]
    BB7["Block 7\n0x6e4930\n0x6e4944"]
    BB8["Block 8\n0x6e47d8\n0x6e47d8"]
    BB9["Block 9\n0x6e47dc\n0x6e47fc"]
    BB10["Block 10\n0x6e47fc\n0x6e47fc"]
    BB11["Block 11\n0x6e47fc\n0x6e4808"]
    BB12["Block 12\n0x6e4808\n0x6e4808"]
    BB13["Block 13\n0x6e4808\n0x6e4868"]
    BB14["Block 14\n0x6e486c\n0x6e488c"]
    BB15["Block 15\n0x6e49f4\n0x6e49fc"]
    BB16["Block 16\n0x6e4944\n0x6e4944"]
    BB17["Block 17\n0x6e4948\n0x6e4960"]
    BB18["Block 18\n0x6e4964\n0x6e4994"]
    BB19["Block 19\n0x6e4998\n0x6e499c"]
    BB20["Block 20\n0x6e49a0\n0x6e49b0"]
    BB21["Block 21\n0x6e49b4\n0x6e49d0"]
    BB22["Block 22\n0x6e49d4\n0x6e4b88"]
    BB23["Block 23\n0x6e4a68\n0x6e4a68"]
    BB24["Block 24\n0x6e4a6c\n0x6e4a70"]
    BB25["Block 25\n0x6e4a74\n0x6e4a78"]
    BB26["Block 26\n0x6e4a7c\n0x6e4a8c"]
    BB27["Block 27\n0x6e4a90\n0x6e4aac"]
    BB28["Block 28\n0x6e4ab0\n0x6e4b88"]
    BB29["Block 29\n0x6e4890\n0x6e48ac"]
    BB30["Block 30\n0x6e48ac\n0x6e48ac"]
    BB31["Block 31\n0x6e48ac\n0x6e48c8"]
    BB32["Block 32\n0x6e4a00\n0x6e4a04"]
    BB33["Block 33\n0x6e4928\n0x6e4928"]
    BB34["Block 34\n0x6e4a08\n0x6e4a18"]
    BB35["Block 35\n0x6e4a1c\n0x6e4a30"]
    BB36["Block 36\n0x6e4a34\n0x6e4a50"]
    BB37["Block 37\n0x6e4a54\n0x6e4b88"]
    BB38["Block 38\n0x6e4b68\n0x6e4b88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB33
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB38
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4790 | 0x6e47b8 | 0 | 2 |
| 1 | 0x6e48cc | 0x6e48ec | 1 | 0 |
| 2 | 0x6e47bc | 0x6e47d4 | 1 | 2 |
| 3 | 0x6e48f0 | 0x6e48f0 | 1 | 2 |
| 4 | 0x6e48f4 | 0x6e4910 | 1 | 2 |
| 5 | 0x6e4910 | 0x6e4910 | 1 | 1 |
| 6 | 0x6e4910 | 0x6e4928 | 2 | 1 |
| 7 | 0x6e4930 | 0x6e4944 | 1 | 1 |
| 8 | 0x6e47d8 | 0x6e47d8 | 1 | 2 |
| 9 | 0x6e47dc | 0x6e47fc | 1 | 2 |
| 10 | 0x6e47fc | 0x6e47fc | 1 | 1 |
| 11 | 0x6e47fc | 0x6e4808 | 2 | 2 |
| 12 | 0x6e4808 | 0x6e4808 | 1 | 1 |
| 13 | 0x6e4808 | 0x6e4868 | 2 | 2 |
| 14 | 0x6e486c | 0x6e488c | 1 | 2 |
| 15 | 0x6e49f4 | 0x6e49fc | 2 | 1 |
| 16 | 0x6e4944 | 0x6e4944 | 2 | 2 |
| 17 | 0x6e4948 | 0x6e4960 | 2 | 2 |
| 18 | 0x6e4964 | 0x6e4994 | 1 | 2 |
| 19 | 0x6e4998 | 0x6e499c | 1 | 2 |
| 20 | 0x6e49a0 | 0x6e49b0 | 1 | 2 |
| 21 | 0x6e49b4 | 0x6e49d0 | 1 | 2 |
| 22 | 0x6e49d4 | 0x6e4b88 | 1 | 0 |
| 23 | 0x6e4a68 | 0x6e4a68 | 3 | 1 |
| 24 | 0x6e4a6c | 0x6e4a70 | 2 | 2 |
| 25 | 0x6e4a74 | 0x6e4a78 | 1 | 2 |
| 26 | 0x6e4a7c | 0x6e4a8c | 1 | 2 |
| 27 | 0x6e4a90 | 0x6e4aac | 1 | 2 |
| 28 | 0x6e4ab0 | 0x6e4b88 | 1 | 0 |
| 29 | 0x6e4890 | 0x6e48ac | 1 | 2 |
| 30 | 0x6e48ac | 0x6e48ac | 1 | 1 |
| 31 | 0x6e48ac | 0x6e48c8 | 2 | 1 |
| 32 | 0x6e4a00 | 0x6e4a04 | 2 | 1 |
| 33 | 0x6e4928 | 0x6e4928 | 2 | 2 |
| 34 | 0x6e4a08 | 0x6e4a18 | 1 | 2 |
| 35 | 0x6e4a1c | 0x6e4a30 | 1 | 2 |
| 36 | 0x6e4a34 | 0x6e4a50 | 2 | 2 |
| 37 | 0x6e4a54 | 0x6e4b88 | 1 | 0 |
| 38 | 0x6e4b68 | 0x6e4b88 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4790\n0x6e47bb"]
    BB1["Block 1\n0x6e47bc\n0x6e47d7"]
    BB2["Block 2\n0x6e47d8\n0x6e47db"]
    BB3["Block 3\n0x6e47dc\n0x6e486b"]
    BB4["Block 4\n0x6e486c\n0x6e488f"]
    BB5["Block 5\n0x6e4890\n0x6e48c7"]
    BB6["Block 6\n0x6e48c8\n0x6e48cb"]
    BB7["Block 7\n0x6e48cc\n0x6e48ef"]
    BB8["Block 8\n0x6e48f0\n0x6e48f3"]
    BB9["Block 9\n0x6e48f4\n0x6e492b"]
    BB10["Block 10\n0x6e492c\n0x6e492f"]
    BB11["Block 11\n0x6e4930\n0x6e4947"]
    BB12["Block 12\n0x6e4948\n0x6e4963"]
    BB13["Block 13\n0x6e4964\n0x6e4997"]
    BB14["Block 14\n0x6e4998\n0x6e499f"]
    BB15["Block 15\n0x6e49a0\n0x6e49b3"]
    BB16["Block 16\n0x6e49b4\n0x6e49d3"]
    BB17["Block 17\n0x6e49d4\n0x6e49f3"]
    BB18["Block 18\n0x6e49f4\n0x6e49ff"]
    BB19["Block 19\n0x6e4a00\n0x6e4a07"]
    BB20["Block 20\n0x6e4a08\n0x6e4a1b"]
    BB21["Block 21\n0x6e4a1c\n0x6e4a33"]
    BB22["Block 22\n0x6e4a34\n0x6e4a53"]
    BB23["Block 23\n0x6e4a54\n0x6e4a67"]
    BB24["Block 24\n0x6e4a68\n0x6e4a6b"]
    BB25["Block 25\n0x6e4a6c\n0x6e4a73"]
    BB26["Block 26\n0x6e4a74\n0x6e4a7b"]
    BB27["Block 27\n0x6e4a7c\n0x6e4a8f"]
    BB28["Block 28\n0x6e4a90\n0x6e4aaf"]
    BB29["Block 29\n0x6e4ab0\n0x6e4b67"]
    BB30["Block 30\n0x6e4b68\n0x6e4b6b"]
    BB31["Block 31\n0x6e4b6c\n0x6e4b8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB30
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB31
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e4790 | 0x6e47bb | 11 |
| 1 | 0x6e47bc | 0x6e47d7 | 7 |
| 2 | 0x6e47d8 | 0x6e47db | 1 |
| 3 | 0x6e47dc | 0x6e486b | 36 |
| 4 | 0x6e486c | 0x6e488f | 9 |
| 5 | 0x6e4890 | 0x6e48c7 | 14 |
| 6 | 0x6e48c8 | 0x6e48cb | 1 |
| 7 | 0x6e48cc | 0x6e48ef | 9 |
| 8 | 0x6e48f0 | 0x6e48f3 | 1 |
| 9 | 0x6e48f4 | 0x6e492b | 14 |
| 10 | 0x6e492c | 0x6e492f | 1 |
| 11 | 0x6e4930 | 0x6e4947 | 6 |
| 12 | 0x6e4948 | 0x6e4963 | 7 |
| 13 | 0x6e4964 | 0x6e4997 | 13 |
| 14 | 0x6e4998 | 0x6e499f | 2 |
| 15 | 0x6e49a0 | 0x6e49b3 | 5 |
| 16 | 0x6e49b4 | 0x6e49d3 | 8 |
| 17 | 0x6e49d4 | 0x6e49f3 | 8 |
| 18 | 0x6e49f4 | 0x6e49ff | 3 |
| 19 | 0x6e4a00 | 0x6e4a07 | 2 |
| 20 | 0x6e4a08 | 0x6e4a1b | 5 |
| 21 | 0x6e4a1c | 0x6e4a33 | 6 |
| 22 | 0x6e4a34 | 0x6e4a53 | 8 |
| 23 | 0x6e4a54 | 0x6e4a67 | 5 |
| 24 | 0x6e4a68 | 0x6e4a6b | 1 |
| 25 | 0x6e4a6c | 0x6e4a73 | 2 |
| 26 | 0x6e4a74 | 0x6e4a7b | 2 |
| 27 | 0x6e4a7c | 0x6e4a8f | 5 |
| 28 | 0x6e4a90 | 0x6e4aaf | 8 |
| 29 | 0x6e4ab0 | 0x6e4b67 | 46 |
| 30 | 0x6e4b68 | 0x6e4b6b | 1 |
| 31 | 0x6e4b6c | 0x6e4b8b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 7 |
| 2 | 8 |
| 8 | 9 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 14 | 29 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootStealth * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329cc0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x3228b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000956, 8) |
| global_write | addr: (unique, 0x10000966, 8) |
| call_arg | callee: (ram, 0x6e3c38, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008c2, 8) |
| global_write | addr: (unique, 0x100008d2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31f810, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6e38c8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    CanPedTargetPed_callee["CanPedTargetPed"]
    ControlSubTask -->|"call"| CanPedTargetPed_callee
    Normalise_callee["Normalise"]
    ControlSubTask -->|"call"| Normalise_callee
    CanSeeEntityWithLights_callee["CanSeeEntityWithLights"]
    ControlSubTask -->|"call"| CanSeeEntityWithLights_callee
    ControlSubTask_callee["ControlSubTask"]
    ControlSubTask -->|"call"| ControlSubTask_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexInvestigateDisturbance_callee["CTaskComplexInvestigateDisturbance"]
    ControlSubTask -->|"call"| CTaskComplexInvestigateDisturbance_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateFirstSubTask_callee["CreateFirstSubTask"]
    ControlSubTask -->|"call"| CreateFirstSubTask_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ControlSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    ControlSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    ControlSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    ControlSubTask -->|"call"| AddTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedTargetPed` | `CPedGeometryAnalyser` | `0x329cc0` | `0x6e47c8` | No | Yes | CanPedTargetPed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6e483c` | No | Yes | Normalise |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x3228b0` | `0x6e4860` | No | Yes | CanSeeEntityWithLights |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` | `0x6e48ec` | No | No |  |
| `Say` | `CPed` | `0x325d10` | `0x6e4980` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e49a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e49cc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6e49dc` | No | Yes | operator_new |
| `CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x31f810` | `0x6e49ec` | No | Yes | CTaskComplexInvestigateDisturbance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e4a10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e4a28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e4a4c` | Yes | No |  |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` | `0x6e4a5c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e4a84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e4aa8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6e4ab4` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6e4abc` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6e4ac4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e4adc` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6e4ae8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6e4af0` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x6e4b0c` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6e4b18` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6e4b20` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x6e4b44` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6e4b60` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87efc8` | — | — | INDIRECTION | No | Yes |
| `0x8eb9c0` | — | — | DATA | No | Yes |
| `0x933d68` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFootStealth`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootStealth {
        CTaskComplexKillPedOnFoot super_CTaskComplexKillPedOnFoot
        CVector m_vecLastPositionSeen
        int m_iCantSeePedStartTime
        undefined ?
        undefined ?
        CTaskComplexKillPedOnFootStealth()
        CTaskComplexKillPedOnFootStealth()
        virtual ~CTaskComplexKillPedOnFootStealth()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933cf8`
